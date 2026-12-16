// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 audio::SPAudioSetting::createSource、audio::SPAudioTrack::create、printf、setOutPutSource、puts，使用字符串 "trksrc1"，并访问全局量 DAT_000220a0，根据条件分支处理。
// 名称：FUN_00010b18
// 地址：0x10b18
// 组件：as_inputsrc_switch
// 反编译器：Ghidra 12.2

undefined4 FUN_00010b18(void)

{
  SPAudioTrack *pSVar1;
  int iVar2;
  int iVar3;
  void *__ptr;
  bool bVar4;
  void *pvVar5;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined2 local_34;

  DAT_000220a0._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  DAT_0002209c = 0;
  DAT_000220a0._0_4_ = 0;
  DAT_000220a8._4_4_ = 0x1000000;
  DAT_000220a8._0_4_ = 0;
  DAT_000220b0._0_4_ = 0x10101;
  local_48 = 1;
  uStack_44 = 16000;
  local_4c = 0;
  local_38 = 0;
  local_34 = 0;
  local_40 = 0x10;
  uStack_3c = 2;
  DAT_000220b0._4_4_ = DAT_000220a0._4_4_;
  DAT_0002208c = (Source *)audio::SPAudioSetting::createSource();
  pSVar1 = (SPAudioTrack *)
           audio::SPAudioTrack::create("trksrc1","main",(audio_decoder_parameter_t *)&local_4c,0xa0)
  ;
  iVar2 = (*(code *)**(undefined4 **)DAT_0002208c)(DAT_0002208c,&DAT_000112d4,"trksrc1");
  if (iVar2 != 0) {
    printf("setOutPutSource(%s:%s) failed\n","main","trksrc1");
  }
  if (pSVar1 == (SPAudioTrack *)0x0) {
    puts("track create failed.");
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  bVar4 = true;
  __ptr = (void *)0x0;
  DAT_000220a0._0_4_ = 16000;
  DAT_000220a0._4_4_ = 1;
  DAT_000220b0._4_4_ = 0;
  DAT_00022090 = (SPAudioRecord *)
                 audio::SPAudioRecord::create
                           ("record1","uplink",(audio_uplink_parameter_t *)&DAT_0002209c);
  DAT_000220bc = (SPAudioRecord *)
                 audio::SPAudioRecord::create
                           ("record2","uplink",(audio_uplink_parameter_t *)&DAT_0002209c);
  if (DAT_00022090 == (SPAudioRecord *)0x0 || DAT_000220bc == (SPAudioRecord *)0x0) {
    bVar4 = false;
    pvVar5 = (void *)0x0;
    puts("record create failed.");
  }
  else {
    iVar2 = sem_init((sem_t *)&DAT_000220dc,0,0);
    __ptr = (void *)0x0;
    pvVar5 = __ptr;
    if (iVar2 == -1) {
      puts("init sem failed");
      bVar4 = false;
    }
    else {
      iVar2 = pthread_mutex_init((pthread_mutex_t *)&DAT_000220c4,(pthread_mutexattr_t *)0x0);
      if (iVar2 == 0) {
        iVar2 = pthread_create(&DAT_000220c0,(pthread_attr_t *)0x0,FUN_00010fc4 + 1,(void *)0x0);
        if (iVar2 == 0) {
          sem_wait((sem_t *)&DAT_000220dc);
          __ptr = (void *)0x0;
          bVar4 = false;
          do {
            while( true ) {
              printf("test start : %d.\n",0x107);
              pthread_mutex_lock((pthread_mutex_t *)&DAT_000220c4);
              if (DAT_00022094 != (int *)0x0) break;
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_000220c4);
              usleep(4000);
            }
            (**(code **)(*DAT_00022094 + 4))();
            iVar2 = (**(code **)(*DAT_00022094 + 0x14))();
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_000220c4);
            if (__ptr != (void *)0x0) {
              free(__ptr);
            }
            __ptr = malloc(iVar2 * 5);
            if (!bVar4) {
              iVar3 = (**(code **)(*(int *)pSVar1 + 4))(pSVar1);
              if (iVar3 != 0) {
                puts("track start fail");
              }
              (**(code **)(*(int *)pSVar1 + 0x10))(pSVar1,100);
            }
            if (__ptr == (void *)0x0) {
              puts("alloc tmp buffer failed");
              goto LAB_00010e0e;
            }
            DAT_000220b8 = '\0';
            do {
              pthread_mutex_lock((pthread_mutex_t *)&DAT_000220c4);
              if (DAT_00022094 == (int *)0x0) {
                pthread_mutex_unlock((pthread_mutex_t *)&DAT_000220c4);
                break;
              }
              iVar3 = (**(code **)(*DAT_00022094 + 0x1c))(DAT_00022094,__ptr,iVar2 * 5,1);
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_000220c4);
              if (iVar3 < 1) {
                if (iVar3 == -0x270e) break;
                usleep(8000);
              }
              else {
                (**(code **)(*(int *)pSVar1 + 0x30))(pSVar1,__ptr,iVar3,1);
              }
            } while (DAT_000220b8 == '\0');
            if (DAT_00022098 != '\0') goto LAB_00010e06;
            bVar4 = true;
          } while( true );
        }
        puts("thread create failed.");
        __ptr = (void *)0x0;
        pvVar5 = (void *)0x1;
      }
      else {
        puts("pthread_mutex_init failed.");
      }
    }
  }
LAB_00010d56:
  if (DAT_0002208c != (Source *)0x0) {
    audio::SPAudioSetting::destroy(DAT_0002208c);
    DAT_0002208c = (Source *)0x0;
  }
  audio::SPAudioTrack::destroy(pSVar1);
  if (DAT_00022090 != (SPAudioRecord *)0x0) {
    audio::SPAudioRecord::destroy(DAT_00022090);
    DAT_00022090 = (SPAudioRecord *)0x0;
  }
  if (DAT_000220bc != (SPAudioRecord *)0x0) {
    audio::SPAudioRecord::destroy(DAT_000220bc);
    DAT_000220bc = (SPAudioRecord *)0x0;
  }
  if (bVar4) {
    sem_destroy((sem_t *)&DAT_000220dc);
  }
  if (pvVar5 != (void *)0x0) {
    pthread_mutex_destroy((pthread_mutex_t *)&DAT_000220c4);
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  if (DAT_00022094 != (int *)0x0) {
    DAT_00022094 = (int *)0x0;
  }
  return 0;
LAB_00010e06:
  puts("thread is exit.");
LAB_00010e0e:
  bVar4 = true;
  DAT_00022098 = '\x01';
  pthread_join(DAT_000220c0,(void **)0x0);
  pvVar5 = (void *)0x1;
  goto LAB_00010d56;
}
