// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcpy、speex_lib_ctl、snprintf、FUN_0000c478、getopt_long，使用字符串 "Encoded with Speex %s"，并访问全局量 DAT_0000eb50，根据条件分支处理。
// 名称：FUN_00009c18
// 地址：0x9c18
// 组件：speexenc
// 反编译器：Ghidra 12.2

undefined4 FUN_00009c18(int param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_r0;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  uint in_fpscr;
  double dVar6;
  int iStack_1de4;
  undefined4 uStack_1de0;
  int aiStack_1ddc [3];
  char acStack_1dd0 [12];
  int iStack_1dc4;
  undefined4 uStack_1dc0;
  undefined1 *puStack_1dbc;
  char acStack_1db8 [64];
  char *pcStack_1d78;
  int iStack_1d74;
  undefined1 auStack_1d70 [36];
  int local_1d4c;
  int local_1d40;
  int local_1d34;
  int local_1d30;
  undefined1 *puStack_1d20;
  undefined4 local_1d1c;
  undefined4 local_1d18;
  undefined4 local_1d14;
  longlong local_1d10;
  longlong local_1d08;
  undefined1 auStack_1d00 [4];
  int local_1cfc;
  int local_1cf4;
  undefined1 auStack_1cf0 [360];
  undefined1 auStack_1b88 [336];
  undefined4 local_1a38;
  float local_1a20;
  int iStack_1a1c;
  undefined4 uStack_1a18;
  int iStack_1a14;
  undefined1 auStack_1a10 [4];
  int iStack_1a0c;
  undefined4 auStack_1a08 [116];
  undefined1 auStack_1838 [2000];
  undefined1 auStack_1068 [36];
  int iStack_1044;
  int iStack_1040;
  int iStack_103c;
  undefined1 auStack_1038 [4000];
  int local_98;
  byte local_91;
  undefined4 local_90;
  int local_8c;
  int local_88;
  undefined4 local_84;
  char *local_80;
  char *local_7c;
  int local_78;
  char *local_74;
  int local_70;
  int local_6c;
  double local_68;
  double local_60;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined1 *local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  FILE *local_1c;
  FILE *local_18;
  int local_14;
  uint local_10;
  int local_c;

  local_10 = 0;
  local_98 = 0;
  local_20 = 0;
  local_24 = 0;
  iStack_1040 = 0;
  iStack_1044 = 0;
  local_28 = 0;
  local_2c = 0;
  local_30 = (undefined1 *)0x0;
  local_34 = -1;
  local_38 = 0;
  memcpy(auStack_1a08,&DAT_0000eb50,0x1d0);
  local_3c = 0;
  iStack_1a0c = 0;
  iStack_1a14 = 1;
  uStack_1a18 = 0x10;
  iStack_1a1c = -1;
  local_1a20 = -1.0;
  local_40 = 1;
  local_44 = 0;
  local_48 = -1;
  local_4c = 1;
  iStack_1d74 = 3;
  local_50 = 0;
  local_54 = 0;
  local_58 = 0;
  iStack_1dc4 = 0;
  local_60 = 0.0;
  local_68 = 0.0;
  local_6c = 0;
  aiStack_1ddc[1] = 1;
  local_70 = 0;
  aiStack_1ddc[0] = 0;
  speex_lib_ctl(9,&pcStack_1d78);
  snprintf(acStack_1db8,0x40,"Encoded with Speex %s",pcStack_1d78);
  FUN_0000c478(&puStack_1dbc,&uStack_1dc0,acStack_1db8);
  while( true ) {
    local_78 = getopt_long(param_1,param_2,"nwuhvV",auStack_1a08,&local_98);
    if (local_78 == -1) break;
    if (local_78 == 0x68) {
      FUN_000099e4();
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    if (local_78 < 0x69) {
      if (local_78 == 0x3f) {
        FUN_000099e4();
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      if (local_78 == 0x56) {
        local_3c = 1;
      }
      else if (local_78 == 0) {
        iVar4 = strcmp((char *)auStack_1a08[local_98 * 4],"narrowband");
        if (iVar4 == 0) {
          local_34 = 0;
        }
        else {
          iVar4 = strcmp((char *)auStack_1a08[local_98 * 4],"wideband");
          if (iVar4 == 0) {
            local_34 = 1;
          }
          else {
            iVar4 = strcmp((char *)auStack_1a08[local_98 * 4],"ultra-wideband");
            if (iVar4 == 0) {
              local_34 = 2;
            }
            else {
              iVar4 = strcmp((char *)auStack_1a08[local_98 * 4],"vbr");
              if (iVar4 == 0) {
                local_24 = 1;
              }
              else {
                iVar4 = strcmp((char *)auStack_1a08[local_98 * 4],"vbr-max-bitrate");
                if (iVar4 == 0) {
                  iStack_1040 = atoi(optarg);
                  if (iStack_1040 < 1) {
                    fprintf(stderr,"Invalid VBR max bit-rate value: %d\n",iStack_1040);
                    /* WARNING: Subroutine does not return */
                    exit(1);
                  }
                }
                else {
                  iVar4 = strcmp((char *)auStack_1a08[local_98 * 4],"abr");
                  if (iVar4 == 0) {
                    iStack_1044 = atoi(optarg);
                    if (iStack_1044 == 0) {
                      fprintf(stderr,"Invalid ABR value: %d\n",0);
                    /* WARNING: Subroutine does not return */
                      exit(1);
                    }
                  }
                  else {
                    iVar4 = strcmp((char *)auStack_1a08[local_98 * 4],"vad");
                    if (iVar4 == 0) {
                      local_28 = 1;
                    }
                    else {
                      iVar4 = strcmp((char *)auStack_1a08[local_98 * 4],"dtx");
                      if (iVar4 == 0) {
                        local_2c = 1;
                      }
                      else {
                        iVar4 = strcmp((char *)auStack_1a08[local_98 * 4],"quality");
                        if (iVar4 == 0) {
                          iStack_1a1c = atoi(optarg);
                          atof(optarg);
                          local_1a20 = (float)(double)CONCAT44(extraout_r1,extraout_r0);
                        }
                        else {
                          iVar4 = strcmp((char *)auStack_1a08[local_98 * 4],"bitrate");
                          if (iVar4 == 0) {
                            iStack_1dc4 = atoi(optarg);
                          }
                          else {
                            iVar4 = strcmp((char *)auStack_1a08[local_98 * 4],"nframes");
                            if (iVar4 == 0) {
                              local_4c = atoi(optarg);
                              if (local_4c < 1) {
                                local_4c = 1;
                              }
                              if (10 < local_4c) {
                                local_4c = 10;
                              }
                            }
                            else {
                              iVar4 = strcmp((char *)auStack_1a08[local_98 * 4],"comp");
                              if (iVar4 == 0) {
                                iStack_1d74 = atoi(optarg);
                              }
                              else {
                                iVar4 = strcmp((char *)auStack_1a08[local_98 * 4],"no-highpass");
                                if (iVar4 == 0) {
                                  aiStack_1ddc[1] = 0;
                                }
                                else {
                                  iVar4 = strcmp((char *)auStack_1a08[local_98 * 4],"skeleton");
                                  if (iVar4 == 0) {
                                    local_38 = 1;
                                  }
                                  else {
                                    iVar4 = strcmp((char *)auStack_1a08[local_98 * 4],"help");
                                    if (iVar4 == 0) {
                                      FUN_000099e4();
                    /* WARNING: Subroutine does not return */
                                      exit(0);
                                    }
                                    iVar4 = strcmp((char *)auStack_1a08[local_98 * 4],"quiet");
                                    if (iVar4 == 0) {
                                      local_20 = 1;
                                    }
                                    else {
                                      iVar4 = strcmp((char *)auStack_1a08[local_98 * 4],"version");
                                      if (iVar4 == 0) {
                                        FUN_0000995c();
                    /* WARNING: Subroutine does not return */
                                        exit(0);
                                      }
                                      iVar4 = strcmp((char *)auStack_1a08[local_98 * 4],
                                                     "version-short");
                                      if (iVar4 == 0) {
                                        FUN_000099a0();
                    /* WARNING: Subroutine does not return */
                                        exit(0);
                                      }
                                      iVar4 = strcmp((char *)auStack_1a08[local_98 * 4],"print-rate"
                                                    );
                                      if (iVar4 == 0) {
                                        local_70 = 1;
                                      }
                                      else {
                                        iVar4 = strcmp((char *)auStack_1a08[local_98 * 4],"le");
                                        if (iVar4 == 0) {
                                          local_40 = 1;
                                        }
                                        else {
                                          iVar4 = strcmp((char *)auStack_1a08[local_98 * 4],"be");
                                          if (iVar4 == 0) {
                                            local_40 = 0;
                                          }
                                          else {
                                            iVar4 = strcmp((char *)auStack_1a08[local_98 * 4],"8bit"
                                                          );
                                            if (iVar4 == 0) {
                                              uStack_1a18 = 8;
                                            }
                                            else {
                                              iVar4 = strcmp((char *)auStack_1a08[local_98 * 4],
                                                             "16bit");
                                              if (iVar4 == 0) {
                                                uStack_1a18 = 0x10;
                                              }
                                              else {
                                                iVar4 = strcmp((char *)auStack_1a08[local_98 * 4],
                                                               "stereo");
                                                if (iVar4 == 0) {
                                                  iStack_1a14 = 2;
                                                }
                                                else {
                                                  iVar4 = strcmp((char *)auStack_1a08[local_98 * 4],
                                                                 "rate");
                                                  if (iVar4 == 0) {
                                                    iStack_1a0c = atoi(optarg);
                                                  }
                                                  else {
                                                    iVar4 = strcmp((char *)auStack_1a08
                                                                           [local_98 * 4],"comment")
                                                    ;
                                                    if (iVar4 == 0) {
                                                      pcVar2 = strchr(optarg,0x3d);
                                                      if (pcVar2 == (char *)0x0) {
                                                        fprintf(stderr,"Invalid comment: %s\n",
                                                                optarg);
                                                        fwrite(
                                                  "Comments must be of the form name=value\n",1,0x28
                                                  ,stderr);
                    /* WARNING: Subroutine does not return */
                                                  exit(1);
                                                  }
                                                  FUN_0000c60c(&puStack_1dbc,&uStack_1dc0,0,optarg);
                                                  }
                                                  else {
                                                    iVar4 = strcmp((char *)auStack_1a08
                                                                           [local_98 * 4],"author");
                                                    if (iVar4 == 0) {
                                                      FUN_0000c60c(&puStack_1dbc,&uStack_1dc0,
                                                                   "author=",optarg);
                                                    }
                                                    else {
                                                      iVar4 = strcmp((char *)auStack_1a08
                                                                             [local_98 * 4],"title")
                                                      ;
                                                      if (iVar4 == 0) {
                                                        FUN_0000c60c(&puStack_1dbc,&uStack_1dc0,
                                                                     "title=",optarg);
                                                      }
                                                    }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (local_78 == 0x75) {
      local_34 = 2;
    }
    else if (local_78 < 0x76) {
      if (local_78 == 0x6e) {
        local_34 = 0;
      }
    }
    else {
      if (local_78 == 0x76) {
        FUN_0000995c();
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      if (local_78 == 0x77) {
        local_34 = 1;
      }
    }
  }
  if (param_1 - optind != 2) {
    FUN_000099e4();
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  local_7c = *(char **)(param_2 + optind * 4);
  local_80 = *(char **)(param_2 + (optind + 1) * 4);
  uVar3 = time((time_t *)0x0);
  srand(uVar3);
  iVar4 = rand();
  iVar4 = ogg_stream_init(auStack_1b88,iVar4);
  if (iVar4 == -1) {
    fwrite("Error: stream init failed\n",1,0x1a,stderr);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  if (local_38 != 0) {
    iVar4 = rand();
    iVar4 = ogg_stream_init(auStack_1cf0,iVar4);
    if (iVar4 == -1) {
      fwrite("Error: stream init failed\n",1,0x1a,stderr);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
  }
  iVar4 = strcmp(local_7c,"-");
  if (iVar4 == 0) {
    local_18 = stdin;
  }
  else {
    local_18 = fopen(local_7c,"rb");
    if (local_18 == (FILE *)0x0) {
      perror(local_7c);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    local_50 = 1;
  }
  sVar5 = fread(acStack_1dd0,1,0xc,local_18);
  if (sVar5 != 0xc) {
    perror("short file");
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  iVar4 = strncmp(acStack_1dd0,"RIFF",4);
  if ((iVar4 == 0) || (iVar4 = strncmp(acStack_1dd0,"riff",4), iVar4 == 0)) {
    iVar4 = FUN_0000c990(local_18,&iStack_1a0c,&iStack_1a14,&uStack_1a18,auStack_1a10);
    if (iVar4 == -1) {
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    local_6c = 1;
    local_40 = 1;
  }
  if ((local_34 == -1) && (iStack_1a0c == 0)) {
    local_34 = 0;
    iStack_1a0c = 8000;
  }
  else if ((local_34 == -1) || (iStack_1a0c == 0)) {
    if (local_34 == -1) {
      if (48000 < iStack_1a0c) {
        fprintf(stderr,"Error: sampling rate too high: %d Hz, try down-sampling\n",iStack_1a0c);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      if (iStack_1a0c < 0x61a9) {
        if (iStack_1a0c < 0x30d5) {
          if (iStack_1a0c < 6000) {
            fprintf(stderr,"Error: Sampling rate too low: %d Hz\n",iStack_1a0c);
                    /* WARNING: Subroutine does not return */
            exit(1);
          }
          local_34 = 0;
        }
        else {
          local_34 = 1;
        }
      }
      else {
        local_34 = 2;
      }
    }
    else if (iStack_1a0c == 0) {
      if (local_34 == 0) {
        iStack_1a0c = 8000;
      }
      else if (local_34 == 1) {
        iStack_1a0c = 16000;
      }
      else if (local_34 == 2) {
        iStack_1a0c = 32000;
      }
    }
  }
  else {
    if (local_34 == 0) {
      local_30 = speex_nb_mode;
    }
    else {
      local_30 = (undefined1 *)speex_lib_get_mode(local_34);
    }
    if (48000 < iStack_1a0c) {
      fprintf(stderr,"Error: sampling rate too high: %d Hz, try down-sampling\n",iStack_1a0c);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    if (iStack_1a0c < 0x61a9) {
      if (iStack_1a0c < 0x30d5) {
        if (iStack_1a0c < 6000) {
          fprintf(stderr,"Error: sampling rate too low: %d Hz\n",iStack_1a0c);
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        if (local_34 != 0) {
          fprintf(stderr,
                  "Warning: Trying to encode in %s at %d Hz. I\'ll do it but I suggest you try narrowband instead\n"
                  ,*(char **)(local_30 + 8),iStack_1a0c);
        }
      }
      else if (local_34 != 1) {
        fprintf(stderr,
                "Warning: Trying to encode in %s at %d Hz. I\'ll do it but I suggest you try wideband instead\n"
                ,*(char **)(local_30 + 8),iStack_1a0c);
      }
    }
    else if (local_34 != 2) {
      fprintf(stderr,
              "Warning: Trying to encode in %s at %d Hz. I\'ll do it but I suggest you try ultra-wideband instead\n"
              ,*(char **)(local_30 + 8),iStack_1a0c);
    }
  }
  if ((((local_20 == 0) && (iStack_1a0c != 8000)) && (iStack_1a0c != 16000)) &&
     (iStack_1a0c != 32000)) {
    fprintf(stderr,
            "Warning: Speex is only optimized for 8, 16 and 32 kHz. It will still work at %d Hz but your mileage may vary\n"
            ,iStack_1a0c);
  }
  if (local_30 == (undefined1 *)0x0) {
    if (local_34 == 0) {
      local_30 = speex_nb_mode;
    }
    else {
      local_30 = (undefined1 *)speex_lib_get_mode(local_34);
    }
  }
  speex_init_header(auStack_1d70,iStack_1a0c,1,local_30);
  local_1d30 = local_4c;
  local_1d34 = local_24;
  local_1d40 = iStack_1a14;
  local_74 = "mono";
  if (iStack_1a14 == 2) {
    local_74 = "stereo";
  }
  if (local_20 == 0) {
    fprintf(stderr,"Encoding %d Hz audio using %s mode (%s)\n",local_1d4c,*(char **)(local_30 + 8),
            local_74);
  }
  local_84 = speex_encoder_init(local_30);
  iVar4 = strcmp(local_80,"-");
  if (iVar4 == 0) {
    local_1c = stdout;
  }
  else {
    local_1c = fopen(local_80,"wb");
    if (local_1c == (FILE *)0x0) {
      perror(local_80);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    local_54 = 1;
  }
  speex_encoder_ctl(local_84,3,&iStack_103c);
  speex_encoder_ctl(local_84,0x10,&iStack_1d74);
  speex_encoder_ctl(local_84,0x18,&iStack_1a0c);
  if (-1 < iStack_1a1c) {
    if (local_24 == 0) {
      speex_encoder_ctl(local_84,4,&iStack_1a1c);
    }
    else {
      if (0 < iStack_1040) {
        speex_encoder_ctl(local_84,0x2a,&iStack_1040);
      }
      speex_encoder_ctl(local_84,0xe,&local_1a20);
    }
  }
  if (iStack_1dc4 != 0) {
    if ((-1 < iStack_1a1c) && (local_24 != 0)) {
      fwrite("Warning: --bitrate option is overriding --quality\n",1,0x32,stderr);
    }
    speex_encoder_ctl(local_84,0x12,&iStack_1dc4);
  }
  if (local_24 == 0) {
    if (local_28 != 0) {
      aiStack_1ddc[2] = 1;
      speex_encoder_ctl(local_84,0x1e,aiStack_1ddc + 2);
    }
  }
  else {
    aiStack_1ddc[2] = 1;
    speex_encoder_ctl(local_84,0xc,aiStack_1ddc + 2);
  }
  if (local_2c != 0) {
    speex_encoder_ctl(local_84,0x22,aiStack_1ddc + 2);
  }
  if (((local_2c == 0) || (local_24 != 0)) || ((iStack_1044 != 0 || (local_28 != 0)))) {
    if (((local_24 != 0) || (iStack_1044 != 0)) && (local_28 != 0)) {
      fwrite("Warning: --vad is already implied by --vbr or --abr\n",1,0x34,stderr);
    }
  }
  else {
    fwrite("Warning: --dtx is useless without --vad, --vbr or --abr\n",1,0x38,stderr);
  }
  if (local_38 != 0) {
    fwrite("Warning: Enabling skeleton output may cause some decoders to fail.\n",1,0x43,stderr);
  }
  if (iStack_1044 != 0) {
    speex_encoder_ctl(local_84,0x20,&iStack_1044);
  }
  speex_encoder_ctl(local_84,0x2c,aiStack_1ddc + 1);
  speex_encoder_ctl(local_84,0x27,aiStack_1ddc);
  if (local_38 != 0) {
    FUN_00009848(auStack_1cf0);
    local_88 = FUN_0000d8b4(auStack_1cf0,local_1c);
    if (local_88 != 0) {
      fwrite("Error: failed skeleton (fishead) header to output stream\n",1,0x39,stderr);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    local_88 = 0;
  }
  puStack_1d20 = (undefined1 *)speex_header_to_packet(auStack_1d70,&uStack_1de0);
  local_1d1c = uStack_1de0;
  local_1d18 = 1;
  local_1d14 = 0;
  local_1d10 = 0;
  local_1d08 = 0;
  ogg_stream_packetin(auStack_1b88,&puStack_1d20);
  free(puStack_1d20);
  while( true ) {
    local_8c = ogg_stream_flush(auStack_1b88,auStack_1d00);
    if ((local_8c == 0) || (local_8c == 0)) break;
    local_88 = FUN_000093b0(auStack_1d00,local_1c);
    if (local_1cfc + local_1cf4 != local_88) {
      fwrite("Error: failed writing header to output stream\n",1,0x2e,stderr);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    local_44 = local_44 + local_88;
  }
  puStack_1d20 = puStack_1dbc;
  local_1d1c = uStack_1dc0;
  local_1d18 = 0;
  local_1d14 = 0;
  local_1d10 = 0;
  local_1d08 = 1;
  ogg_stream_packetin(auStack_1b88,&puStack_1d20);
  if (local_38 != 0) {
    FUN_000098ac(auStack_1cf0,local_1a38,auStack_1d70);
    local_88 = FUN_0000d8b4(auStack_1cf0,local_1c);
    if (local_88 != 0) {
      fwrite("Error: failed writing skeleton (fisbone )header to output stream\n",1,0x41,stderr);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    local_88 = 0;
  }
  while( true ) {
    local_8c = ogg_stream_flush(auStack_1b88,auStack_1d00);
    if ((local_8c == 0) || (local_8c == 0)) break;
    local_88 = FUN_000093b0(auStack_1d00,local_1c);
    if (local_1cfc + local_1cf4 != local_88) {
      fwrite("Error: failed writing header to output stream\n",1,0x2e,stderr);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    local_44 = local_44 + local_88;
  }
  free(puStack_1dbc);
  if (local_38 != 0) {
    FUN_0000d868(auStack_1cf0);
    local_88 = FUN_0000d8b4(auStack_1cf0,local_1c);
    if (local_88 != 0) {
      fwrite("Error: failed writing skeleton header to output stream\n",1,0x37,stderr);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    local_88 = 0;
  }
  speex_bits_init(auStack_1068);
  if (local_6c == 0) {
    local_c = FUN_00009434(local_18,iStack_103c,uStack_1a18,iStack_1a14,local_40,auStack_1038,
                           acStack_1dd0,0);
  }
  else {
    local_c = FUN_00009434(local_18,iStack_103c,uStack_1a18,iStack_1a14,local_40,auStack_1038,0,
                           auStack_1a10);
  }
  if (local_c == 0) {
    local_58 = 1;
  }
  local_10 = local_10 + local_c;
  local_14 = -aiStack_1ddc[0];
  while ((local_58 == 0 || (local_14 < (int)local_10))) {
    local_48 = local_48 + 1;
    if (iStack_1a14 == 2) {
      speex_encode_stereo_int(auStack_1038,iStack_103c,auStack_1068);
    }
    speex_encode_int(local_84,auStack_1038,auStack_1068);
    local_14 = local_14 + iStack_103c;
    if (local_3c != 0) {
      local_91 = 0xd;
      speex_encoder_ctl(local_84,0x13,&iStack_1de4);
      fputc((uint)local_91,stderr);
      dVar6 = (double)VectorSignedToFloat(iStack_1de4,(byte)(in_fpscr >> 0x16) & 3);
      local_60 = local_60 + dVar6;
      local_68 = local_68 + 1.0;
      if (local_20 == 0) {
        if (((local_28 == 0) && (local_24 == 0)) && (iStack_1044 == 0)) {
          fprintf(stderr,"Bitrate is use: %d bps     ",iStack_1de4);
        }
        else {
          fprintf(stderr,"Bitrate is use: %d bps  (average %d bps)   ",iStack_1de4,
                  (int)(longlong)(local_60 / local_68));
        }
        if (local_70 != 0) {
          printf("%d\n",iStack_1de4);
        }
      }
    }
    if (local_6c == 0) {
      local_c = FUN_00009434(local_18,iStack_103c,uStack_1a18,iStack_1a14,local_40,auStack_1038,0,0)
      ;
    }
    else {
      local_c = FUN_00009434(local_18,iStack_103c,uStack_1a18,iStack_1a14,local_40,auStack_1038,0,
                             auStack_1a10);
    }
    if (local_c == 0) {
      local_58 = 1;
    }
    if ((local_58 == 0) || (local_14 < (int)local_10)) {
      local_1d14 = 0;
    }
    else {
      local_1d14 = 1;
    }
    local_10 = local_10 + local_c;
    FUN_0000db60(local_48 + 1,local_4c);
    if (extraout_r1_00 == 0) {
      speex_bits_insert_terminator(auStack_1068);
      local_90 = speex_bits_write(auStack_1068,auStack_1838,2000);
      speex_bits_reset(auStack_1068);
      puStack_1d20 = auStack_1838;
      local_1d1c = local_90;
      local_1d18 = 0;
      if ((local_58 == 0) || (local_14 < (int)local_10)) {
        local_1d14 = 0;
      }
      else {
        local_1d14 = 1;
      }
      uVar3 = (local_48 + 1) * iStack_103c - aiStack_1ddc[0];
      iVar4 = (int)uVar3 >> 0x1f;
      iVar1 = (int)local_10 >> 0x1f;
      if ((int)(iVar1 - (iVar4 + (uint)(local_10 < uVar3))) < 0 !=
          (SBORROW4(iVar1,iVar4) != SBORROW4(iVar1 - iVar4,(uint)(local_10 < uVar3)))) {
        uVar3 = local_10;
      }
      local_1d10 = (longlong)(int)uVar3;
      iVar4 = FUN_0000d940(local_48,local_4c);
      local_1d08 = (longlong)(iVar4 + 2);
      ogg_stream_packetin(auStack_1b88,&puStack_1d20);
      while (iVar4 = ogg_stream_pageout(auStack_1b88,auStack_1d00), iVar4 != 0) {
        local_88 = FUN_000093b0(auStack_1d00,local_1c);
        if (local_1cfc + local_1cf4 != local_88) {
          fwrite("Error: failed writing header to output stream\n",1,0x2e,stderr);
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        local_44 = local_44 + local_88;
      }
    }
  }
  FUN_0000db60(local_48 + 1,local_4c);
  if (extraout_r1_01 != 0) {
    while (FUN_0000db60(local_48 + 1,local_4c), extraout_r1_02 != 0) {
      local_48 = local_48 + 1;
      speex_bits_pack(auStack_1068,0xf,5);
    }
    local_1d1c = speex_bits_write(auStack_1068,auStack_1838,2000);
    local_90 = local_1d1c;
    puStack_1d20 = auStack_1838;
    local_1d18 = 0;
    local_1d14 = 1;
    uVar3 = (local_48 + 1) * iStack_103c - aiStack_1ddc[0];
    iVar4 = (int)uVar3 >> 0x1f;
    iVar1 = (int)local_10 >> 0x1f;
    if ((int)(iVar1 - (iVar4 + (uint)(local_10 < uVar3))) < 0 !=
        (SBORROW4(iVar1,iVar4) != SBORROW4(iVar1 - iVar4,(uint)(local_10 < uVar3)))) {
      uVar3 = local_10;
    }
    local_1d10 = (longlong)(int)uVar3;
    iVar4 = FUN_0000d940(local_48,local_4c);
    local_1d08 = (longlong)(iVar4 + 2);
    ogg_stream_packetin(auStack_1b88,&puStack_1d20);
  }
  while( true ) {
    iVar4 = ogg_stream_flush(auStack_1b88,auStack_1d00);
    if (iVar4 == 0) {
      speex_encoder_destroy(local_84);
      speex_bits_destroy(auStack_1068);
      ogg_stream_clear(auStack_1b88);
      if (local_50 != 0) {
        fclose(local_18);
      }
      if (local_54 != 0) {
        fclose(local_1c);
      }
      return 0;
    }
    local_88 = FUN_000093b0(auStack_1d00,local_1c);
    if (local_1cfc + local_1cf4 != local_88) break;
    local_44 = local_44 + local_88;
  }
  fwrite("Error: failed writing header to output stream\n",1,0x2e,stderr);
                    /* WARNING: Subroutine does not return */
  exit(1);
}
