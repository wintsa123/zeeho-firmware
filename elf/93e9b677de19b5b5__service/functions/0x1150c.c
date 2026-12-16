// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::defaultServiceManager、fflush、FUN_00011e60、getopt、strcmp，使用字符串 "service: Unable to get default service manage…"，并访问全局量 LAB_00011636，根据条件分支处理。
// 名称：FUN_0001150c
// 地址：0x1150c
// 组件：service
// 反编译器：Ghidra 12.2

undefined4 FUN_0001150c(int param_1,char **param_2)

{
  bool bVar1;
  int iVar2;
  TextOutput *pTVar3;
  TextOutput *pTVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  char **ppcVar9;
  char *pcVar10;
  code *pcVar11;
  undefined4 local_104;
  char *local_fc;
  char *local_f8;
  char *local_f4;
  char *local_f0;
  int *local_dc;
  int *local_d8;
  int local_d4;
  char *local_d0;
  char *local_cc;
  String16 aSStack_c8 [48];
  int local_98 [12];
  char *local_68 [2];
  uint local_60;

  android::defaultServiceManager();
  fflush(stdout);
  if (local_dc == (int *)0x0) {
    android::operator<<(android::aerr,"service: Unable to get default service manager!");
    FUN_00011e60();
    local_104 = 0x14;
    goto LAB_00011636;
  }
  local_104 = 0;
  bVar1 = false;
  while( true ) {
    iVar2 = getopt(param_1,param_2,"h?");
    iVar5 = optind;
    if (iVar2 < 0) break;
    if ((iVar2 == 0x3f) || (iVar2 == 0x68)) {
      bVar1 = true;
    }
    else {
      pTVar3 = (TextOutput *)android::operator<<(android::aerr,"service: Unknown option -");
      android::operator<<(pTVar3,iVar2);
      local_104 = 10;
      bVar1 = true;
      FUN_00011e60();
    }
  }
  if ((optind < param_1) && (!bVar1)) {
    pcVar10 = param_2[optind];
    iVar2 = strcmp(pcVar10,"check");
    if (iVar2 == 0) {
      optind = iVar5 + 1;
      if (optind < param_1) {
        pcVar11 = *(code **)(*local_dc + 0x14);
        android::String16::String16((String16 *)local_68,param_2[iVar5 + 1]);
        (*pcVar11)((sp<android::IBinder> *)local_98,local_dc,(String16 *)local_68);
        android::String16::~String16((String16 *)local_68);
        pTVar3 = (TextOutput *)android::operator<<(android::aout,"Service ");
        pTVar3 = (TextOutput *)android::operator<<(pTVar3,param_2[optind]);
        if (local_98[0] == 0) {
          pcVar10 = ": not found";
        }
        else {
          pcVar10 = ": found";
        }
        android::operator<<(pTVar3,pcVar10);
        FUN_00011e60();
        android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_98);
        goto LAB_00011636;
      }
      pcVar10 = "service: No service specified for check";
      pTVar3 = android::aerr;
    }
    else {
      iVar2 = strcmp(pcVar10,"list");
      if (iVar2 == 0) {
        (**(code **)(*local_dc + 0x1c))((Vector<android::String16> *)local_68);
        pTVar3 = android::aout;
        pTVar4 = (TextOutput *)android::operator<<(android::aout,"Found ");
        pTVar4 = (TextOutput *)android::operator<<(pTVar4,local_60);
        android::operator<<(pTVar4," services:");
        FUN_00011e60();
        for (uVar8 = 0; uVar8 < local_60; uVar8 = uVar8 + 1) {
          android::String16::String16
                    ((String16 *)&local_d8,(String16 *)((int)local_68[1] + uVar8 * 4));
          (**(code **)(*local_dc + 0x14))((sp *)&local_d4,local_dc,(String16 *)&local_d8);
          pTVar4 = (TextOutput *)android::operator<<(pTVar3,uVar8);
          pTVar4 = (TextOutput *)android::operator<<(pTVar4,"\t");
          FUN_00011e10((String8 *)&local_d0,(String16 *)&local_d8);
          pTVar4 = (TextOutput *)android::operator<<(pTVar4,(String8 *)&local_d0);
          pTVar4 = (TextOutput *)android::operator<<(pTVar4,": [");
          android::sp<android::IBinder>::sp((sp<android::IBinder> *)&local_cc,(sp *)&local_d4);
          FUN_00011d30(aSStack_c8,(sp<android::IBinder> *)&local_cc);
          FUN_00011e10((String8 *)local_98,aSStack_c8);
          pTVar4 = (TextOutput *)android::operator<<(pTVar4,(String8 *)local_98);
          android::operator<<(pTVar4,"]");
          FUN_00011e60();
          android::String8::~String8((String8 *)local_98);
          android::String16::~String16(aSStack_c8);
          android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_cc);
          android::String8::~String8((String8 *)&local_d0);
          android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_d4);
          android::String16::~String16((String16 *)&local_d8);
        }
        android::Vector<android::String16>::~Vector((Vector<android::String16> *)local_68);
        goto LAB_00011636;
      }
      iVar2 = strcmp(pcVar10,"call");
      if (iVar2 == 0) {
        iVar2 = iVar5 + 1;
        optind = iVar5 + 2;
        if (optind < param_1) {
          pcVar11 = *(code **)(*local_dc + 0x14);
          android::String16::String16((String16 *)local_68,param_2[iVar5 + 1]);
          (*pcVar11)((sp *)&local_d8,local_dc,(String16 *)local_68);
          android::String16::~String16((String16 *)local_68);
          android::sp<android::IBinder>::sp((sp<android::IBinder> *)local_68,(sp *)&local_d8);
          FUN_00011d30(&local_d4,(String16 *)local_68);
          android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_68);
          if ((local_d8 == (int *)0x0) ||
             ((local_d4 != 0 && (*(uint *)(local_d4 + -0xc) >> 1 == 1)))) {
            optind = optind + 1;
            pTVar3 = (TextOutput *)android::operator<<(android::aerr,"service: Service ");
            pTVar3 = (TextOutput *)android::operator<<(pTVar3,param_2[iVar5 + 1]);
            android::operator<<(pTVar3," does not exist");
            FUN_00011e60();
            local_104 = 10;
          }
          else {
            ppcVar9 = param_2 + optind;
            optind = optind + 1;
            iVar5 = atoi(*ppcVar9);
            android::Parcel::Parcel((Parcel *)aSStack_c8);
            android::Parcel::Parcel((Parcel *)local_98);
            android::Parcel::writeInterfaceToken(aSStack_c8);
            while (iVar2 = optind, optind < param_1) {
              pcVar10 = param_2[optind];
              iVar6 = strcmp(pcVar10,"i32");
              if (iVar6 == 0) {
                if (param_1 <= iVar2 + 1) {
                  pcVar10 = "service: no integer supplied for \'i32\'";
LAB_0001186e:
                  optind = iVar2 + 1;
                  pTVar3 = android::aerr;
LAB_00011870:
                  android::operator<<(pTVar3,pcVar10);
                  FUN_00011e60();
                  local_104 = 10;
                  bVar1 = true;
                  break;
                }
                optind = iVar2 + 2;
                atoi(param_2[iVar2 + 1]);
LAB_000118aa:
                android::Parcel::writeInt32((int)aSStack_c8);
              }
              else {
                iVar6 = strcmp(pcVar10,"s16");
                if (iVar6 == 0) {
                  if (param_1 <= iVar2 + 1) {
                    pcVar10 = "service: no string supplied for \'s16\'";
                    goto LAB_0001186e;
                  }
                  optind = iVar2 + 2;
                  android::String16::String16((String16 *)local_68,param_2[iVar2 + 1]);
                  android::Parcel::writeString16(aSStack_c8);
                  android::String16::~String16((String16 *)local_68);
                }
                else {
                  pcVar7 = (char *)strcmp(pcVar10,"null");
                  if (pcVar7 != (char *)0x0) {
                    iVar6 = strcmp(pcVar10,"intent");
                    if (iVar6 == 0) {
                      local_fc = (char *)0x0;
                      local_f8 = (char *)0x0;
                      local_f4 = (char *)0x0;
                      local_f0 = (char *)0x0;
                      local_d0 = (char *)0x0;
                      optind = iVar2;
                      while (optind = optind + 1, optind < param_1) {
                        pcVar10 = strtok_r(param_2[optind],"=",&local_d0);
                        pcVar7 = strtok_r((char *)0x0,"=",&local_d0);
                        if (pcVar10 == (char *)0x0) break;
                        iVar2 = strcmp(pcVar10,"action");
                        if (iVar2 == 0) {
                          local_fc = pcVar7;
                        }
                        else {
                          iVar2 = strcmp(pcVar10,"data");
                          if (iVar2 == 0) {
                            local_f8 = pcVar7;
                          }
                          else {
                            iVar2 = strcmp(pcVar10,"type");
                            if (iVar2 == 0) {
                              local_f4 = pcVar7;
                            }
                            else {
                              iVar2 = strcmp(pcVar10,"launchFlags");
                              if (iVar2 == 0) {
                                atoi(pcVar7);
                              }
                              else {
                                iVar2 = strcmp(pcVar10,"component");
                                if (iVar2 == 0) {
                                  local_f0 = pcVar7;
                                }
                                else {
                                  pcVar10 = (char *)strcmp(pcVar10,"categories");
                                  if (pcVar10 == (char *)0x0) {
                                    local_cc = pcVar10;
                                    local_68[0] = strtok_r(pcVar7,",",&local_cc);
                                    ppcVar9 = local_68;
                                    while( true ) {
                                      if (*ppcVar9 == (char *)0x0) break;
                                      pcVar10 = strtok_r((char *)0x0,",",&local_cc);
                                      ppcVar9[1] = pcVar10;
                                      ppcVar9 = ppcVar9 + 1;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      FUN_00011e94(aSStack_c8,local_fc);
                      FUN_00011e94(aSStack_c8,local_f8);
                      FUN_00011e94(aSStack_c8,local_f4);
                      android::Parcel::writeInt32((int)aSStack_c8);
                      FUN_00011e94(aSStack_c8,local_f0);
                      android::Parcel::writeInt32((int)aSStack_c8);
                      goto LAB_000118aa;
                    }
                    pTVar3 = (TextOutput *)
                             android::operator<<(android::aerr,"service: unknown option ");
                    pcVar10 = param_2[optind];
                    goto LAB_00011870;
                  }
                  optind = iVar2 + 1;
                  local_68[0] = pcVar7;
                  android::Parcel::writeStrongBinder((sp *)aSStack_c8);
                  android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_68);
                }
              }
            }
            (**(code **)(*local_d8 + 0x14))
                      (local_d8,iVar5,(Parcel *)aSStack_c8,(TextOutput *)local_98,0);
            uVar8 = android::operator<<(android::aout,"Result: ");
            android::Parcel::print((TextOutput *)local_98,uVar8);
            FUN_00011e60(uVar8);
            android::Parcel::~Parcel((Parcel *)local_98);
            android::Parcel::~Parcel((Parcel *)aSStack_c8);
          }
          android::String16::~String16((String16 *)&local_d4);
          android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_d8);
          if (!bVar1) goto LAB_00011636;
          goto LAB_0001165e;
        }
        pTVar3 = android::aerr;
        optind = iVar2;
        if (iVar2 < param_1) {
          pcVar10 = "service: No service specified for call";
        }
        else {
          pcVar10 = "service: No code specified for call";
        }
      }
      else {
        pTVar3 = (TextOutput *)android::operator<<(android::aerr,"service: Unknown command ");
        pcVar10 = param_2[optind];
      }
    }
    android::operator<<(pTVar3,pcVar10);
    FUN_00011e60();
    local_104 = 10;
  }
LAB_0001165e:
  android::operator<<(android::aout,
                      "Usage: service [-h|-?]\n       service list\n       service check SERVICE\n       service call SERVICE CODE [i32 INT | s16 STR] ...\nOptions:\n   i32: Write the integer INT into the send parcel.\n   s16: Write the UTF-16 string STR into the send parcel.\n"
                     );
LAB_00011636:
  android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_dc);
  return local_104;
}
