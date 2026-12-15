// 功能：SBC 解码播放主线程：初始化 SBC 解码器、audio track 与播放子线程，持续从 FIFO 7 读取 SBC 帧解码到双缓冲，并在退出时回收资源。
// 名称：FUN_00033300
// 地址：0x33300
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00033300(void)

{
  int iVar1;
  void *__arg;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 local_149;
  pthread_t local_148 [5];
  undefined8 local_134;
  int local_12c;
  undefined1 auStack_128 [260];

  DAT_000fa4d4 = pthread_self();
  bw_debug(0,"aud_sbcdec_thread started:0x%08x");
  local_148[0] = 0;
  if (DAT_000fc4e8 == '\0') {
    bw_debug(0,"%s er,line %d,reason %d","aud_sbcdec_thread",699,0xffffffff);
    __arg = (void *)0x0;
  }
  else {
    iVar1 = lib_sbc_decoder_init();
    if (iVar1 == 0) {
      local_148[4] = DAT_000fa4c4;
      local_134 = 0x200000010;
      local_148[2] = 0;
      local_148[3] = 2;
      local_12c = iVar1;
      DAT_000e94a8 = audio_track_impl_create();
      if (DAT_000e94a8 == 0) {
        bw_debug(0,"%s er,line %d,reason %d","aud_sbcdec_thread",0x2cb,0xffffffff);
        __arg = (void *)0x0;
      }
      else {
        iVar1 = audio_track_impl_clear();
        if (iVar1 == 0) {
          iVar1 = audio_track_impl_start(DAT_000e94a8);
          if (iVar1 == 0) {
            __arg = (void *)createThreadLock();
            bw_debug(0,"creat-thread:%p",0x32b59);
            iVar1 = pthread_create(local_148,(pthread_attr_t *)0x0,FUN_00032b58 + 1,__arg);
            bw_debug(0,"start-thread:0x%08x,%d",local_148[0],iVar1);
            if (iVar1 == 0) {
              while (DAT_000fa4dc == 0) {
                waitThreadLock(__arg);
              }
              AT_INDICATE(5,&DAT_0009347c,DAT_000fa4c0);
              if (DAT_000fc4e8 != '\0') {
                do {
                  while (DAT_000fc4f4 + 2U <= DAT_000fc4f0) {
                    HAL_Delay_Ms(5);
                    if (DAT_000fc4e8 == '\0') goto LAB_00033448;
                  }
                  iVar1 = get_fifo_instance();
                  iVar1 = (**(code **)(iVar1 + 0x10))(7);
                  uVar2 = a2dp_decoder_frames_count();
                  if ((iVar1 == 0 || 6 < uVar2) && (iVar1 != 0 && uVar2 != 7)) {
                    iVar5 = DAT_000fc4ec + 0x1000;
                    iVar4 = (DAT_000fc4f0 & 1) * 0x1000;
                    iVar1 = DAT_000fc4ec + iVar4;
                    do {
                      iVar3 = get_fifo_instance();
                      (**(code **)(iVar3 + 0x1c))(7,&local_149,1);
                      iVar3 = get_fifo_instance();
                      (**(code **)(iVar3 + 0x1c))(7,auStack_128,local_149);
                      a2dp_decoder_frames_get();
                      iVar3 = iVar1 + 0x200;
                      local_148[1] = 0x200;
                      lib_sbc_decode_frame(auStack_128,local_149,iVar1,local_148 + 1);
                      iVar1 = iVar3;
                    } while (iVar5 + iVar4 != iVar3);
                    DAT_000fc4f0 = DAT_000fc4f0 + 1;
                  }
                  else {
                    HAL_Delay_Ms(0x32);
                  }
                } while (DAT_000fc4e8 != '\0');
              }
            }
            else {
              bw_debug(0,"%s er,line %d,reason %d","aud_sbcdec_thread",0x2db,iVar1);
              destroyThreadLock(__arg);
              __arg = (void *)0x0;
            }
          }
          else {
            bw_debug(0,"%s er,line %d,reason %d","aud_sbcdec_thread",0x2d2,iVar1);
            __arg = (void *)0x0;
          }
        }
        else {
          bw_debug(0,"%s er,line %d,reason %d","aud_sbcdec_thread",0x2ce,iVar1);
          __arg = (void *)0x0;
        }
      }
    }
    else {
      __arg = (void *)0x0;
      bw_debug(0,"%s er,line %d,reason %d","aud_sbcdec_thread",0x2c0,iVar1);
    }
  }
LAB_00033448:
  DAT_000fc4e8 = '\0';
  if (local_148[0] != 0) {
    pthread_join(local_148[0],(void **)0x0);
    DAT_000fa4dc = 0;
  }
  if (DAT_000e94a8 != 0) {
    audio_track_impl_stop();
    audio_track_impl_clear(DAT_000e94a8);
    audio_track_impl_destory(DAT_000e94a8);
    DAT_000e94a8 = 0;
  }
  if (__arg != (void *)0x0) {
    destroyThreadLock(__arg);
  }
  lib_sbc_decoder_finish();
  bw_debug(0,"aud_sbcdec_thread destroyed");
  AT_INDICATE(5,&DAT_0009347c,0);
  DAT_000fa4d4 = 0;
  return;
}
