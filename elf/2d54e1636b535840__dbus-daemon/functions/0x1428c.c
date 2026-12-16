// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000150d4、FUN_00024214、FUN_0002f01c、FUN_0002ef0c、FUN_0002ef20，使用字符串 "org.freedesktop.DBus.Error.LimitsExceeded"，并访问全局量 LAB_0001433a，根据条件分支处理。
// 名称：FUN_0001428c
// 地址：0x1428c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0001428c(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                char *param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  char *__s1;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_80;
  undefined4 local_78;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [16];
  undefined4 local_60 [4];
  undefined1 auStack_50 [16];
  int local_40;
  undefined4 local_3c;

  iVar9 = *(int *)(param_1 + 0x14);
  iVar1 = FUN_000150d4(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 <= iVar9) {
    FUN_00024214(param_7,"org.freedesktop.DBus.Error.LimitsExceeded",
                 "The maximum number of pending activations has been reached, activation of %s failed"
                 ,param_6);
    return 0;
  }
  iVar1 = FUN_0002f01c(*(undefined4 *)(param_1 + 4),param_6);
  if (iVar1 == 0) {
    FUN_0002ef0c(*(undefined4 *)(param_1 + 0x18),&local_40);
    while (iVar1 = FUN_0002ef20(&local_40), iVar1 != 0) {
      uVar2 = FUN_0002efa8(&local_40);
      FUN_00023f68(auStack_50);
      iVar1 = FUN_00013b24(param_1,uVar2,auStack_50);
      if (iVar1 == 0) {
        iVar1 = FUN_00024020(auStack_50,"org.freedesktop.DBus.Error.NoMemory");
        if (iVar1 != 0) {
          FUN_000241a4(auStack_50,param_7);
          return 0;
        }
        FUN_00023fb4(auStack_50);
      }
    }
    local_80 = FUN_0002f01c(*(undefined4 *)(param_1 + 4),param_6);
  }
  else {
    iVar1 = FUN_00013a08(param_1,iVar1,&local_40,param_7);
    if (iVar1 == 0) {
      return 0;
    }
    local_80 = local_40;
  }
  if (local_80 == 0) {
    FUN_00024214(param_7,"org.freedesktop.DBus.Error.ServiceUnknown",
                 "The name %s was not provided by any .service files",param_6);
    return 0;
  }
  if (param_4 == 0) {
    FUN_00030994(auStack_70,param_6);
    uVar2 = FUN_0001508c(*(undefined4 *)(param_1 + 0x10));
    iVar1 = FUN_0001d4d4(uVar2,auStack_70);
    if (iVar1 == 0) goto LAB_0001433a;
    iVar1 = FUN_000291b8(param_5);
    if (iVar1 == 0) goto LAB_0001471e;
    local_40 = 2;
    iVar9 = FUN_00028570(iVar1,0x75,&local_40,0);
    if (iVar9 == 0) {
      FUN_0002410c(param_7,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
      FUN_00026440(iVar1);
      return 0;
    }
    iVar9 = FUN_000193fc(param_3,param_2,iVar1);
    FUN_00026440(iVar1);
    if (iVar9 != 0) {
      return iVar9;
    }
LAB_00014682:
    FUN_0002410c(param_7,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
  }
  else {
LAB_0001433a:
    puVar3 = (undefined4 *)FUN_0003059c(0xc);
    if (puVar3 == (undefined4 *)0x0) goto LAB_0001471e;
    puVar3[2] = param_4;
    *puVar3 = param_5;
    FUN_00026d80();
    puVar3[1] = param_2;
    if (param_2 != 0) {
      FUN_0001ff4c(param_2);
    }
    piVar4 = (int *)FUN_0002f01c(*(undefined4 *)(param_1 + 8),param_6);
    if (piVar4 != (int *)0x0) {
      iVar1 = FUN_0002f9f0(piVar4 + 5,puVar3);
      if (iVar1 == 0) {
        FUN_0002410c(param_7,"org.freedesktop.DBus.Error.NoMemory",
                     "Memory allocation failure in message bus");
        FUN_00013248(puVar3);
        return 0;
      }
      piVar4[6] = piVar4[6] + 1;
      *(int *)(piVar4[1] + 0x14) = *(int *)(piVar4[1] + 0x14) + 1;
      iVar1 = FUN_00019934(param_3,0x135f1,piVar4,&LAB_00013d48_1);
      if (iVar1 != 0) {
        *piVar4 = *piVar4 + 1;
        return 1;
      }
      goto LAB_0001442e;
    }
    piVar4 = (int *)FUN_0003059c(0x28);
    if (piVar4 == (int *)0x0) {
      FUN_0002410c(param_7,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
      FUN_00013248(puVar3);
      return 0;
    }
    piVar4[1] = param_1;
    *piVar4 = 1;
    iVar1 = FUN_0002f548(param_6);
    piVar4[2] = iVar1;
    if (iVar1 != 0) {
      iVar1 = FUN_0002f548(*(undefined4 *)(local_80 + 8));
      piVar4[3] = iVar1;
      if (iVar1 != 0) {
        if (*(int *)(local_80 + 0x10) != 0) {
          iVar1 = FUN_0002f548();
          piVar4[4] = iVar1;
          if (iVar1 == 0) goto LAB_000146b8;
        }
        uVar2 = FUN_000150bc(*(undefined4 *)(param_1 + 0x10));
        iVar1 = FUN_0002cd80(uVar2,0x1359d,piVar4,0);
        piVar4[8] = iVar1;
        if (iVar1 != 0) {
          uVar2 = FUN_0001509c(*(undefined4 *)(param_1 + 0x10));
          iVar1 = FUN_00035560(uVar2,piVar4[8]);
          if (iVar1 == 0) {
LAB_000146ec:
            FUN_0002410c(param_7,"org.freedesktop.DBus.Error.NoMemory",
                         "Memory allocation failure in message bus");
            iVar1 = *piVar4;
            *piVar4 = iVar1 + -1;
            if (iVar1 + -1 < 1) {
              FUN_00013ca4(piVar4);
            }
            FUN_00013248(puVar3);
            return 0;
          }
          *(byte *)(piVar4 + 9) = *(byte *)(piVar4 + 9) | 1;
          iVar1 = FUN_0002f9f0(piVar4 + 5,puVar3);
          if (iVar1 == 0) goto LAB_000146ec;
          piVar4[6] = piVar4[6] + 1;
          *(int *)(piVar4[1] + 0x14) = *(int *)(piVar4[1] + 0x14) + 1;
          iVar1 = FUN_0002f3e8(*(undefined4 *)(param_1 + 8),piVar4[2],piVar4);
          if (iVar1 == 0) {
            FUN_0002410c(param_7,"org.freedesktop.DBus.Error.NoMemory",
                         "Memory allocation failure in message bus");
            iVar1 = *piVar4;
            *piVar4 = iVar1 + -1;
            if (iVar1 + -1 < 1) {
              FUN_00013ca4(piVar4);
              return 0;
            }
            return 0;
          }
          iVar1 = FUN_00019934(param_3,0x135f1,piVar4,&LAB_00013d48_1);
          if (iVar1 == 0) {
LAB_0001442e:
            FUN_0002410c(param_7,"org.freedesktop.DBus.Error.NoMemory",
                         "Memory allocation failure in message bus");
            FUN_0002f064(*(undefined4 *)(param_1 + 8),piVar4[2]);
            return 0;
          }
          uVar2 = *(undefined4 *)(param_1 + 0x10);
          *piVar4 = *piVar4 + 1;
          iVar1 = FUN_00015080(uVar2);
          if (iVar1 != 0) {
            iVar1 = strcmp(param_6,"org.freedesktop.systemd1");
            if (iVar1 == 0) {
              return 1;
            }
            if (*(int *)(local_80 + 0x10) != 0) {
              iVar1 = FUN_0002865c("/org/freedesktop/DBus","org.freedesktop.systemd1.Activator",
                                   "ActivationRequest");
              if (iVar1 == 0) goto LAB_0001471e;
              iVar9 = FUN_0002908c(iVar1,"org.freedesktop.DBus");
              if ((((iVar9 != 0) &&
                   (iVar9 = FUN_00028f60(iVar1,"org.freedesktop.systemd1"), iVar9 != 0)) &&
                  (iVar9 = FUN_00028570(iVar1,0x73,local_80 + 0x10,0), iVar9 != 0)) &&
                 (iVar9 = FUN_00019330(*(undefined4 *)(param_1 + 0x10)), iVar9 != 0)) {
                uVar2 = FUN_00018e50(param_2);
                FUN_00030994(&local_40,"org.freedesktop.systemd1");
                iVar5 = FUN_0001d4d4(uVar2,&local_40);
                if (iVar5 == 0) {
                  FUN_00015100(*(undefined4 *)(param_1 + 0x10),0,
                               "Activating systemd to hand-off: service name=\'%s\' unit=\'%s\'",
                               param_6,*(undefined4 *)(local_80 + 0x10));
                  iVar5 = FUN_0001428c(param_1,0,iVar9,1,iVar1,"org.freedesktop.systemd1",param_7);
                }
                else {
                  FUN_00015100(*(undefined4 *)(param_1 + 0x10),0,
                               "Activating via systemd: service name=\'%s\' unit=\'%s\'",param_6,
                               *(undefined4 *)(local_80 + 0x10));
                  uVar2 = FUN_0001de6c(iVar5);
                  iVar5 = FUN_0001a714(iVar9,0,uVar2,iVar1,param_7);
                }
                FUN_00026440(iVar1);
                if (iVar5 == 0) {
                  FUN_00015100(*(undefined4 *)(param_1 + 0x10),0,
                               "Failed to activate via systemd: service name=\'%s\' unit=\'%s\'",
                               param_6,*(undefined4 *)(local_80 + 0x10));
                  FUN_00019478(iVar9);
                  return 0;
                }
                FUN_00019508(iVar9);
                return 1;
              }
              FUN_00026440(iVar1);
              goto LAB_00014682;
            }
          }
          iVar1 = FUN_0003096c(local_60);
          if (iVar1 == 0) goto LAB_0001471e;
          iVar1 = FUN_0001507c(*(undefined4 *)(param_1 + 0x10));
          if (iVar1 == 0) {
            iVar9 = FUN_00030b60(local_60,*(undefined4 *)(local_80 + 8));
joined_r0x0001494a:
            if (iVar9 != 0) {
              iVar9 = FUN_00035c14(local_60[0],auStack_74,&local_78,param_7);
              if (iVar9 == 0) {
                FUN_0002f064(*(undefined4 *)(param_1 + 8),piVar4[2]);
                FUN_000309b0(local_60);
                return 0;
              }
              FUN_000309b0(local_60);
              iVar9 = FUN_00014238(param_1,"DBUS_STARTER_ADDRESS",*(undefined4 *)(param_1 + 0xc),
                                   param_7);
              if (iVar9 == 0) goto LAB_0001499e;
              __s1 = (char *)FUN_00015074(*(undefined4 *)(param_1 + 0x10));
              if (__s1 != (char *)0x0) {
                iVar9 = FUN_00014238(param_1,"DBUS_STARTER_BUS_TYPE",__s1,param_7);
                if (iVar9 == 0) goto LAB_0001499e;
                iVar9 = strcmp(__s1,"session");
                if (iVar9 == 0) {
                  iVar9 = FUN_00014238(param_1,"DBUS_SESSION_BUS_ADDRESS",
                                       *(undefined4 *)(param_1 + 0xc),param_7);
                }
                else {
                  iVar9 = strcmp(__s1,"system");
                  if (iVar9 != 0) goto LAB_00014806;
                  iVar9 = FUN_00014238(param_1,"DBUS_SYSTEM_BUS_ADDRESS",
                                       *(undefined4 *)(param_1 + 0xc),param_7);
                }
                if (iVar9 == 0) {
LAB_0001499e:
                  FUN_000305c4(local_78);
                  return 0;
                }
              }
LAB_00014806:
              iVar9 = FUN_0002f408(*(undefined4 *)(param_1 + 0x1c));
              iVar5 = FUN_0003059c((iVar9 + 1) * 4);
              if (iVar5 != 0) {
                FUN_0002ef0c(*(undefined4 *)(param_1 + 0x1c),&local_40);
                iVar6 = FUN_0003096c(auStack_50);
                if (iVar6 != 0) {
                  iVar10 = 0;
                  iVar6 = iVar5;
                  while (iVar8 = FUN_0002ef20(&local_40), iVar8 != 0) {
                    uVar2 = FUN_0002efdc(&local_40);
                    uVar7 = FUN_0002efa8(&local_40);
                    iVar8 = FUN_00030c6c(auStack_50,"%s=%s",uVar2,uVar7);
                    if (iVar8 == 0) break;
                    iVar8 = FUN_00030a68(auStack_50,iVar6);
                    iVar6 = iVar6 + 4;
                    if (iVar8 == 0) break;
                    iVar10 = iVar10 + 1;
                  }
                  FUN_000309b0(auStack_50);
                  if (iVar9 == iVar10) {
                    if (iVar1 == 0) {
                      FUN_00015100(*(undefined4 *)(param_1 + 0x10),0,
                                   "Activating service name=\'%s\'",param_6);
                    }
                    else {
                      FUN_00015100(*(undefined4 *)(param_1 + 0x10),0,
                                   "Activating service name=\'%s\' (using servicehelper)",param_6);
                    }
                    FUN_00023f68(&local_40);
                    iVar1 = FUN_0003767c(piVar4 + 7,param_6,local_78,iVar5,0x13561,param_1,&local_40
                                        );
                    if (iVar1 == 0) {
                      FUN_00015100(*(undefined4 *)(param_1 + 0x10),0,
                                   "Failed to activate service %s: %s",param_6,local_3c);
                      FUN_000241a4(&local_40,param_7);
                      FUN_000305c4(local_78);
                      FUN_000305c4(iVar5);
                      return 0;
                    }
                    FUN_000305c4(local_78);
                    FUN_00037a6c(piVar4[7],0x13359,piVar4);
                    iVar1 = FUN_00037674(piVar4[7],0x132b9,0x132a1,0x13289,piVar4,0);
                    if (iVar1 != 0) {
                      return 1;
                    }
LAB_0001471e:
                    FUN_0002410c(param_7,"org.freedesktop.DBus.Error.NoMemory",
                                 "Memory allocation failure in message bus");
                    return 0;
                  }
                }
                FUN_000305c4(iVar5);
              }
              FUN_0002410c(param_7,"org.freedesktop.DBus.Error.NoMemory",
                           "Memory allocation failure in message bus");
              FUN_000305c4(local_78);
              return 0;
            }
          }
          else {
            if (*(int *)(local_80 + 0xc) == 0) {
              FUN_000309b0(local_60);
              FUN_00024214(param_7,"org.freedesktop.DBus.Error.Spawn.FileInvalid",
                           "Cannot do system-bus activation with no user\n");
              return 0;
            }
            iVar9 = FUN_00030b60(local_60,iVar1);
            if ((iVar9 != 0) && (iVar9 = FUN_00030b60(local_60,&DAT_00040040), iVar9 != 0)) {
              iVar9 = FUN_00030b60(local_60,param_6);
              goto joined_r0x0001494a;
            }
          }
          FUN_000309b0(local_60);
          goto LAB_00014682;
        }
      }
    }
LAB_000146b8:
    FUN_0002410c(param_7,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    iVar1 = *piVar4;
    *piVar4 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_00013ca4(piVar4);
    }
    FUN_00013248(puVar3);
  }
  return 0;
}
