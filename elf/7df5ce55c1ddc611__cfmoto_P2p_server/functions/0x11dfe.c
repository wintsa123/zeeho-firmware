// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 block、FUN_00011d6a、operator_new__、socket、__android_log_print，使用字符串 "socket_conn IN:"，并访问全局量 DAT_00026168，根据条件分支处理。
// 名称：FUN_00011dfe
// 地址：0x11dfe
// 组件：cfmoto_P2p_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00012d7c) */

undefined4 FUN_00011dfe(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  ssize_t sVar4;
  size_t sVar5;
  undefined4 uVar6;
  int *piVar7;
  __pid_t _Var8;
  long param2;
  size_t sVar9;
  FILE *__s;
  time_t tVar10;
  uint uVar11;
  char *pcVar12;
  time_t tVar13;
  bool bVar14;
  longlong lVar15;
  undefined8 uVar16;
  char acStack_300160 [128];
  byte abStack_3000e0 [11];
  undefined1 uStack_3000d5;
  undefined1 auStack_3000d4 [1048564];
  char acStack_2000e0 [4];
  char acStack_2000dc [1048572];
  char acStack_1000e0 [4];
  undefined4 uStack_1000dc;
  int aiStack_1000d8 [2];
  char acStack_1000d0 [16];
  undefined2 uStack_1000c0;
  undefined1 uStack_1000be;
  socklen_t sStack_1000bc;
  sockaddr sStack_1000b8;
  sockaddr sStack_1000a8;
  byte bStack_100098;
  byte bStack_100097;
  uint local_88;
  int iStack_84;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  uint local_20;
  int iStack_1c;
  int local_18;
  FILE *local_14;

  FUN_00011d6a("socket_conn IN: ");
  pcVar1 = operator_new__(0x400);
  DAT_00026168 = socket(2,1,0);
  if (DAT_00026168 < 0) {
    __android_log_print(6,"p2pTool","socket create error !\n");
  }
  else {
    __android_log_print(3,"p2pTool","socket create ok -----------\n");
    sStack_1000b8.sa_family = 2;
    sStack_1000b8.sa_data._0_2_ = htons(0x2766);
    sStack_1000b8.sa_data[2] = '\0';
    sStack_1000b8.sa_data[3] = '\0';
    sStack_1000b8.sa_data[4] = '\0';
    sStack_1000b8.sa_data[5] = '\0';
    iVar2 = bind(DAT_00026168,&sStack_1000b8,0x10);
    if (iVar2 < 0) {
      __android_log_print(6,"p2pTool","bind error %d\n",iVar2);
    }
    else {
      __android_log_print(3,"p2pTool","bind ok ----------------\n");
      iVar3 = listen(DAT_00026168,5);
      if (iVar3 == 0) {
        __android_log_print(3,"p2pTool","listen ok -------------\n");
        sStack_1000bc = 0x10;
LAB_00011fc8:
        do {
          while (DAT_0002616c = accept(DAT_00026168,&sStack_1000a8,&sStack_1000bc),
                DAT_0002616c == -1) {
            __android_log_print(6,"p2pTool","accept error\n");
          }
          __android_log_print(3,"p2pTool","accept -------------\n");
          while( true ) {
            memset(&bStack_100098,0,0x100000);
            sVar4 = recv(DAT_0002616c,&bStack_100098,0x100000,0);
            if (sVar4 < 0) break;
            if (sVar4 == 0) {
              __android_log_print(6,"p2pTool","peer connection is disconnected\n");
              goto LAB_00011fc8;
            }
            printf("rcv buffer is %d, %s: 0x%x, 0x%x \n",sVar4,(char *)&bStack_100098,
                   (uint)bStack_100098,(uint)bStack_100097);
            if ((bStack_100098 == 0xac) && (bStack_100097 == 0xed)) {
              puts("some error, continue ...");
            }
            else {
              sVar5 = strlen((char *)&bStack_100098);
              if (sVar5 == 3) {
                builtin_strncpy(acStack_1000d0 + 8,"OTA",4);
                builtin_strncpy(acStack_1000d0 + 4,"LOG",4);
                builtin_strncpy(acStack_1000d0,"ACK",4);
                aiStack_1000d8[1] = 1;
                abStack_3000e0[0] = 0;
                abStack_3000e0[1] = 0;
                abStack_3000e0[2] = 0;
                abStack_3000e0[3] = 0;
                memset(abStack_3000e0 + 4,0,0xffffc);
                memset(acStack_2000e0 + 4,0,0xffffc);
                aiStack_1000d8[0] = 0;
                memset(acStack_1000d0 + 0xc,0,3);
                sVar5 = strlen((char *)&bStack_100098);
                memcpy(acStack_1000d0 + 0xc,&bStack_100098,sVar5);
                iVar3 = strcmp(acStack_1000d0 + 0xc,acStack_1000d0 + 8);
                if (iVar3 == 0) {
                  __android_log_print(3,"p2pTool","start OTA...,filePath= %s\n",pcVar1);
                  sVar5 = strlen(pcVar1);
                  __android_log_print(3,"p2pTool","start OTA...,pathlen = %u\n",sVar5);
                  iVar3 = (**(code **)(*(int *)DAT_0002615c + 0x44))(DAT_0002615c,sVar5,pcVar1);
                  __android_log_print(3,"p2pTool","VerifyChecksum is %d \n",iVar3);
                  if (iVar3 == -9) {
                    __android_log_print(6,"p2pTool","No checksum found");
                  }
                  else {
                    if (iVar3 == 0) {
                      uStack_1000dc = 0x6e6560;
                      uVar6 = (**(code **)(*(int *)DAT_0002615c + 0x84))
                                        (DAT_0002615c,&uStack_1000dc,0,3);
                      __android_log_print(3,"p2pTool","Vendor_Data_Write_String is %d \n",uVar6);
                      spplfctrl::SPPlatformControl::ReleaseInstance(DAT_0002615c);
                      memset(abStack_3000e0,0,0x100000);
                      abStack_3000e0[0] = 0xfe;
                      abStack_3000e0[1] = 0x5a;
                      abStack_3000e0[2] = 0xaa;
                      abStack_3000e0[3] = 0xa5;
                      abStack_3000e0[4] = 0x10;
                      abStack_3000e0[5] = 2;
                      abStack_3000e0[6] = 0x72;
                      abStack_3000e0[7] = 2;
                      abStack_3000e0[8] = 1;
                      abStack_3000e0[9] = 1;
                      abStack_3000e0[10] = 4;
                      uStack_3000d5 = 0;
                      memcpy(auStack_3000d4,aiStack_1000d8 + 1,4);
                      FUN_00011daa(abStack_3000e0 + 4,0xc);
                      printf("cfcp MSG: ");
                      for (local_18 = 0; local_18 < 0x14; local_18 = local_18 + 1) {
                        printf("0x%x ",(uint)abStack_3000e0[local_18]);
                      }
                      putchar(10);
                      iVar2 = open("/dev/cfmoto_cfcp",2);
                      if (iVar2 < 0) {
                        piVar7 = __errno_location();
                        pcVar1 = strerror(*piVar7);
                        printf("Can\'t open %s, fd %d, reason: %s\n","/dev/cfmoto_cfcp",iVar2,pcVar1
                              );
                      }
                      iVar3 = ioctl(iVar2,0x4544,abStack_3000e0);
                      if (iVar3 == 0) {
                        puts("ioctl success.");
                        close(iVar2);
                        return 0;
                      }
                      piVar7 = __errno_location();
                      pcVar1 = strerror(*piVar7);
                      printf("FAILED: %s ioctl failed(%d), reason %s","socket_conn",iVar3,pcVar1);
                      return 0xffffffff;
                    }
                    __android_log_print(6,"p2pTool","verifyChecksum failed");
                  }
                  goto LAB_00011fc8;
                }
                iVar3 = strcmp(acStack_1000d0 + 0xc,acStack_1000d0 + 4);
                if ((iVar3 != 0) &&
                   (iVar3 = strcmp(acStack_1000d0 + 0xc,acStack_1000d0), iVar3 != 0))
                goto LAB_00012d98;
                iVar3 = strcmp(acStack_1000d0 + 0xc,acStack_1000d0 + 4);
                if (iVar3 == 0) {
                  fwrite("start copy log\n",1,0xf,stderr);
                  iVar3 = DAT_0002616c;
                  builtin_strncpy(acStack_1000e0,"LOG",4);
                  DAT_00026180 = 0;
                  sVar5 = strlen(acStack_1000e0);
                  send(iVar3,acStack_1000e0,sVar5,0);
                  _Var8 = fork();
                  if (_Var8 == 0) {
                    execl("/bin/tar","/bin/tar",&DAT_000144cc,
                          "/media/flash/userdata/log_service.tar",
                          "/media/flash/userdata/log_service","/media/flash/userdata/MCULog",0);
                  }
                  if (_Var8 == -1) {
                    puts("can\'t fork process to execute tar log_service");
                  }
                  _Var8 = waitpid(_Var8,aiStack_1000d8,0);
                  if (_Var8 == -1) {
                    printf("wait otaPid is error,pidStatus=%d\n",aiStack_1000d8[0]);
                  }
                  local_14 = fopen("/media/flash/userdata/log_service.tar","rb");
                  if (local_14 == (FILE *)0x0) {
                    fwrite("File open error \n",1,0x11,stderr);
                    goto LAB_00011fc8;
                  }
                  fseek(local_14,0,2);
                  param2 = ftell(local_14);
                  fprintf(stderr,"log file size is : %1d\n",param2);
                  fseek(local_14,0,0);
                  acStack_300160[0] = '\0';
                  acStack_300160[1] = '\0';
                  acStack_300160[2] = '\0';
                  acStack_300160[3] = '\0';
                  memset(acStack_300160 + 4,0,0x7c);
                  snprintf(acStack_300160,0x80,"%ld",param2);
                  fprintf(stderr,"send content is %s\n",acStack_300160);
                  iVar3 = DAT_0002616c;
                  sVar5 = strlen(acStack_300160);
                  send(iVar3,acStack_300160,sVar5,0);
                  usleep(1000000);
                  iVar3 = DAT_0002616c;
                  sVar5 = strlen("log_service.tar");
                  send(iVar3,"log_service.tar",sVar5,0);
                  usleep(1000000);
                  memset(acStack_2000e0,0,0x100000);
                  iVar3 = feof(local_14);
                  if (iVar3 == 0) {
                    sVar5 = fread(acStack_2000e0,1,0x100000,local_14);
                    sVar9 = write(DAT_0002616c,acStack_2000e0,sVar5);
                    if (sVar5 != sVar9) {
                      printf("send err, ret %d cnt_test=%d\n",iVar2,DAT_00026180);
                      perror("write:");
                      goto LAB_00011fc8;
                    }
                    DAT_00026180 = DAT_00026180 + 1;
                    printf("cnt_test=%d, mCount=%d\n",DAT_00026180,sVar5);
                  }
                  fwrite("send successfully!\n",1,0x13,stderr);
                }
                else {
                  iVar3 = feof(local_14);
                  if (iVar3 == 0) {
                    sVar5 = fread(acStack_2000e0,1,0x100000,local_14);
                    sVar9 = write(DAT_0002616c,acStack_2000e0,sVar5);
                    if (sVar5 != sVar9) {
                      printf("send err, ret %d cnt_test=%d\n",iVar2,DAT_00026180);
                      perror("write:");
                      goto LAB_00011fc8;
                    }
                    DAT_00026180 = DAT_00026180 + 1;
                    printf("cnt_test=%d, mCount=%d\n",DAT_00026180,sVar5);
                  }
                  else {
                    puts("close fp.");
                    fclose(local_14);
                    _Var8 = fork();
                    if (_Var8 == 0) {
                      execl("/bin/rm","/bin/rm","/media/flash/userdata/log_service.tar",0);
                    }
                    if (_Var8 == -1) {
                      puts("can\'t fork process to execute rm log_service.tar");
                    }
                  }
                }
              }
              else {
LAB_00012d98:
                lVar15 = atoll((char *)&bStack_100098);
                local_88 = (uint)lVar15;
                iStack_84 = (int)((ulonglong)lVar15 >> 0x20);
                uVar11 = local_88;
                iVar3 = iStack_84;
                __android_log_print(3,"p2pTool","totalFileSize:%lld\n",iStack_84,local_88,iStack_84)
                ;
                memset(&bStack_100098,0,0x100000);
                sVar4 = recv(DAT_0002616c,&bStack_100098,0x100000,0);
                if (sVar4 < 0) {
                  __android_log_print(6,"p2pTool","recv fileName error\n",sVar4,uVar11,iVar3);
                  goto LAB_00011fc8;
                }
                memset(acStack_2000e0,0,0x400);
                sVar5 = strlen((char *)&bStack_100098);
                memcpy(acStack_2000e0,&bStack_100098,sVar5);
                __android_log_print(6,"p2pTool","recv fileName:%s\n",acStack_2000e0);
                memset(pcVar1,0,0x400);
                sVar5 = strlen("/media/flash/userdata/");
                memcpy(pcVar1,"/media/flash/userdata/",sVar5);
                sVar5 = strlen("cfmoto_audio.zip");
                iVar3 = strncmp(acStack_2000e0,"cfmoto_audio.zip",sVar5 - 4);
                if (iVar3 == 0) {
                  DAT_00026160 = '\x01';
                  strcat(pcVar1,"cfmoto_audio.zip");
                }
                else {
                  strcat(pcVar1,"GEMINI_PACK.BIN");
                }
                __android_log_print(3,"p2pTool","filePath:%s\n",pcVar1);
                __s = fopen(pcVar1,"wb");
                if (__s == (FILE *)0x0) {
                  __android_log_print(6,"p2pTool","file:%s doesn\'t exist and failed to create\n",
                                      pcVar1);
                  goto LAB_00011fc8;
                }
                local_20 = 0;
                iStack_1c = 0;
                tVar10 = time((time_t *)0x0);
                local_24 = 0;
                uStack_1000c0 = 0x4341;
                uStack_1000be = 0x4b;
                while ((int)((iStack_1c - iStack_84) - (uint)(local_20 < local_88)) < 0 !=
                       (SBORROW4(iStack_1c,iStack_84) !=
                       SBORROW4(iStack_1c - iStack_84,(uint)(local_20 < local_88)))) {
                  memset(&bStack_100098,0,0x100000);
                  uVar11 = recv(DAT_0002616c,&bStack_100098,0x100000,local_24);
                  if ((int)uVar11 < 0) {
                    piVar7 = __errno_location();
                    if (((*piVar7 != 4) && (piVar7 = __errno_location(), *piVar7 != 0xb)) &&
                       (piVar7 = __errno_location(), *piVar7 != 0xb)) {
                      piVar7 = __errno_location();
                      pcVar12 = strerror(*piVar7);
                      __android_log_print(6,"p2pTool","recv error:%s\n",pcVar12);
                      break;
                    }
                    local_24 = 0;
                    send(DAT_0002616c,&uStack_1000c0,3,0);
                    __android_log_print(3,"p2pTool","ack**************\n");
                  }
                  else {
                    if (uVar11 == 0) {
                      piVar7 = __errno_location();
                      pcVar12 = strerror(*piVar7);
                      __android_log_print(6,"p2pTool","recv error:%s\n",pcVar12);
                      break;
                    }
                    local_24 = 0x40;
                    bVar14 = CARRY4(uVar11,local_20);
                    local_20 = uVar11 + local_20;
                    iStack_1c = ((int)uVar11 >> 0x1f) + iStack_1c + (uint)bVar14;
                    tVar13 = time((time_t *)0x0);
                    iVar3 = tVar13 - tVar10;
                    local_28 = 0;
                    local_2c = 0;
                    if (iVar3 != 0) {
                      uVar16 = __aeabi_ldivmod(local_20,iStack_1c,iVar3,iVar3 >> 0x1f);
                      local_28 = __aeabi_ldivmod(local_88,iStack_84,(int)uVar16,
                                                 (int)((ulonglong)uVar16 >> 0x20));
                      uVar16 = __aeabi_ldivmod(local_20,iStack_1c,iVar3,iVar3 >> 0x1f);
                      local_2c = __aeabi_ldivmod(local_88 - local_20,
                                                 (iStack_84 - iStack_1c) -
                                                 (uint)(local_88 < local_20),(int)uVar16,
                                                 (int)((ulonglong)uVar16 >> 0x20));
                    }
                    __android_log_print(3,"p2pTool",
                                        "totalFileSize:%lld recv file size:%lld, totalTime:%d \'s, leftTime:%d \'s, iRecv=%d\n"
                                        ,iStack_84,local_88,iStack_84,local_20,iStack_1c,local_28,
                                        local_2c,uVar11);
                    fwrite(&bStack_100098,1,uVar11,__s);
                  }
                }
                __android_log_print(5,"p2pTool","recv finish successfully, audio_update=%d\n",
                                    DAT_00026160);
                if (DAT_00026160 == '\x01') {
                  iVar3 = FUN_00011ce4("audiofinished",0xd);
                  if (iVar3 == 0) {
                    __android_log_print(6,"p2pTool","send msg to app okay!");
                  }
                  else {
                    __android_log_print(6,"p2pTool","send msg to app failed\n");
                  }
                }
                fclose(__s);
              }
            }
          }
          __android_log_print(6,"p2pTool","recv fileSize error\n");
        } while( true );
      }
      __android_log_print(6,"p2pTool","listen error\n");
    }
  }
  return 0;
}
