// 功能：SCO 语音收发主线程：初始化 WebRTC/重采样/CVSD 与 HFP 音频轨、上行录音器，循环把 12 槽环形缓冲中的 320 字节 PCM 块送入音频轨和录音器，并启停 UART PCM 线程。
// 名称：FUN_00033a14
// 地址：0x33a14
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00033a14(void)

{
  byte bVar1;
  short sVar2;
  char *pcVar3;
  int iVar4;
  long lVar5;
  size_t sVar6;
  uint uVar7;
  void *__arg;
  void *pvVar8;
  FILE *__stream;
  FILE *__stream_00;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  pthread_t pStack_10bc;
  undefined8 local_10b8;
  int local_10b0;
  undefined4 local_10ac;
  undefined4 uStack_10a8;
  undefined4 local_10a4;
  undefined8 local_10a0;
  int local_1098;
  undefined4 local_1094;
  undefined4 uStack_1090;
  int local_108c;
  undefined4 local_1088;
  undefined2 local_1084;
  undefined1 local_1082;
  int local_1080;
  undefined4 uStack_1078;
  undefined1 auStack_1074 [316];
  undefined4 local_f38;
  undefined4 uStack_f34;
  undefined4 uStack_f30;
  undefined4 uStack_f2c;
  undefined4 local_f28;
  undefined4 uStack_f24;
  undefined4 local_f20;
  undefined4 uStack_f1c;
  undefined4 local_f18;
  undefined4 uStack_f14;
  undefined4 local_f10;
  undefined4 uStack_f0c;
  undefined4 local_f08;
  undefined4 uStack_f04;
  undefined4 local_f00;
  undefined4 uStack_efc;

  DAT_000fa4e0 = pthread_self();
  bw_debug(0,"aud_sco_thread started:0x%08x");
  pStack_10bc = 0;
  pcVar3 = (char *)get_global_config(0x10);
  if ((*pcVar3 == '\0') || (pcVar3 = (char *)get_global_config(1), *pcVar3 == '\0')) {
LAB_00033a58:
    __stream_00 = (FILE *)0x0;
    __stream = (FILE *)0x0;
  }
  else {
    pcVar3 = (char *)get_global_config(0x10);
    lVar5 = strtol(pcVar3,(char **)0x0,10);
    if (lVar5 != 1) goto LAB_00033a58;
    uVar9 = 0;
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_f38 = 0;
    local_f28 = 0;
    local_f20 = 0;
    local_f18 = 0;
    local_f10 = 0;
    local_f08 = 0;
    local_f00 = 0;
    uStack_f34 = uVar10;
    uStack_f30 = uVar11;
    uStack_f2c = uVar12;
    uStack_f24 = uVar10;
    uStack_f1c = uVar10;
    uStack_f14 = uVar10;
    uStack_f0c = uVar10;
    uStack_f04 = uVar10;
    uStack_efc = uVar10;
    pcVar3 = (char *)get_global_config();
    strcpy((char *)&local_f38,pcVar3);
    sVar6 = strlen((char *)&local_f38);
    builtin_strncpy((char *)((int)&local_f38 + sVar6),"play",4);
    builtin_strncpy(auStack_1074 + sVar6 + 0x140,"back",4);
    builtin_strncpy((char *)((int)&uStack_f30 + sVar6),".pcm",4);
    *(char *)((int)&uStack_f2c + sVar6) = '\0';
    __stream = fopen((char *)&local_f38,"wb+");
    local_f38 = uVar9;
    uStack_f34 = uVar10;
    uStack_f30 = uVar11;
    uStack_f2c = uVar12;
    local_f28 = uVar9;
    uStack_f24 = uVar10;
    local_f20 = uVar9;
    uStack_f1c = uVar10;
    local_f18 = uVar9;
    uStack_f14 = uVar10;
    local_f10 = uVar9;
    uStack_f0c = uVar10;
    local_f08 = uVar9;
    uStack_f04 = uVar10;
    local_f00 = uVar9;
    uStack_efc = uVar10;
    pcVar3 = (char *)get_global_config(1);
    strcpy((char *)&local_f38,pcVar3);
    sVar6 = strlen((char *)&local_f38);
    builtin_strncpy((char *)((int)&local_f38 + sVar6),"capt",4);
    builtin_strncpy(auStack_1074 + sVar6 + 0x140,"ure.",4);
    builtin_strncpy((char *)((int)&uStack_f30 + sVar6),"pcm",4);
    __stream_00 = fopen((char *)&local_f38,"wb+");
  }
  bVar1 = *(byte *)(theAPP._0_4_ + 0xbe);
  if ((bVar1 & 0xc) == 0xc) {
    uStack_f34 = 0x90003;
    uStack_f30 = 0xa00001;
    uStack_f2c = 0x1012c;
    local_f38 = CONCAT22((short)DAT_000fa4c4,7);
    iVar4 = lib_webrtc_init(&local_f38);
    if (iVar4 != 0) {
      __arg = (void *)0x0;
      bw_debug(0,"%s er,line %d,reason %d","aud_sco_thread",0x15c,iVar4);
      goto LAB_00033ab0;
    }
    bVar1 = *(byte *)(theAPP._0_4_ + 0xbe);
  }
  if ((bVar1 & 0x30) == 0x20) {
    lib_resampler_init();
  }
  if ((DAT_000fc4e8 == '\0') || ((char)DAT_000fc50c == '\0')) {
    __arg = (void *)0x0;
    bw_debug(0,"%s er,line %d,reason %d","aud_sco_thread",0x166,0xffffffff);
  }
  else {
    iVar4 = app_get_database();
    if ((*(char *)(iVar4 + 0xcb) == '\x01') && (DAT_000fa4c4 == 8000)) {
      lib_cvsd_plc_init();
    }
    uVar9 = 0x10;
    uVar10 = 2;
    bw_debug(0,"audio_hfp:resampler:%u,nrec:%u",(*(byte *)(theAPP._0_4_ + 0xbe) & 0x3f) >> 4,
             (*(byte *)(theAPP._0_4_ + 0xbe) & 0xf) >> 2);
    local_10a4 = 0;
    local_10b8 = 0x100000000;
    local_10b0 = DAT_000fa4c4;
    local_10ac = uVar9;
    uStack_10a8 = uVar10;
    DAT_000ea4b4 = audio_track_hfp_audio_create(&local_10b8);
    if (DAT_000ea4b4 == 0) {
      bw_debug(0,"%s er,line %d,reason %d","aud_sco_thread",0x18a,0xffffffff);
      __arg = (void *)0x0;
    }
    else {
      iVar4 = audio_track_impl_clear();
      if (iVar4 == 0) {
        iVar4 = audio_track_impl_start(DAT_000ea4b4);
        if (iVar4 == 0) {
          local_1098 = DAT_000fa4c4;
          local_1088 = 0x1010101;
          local_1084 = 0x101;
          local_10a0 = 0x100000001;
          local_1082 = 1;
          local_1094 = uVar9;
          uStack_1090 = uVar10;
          local_108c = iVar4;
          local_1080 = iVar4;
          DAT_000ea4b8 = audio_recorder_impl_create_uplink();
          if (DAT_000ea4b8 == 0) {
            bw_debug(0,"%s er,line %d,reason %d","aud_sco_thread",0x1aa,0xffffffff);
            __arg = (void *)0x0;
          }
          else {
            iVar4 = audio_recorder_impl_clear();
            if (iVar4 == 0) {
              iVar4 = audio_recorder_impl_start(DAT_000ea4b8);
              if (iVar4 == 0) {
                __arg = (void *)createThreadLock();
                iVar4 = get_bt_nvm_database();
                if (*(char *)(iVar4 + 0xcb) == '\x01') {
                  bw_debug(0,"creat-thread:%p",0x32c49);
                  iVar4 = pthread_create(&pStack_10bc,(pthread_attr_t *)0x0,FUN_00032c48 + 1,__arg);
                  bw_debug(0,"start-thread:0x%08x,%d",pStack_10bc,iVar4);
                  if (iVar4 == 0) {
                    while (DAT_000fa4e4 == 0) {
                      waitThreadLock(__arg);
                    }
                    AT_INDICATE(5,&DAT_0009347c,DAT_000fa4c0);
                    if (DAT_000fc4e8 != '\0') {
                      do {
                        if ((char)DAT_000fc50c == '\0') break;
                        if (DAT_000fc4f4 < DAT_000fc4f0) {
                          pvVar8 = (void *)((DAT_000fc4f4 % 0xc) * 0x140 + DAT_000fc4ec);
                          if ((*(byte *)(theAPP._0_4_ + 0xbe) & 0x30) == 0x20) {
                            lib_resample_pcm_8_to_48
                                      (pvVar8,&local_f38,0xa0,DAT_000fc4f4 * -0x55555555);
                            iVar4 = audio_track_impl_write(DAT_000ea4b4,&local_f38,0x780,1);
                            if (iVar4 != 0x780) {
                              bw_debug(0,"%s er,line %d,reason %d","aud_sco_thread",0x1db,0xffffffff
                                      );
                              break;
                            }
                          }
                          else {
                            iVar4 = audio_track_impl_write(DAT_000ea4b4,pvVar8,0x140,1);
                            if (iVar4 != 0x140) {
                              bw_debug(0,"return len %d / %d.",iVar4,0x140);
                              bw_debug(0,"%s er,line %d,reason %d","aud_sco_thread",0x1e5,0xffffffff
                                      );
                            }
                            if (__stream != (FILE *)0x0) {
                              fseek(__stream,0,2);
                              fwrite(pvVar8,0x140,1,__stream);
                            }
                          }
                          if (((*(byte *)(theAPP._0_4_ + 0xbe) & 0xc) == 0xc) &&
                             (iVar4 = lib_webrtc_buffer_farend(pvVar8), iVar4 != 0)) {
                            bw_debug(0,"%s er,line %d,reason %d","aud_sco_thread",0x1f1,iVar4);
                            break;
                          }
                          if (DAT_000fc4f4 + 0xc == DAT_000fc4f0) {
                            bw_debug(0,"pCache_reset");
                            DAT_000fc4f4 = DAT_000fc4f0 - 1;
                          }
                          else {
                            DAT_000fc4f4 = DAT_000fc4f4 + 1;
                          }
                        }
                        else {
                          HAL_Delay_Ms(2);
                          DAT_000fc500._0_4_ = (int)DAT_000fc500 + 1;
                        }
                        if (DAT_000fc514 < DAT_000fc518 + 0xcU) {
                          uStack_1078 = 0;
                          memset(auStack_1074,0,0x13c);
                          sVar2 = audio_recorder_impl_read(DAT_000ea4b8,&uStack_1078,0x140,1);
                          if (sVar2 == 0x140) {
                            pvVar8 = (void *)((DAT_000fc514 % 0xc) * 0x140 + DAT_000fc50c._4_4_);
                            memcpy(pvVar8,&uStack_1078,0x140);
                            if ((*(byte *)(theAPP._0_4_ + 0xbe) & 0xc) == 0xc) {
                              lib_webrtc_process(pvVar8,pvVar8);
                            }
                            if (__stream_00 != (FILE *)0x0) {
                              fseek(__stream_00,0,2);
                              fwrite(pvVar8,0x140,1,__stream_00);
                            }
                            DAT_000fc514 = DAT_000fc514 + 1;
                            uVar7 = DAT_000fc514 - DAT_000fc518;
                            if (DAT_000fc514 - DAT_000fc518 < DAT_000fc51c) {
                              uVar7 = DAT_000fc51c;
                            }
                            DAT_000fc51c = uVar7;
                          }
                          else if (sVar2 == 0) {
                            HAL_Delay_Ms(2);
                          }
                          else {
                            bw_debug(0,"u16Length %d",sVar2);
                          }
                        }
                        else {
                          HAL_Delay_Ms(2);
                          DAT_000fc520 = DAT_000fc520 + 1;
                        }
                      } while (DAT_000fc4e8 != '\0');
                    }
                  }
                  else {
                    bw_debug(0,"%s er,line %d,reason %d","aud_sco_thread",0x1c2,iVar4);
                    destroyThreadLock(__arg);
                    __arg = (void *)0x0;
                  }
                }
              }
              else {
                bw_debug(0,"%s er,line %d,reason %d","aud_sco_thread",0x1b3,iVar4);
                __arg = (void *)0x0;
              }
            }
            else {
              bw_debug(0,"%s er,line %d,reason %d","aud_sco_thread",0x1ae,iVar4);
              __arg = (void *)0x0;
            }
          }
        }
        else {
          bw_debug(0,"%s er,line %d,reason %d","aud_sco_thread",0x192,iVar4);
          __arg = (void *)0x0;
        }
      }
      else {
        __arg = (void *)0x0;
        bw_debug(0,"%s er,line %d,reason %d","aud_sco_thread",0x18e,iVar4);
      }
    }
  }
LAB_00033ab0:
  bw_debug(0,"aud_sco_thread cleanup_1");
  DAT_000fc4e8 = '\0';
  DAT_000fc50c._0_1_ = 0;
  if (DAT_000ea4b4 != 0) {
    audio_track_impl_stop();
    audio_track_impl_destory(DAT_000ea4b4);
    DAT_000ea4b4 = 0;
  }
  if (DAT_000ea4b8 != 0) {
    audio_recorder_impl_stop();
    audio_recorder_impl_destory(DAT_000ea4b8);
    DAT_000ea4b8 = 0;
  }
  bw_debug(0,"aud_sco_thread cleanup_2 0x%x.",pStack_10bc);
  if (pStack_10bc != 0) {
    pthread_join(pStack_10bc,(void **)0x0);
    DAT_000fa4e4 = 0;
    bw_debug(0,"aud_sco_thread cleanup_3.");
  }
  if (__arg != (void *)0x0) {
    destroyThreadLock(__arg);
  }
  bw_debug(0,"aud_sco_thread cleanup_4");
  bVar1 = *(byte *)(theAPP._0_4_ + 0xbe);
  if ((bVar1 & 0xc) == 0xc) {
    lib_webrtc_finish();
    bVar1 = *(byte *)(theAPP._0_4_ + 0xbe);
  }
  if ((bVar1 & 0x30) == 0x20) {
    lib_resampler_finish();
  }
  bw_debug(0,"aud_sco_thread destroyed");
  AT_INDICATE(5,&DAT_0009347c,0);
  DAT_000fa4e0 = 0;
  return;
}
