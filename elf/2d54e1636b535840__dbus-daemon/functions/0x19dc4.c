// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003677c、FUN_0003096c、FUN_0002410c、FUN_000315c4、FUN_000309b0，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB_0001a04e，根据条件分支处理。
// 名称：FUN_00019dc4
// 地址：0x19dc4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int * FUN_00019dc4(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int local_7c [4];
  undefined1 auStack_6c [16];
  uint local_5c;
  int local_4c;
  int local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar2 = FUN_0003677c(param_1,auStack_6c,param_2);
  if (iVar2 != 0) {
    if (local_5c < 0x20001) {
      piVar6 = &local_8c;
      iVar2 = FUN_0003096c(piVar6);
      if (iVar2 == 0) {
LAB_0001a04e:
        FUN_0002410c(param_2,"org.freedesktop.DBus.Error.NoMemory",
                     "Memory allocation failure in message bus");
        return (int *)0x0;
      }
      iVar2 = FUN_000315c4(piVar6,param_1,param_2);
      if (iVar2 == 0) {
        FUN_000309b0(piVar6);
      }
      else {
        iVar2 = FUN_00031484(piVar6,0,local_88);
        if (iVar2 != 0) {
          local_3c = (int *)FUN_0003059c(0xc);
          if (local_3c != (int *)0x0) {
            piVar6 = &local_4c;
            local_2c = 1;
            local_34 = 0;
            local_4c = local_8c;
            local_48 = local_88;
            uStack_44 = uStack_84;
            uStack_40 = uStack_80;
            local_38 = -1;
            local_30 = local_88;
            if (0 < local_88) {
LAB_00019e8a:
              do {
                pcVar8 = (char *)(local_4c + local_34);
                cVar1 = *(char *)(local_4c + local_34);
                if (cVar1 == '[') {
                  iVar2 = FUN_00030e10(piVar6,local_34,&local_90,local_7c);
                  if (iVar2 == 0) {
                    local_90 = local_30;
                  }
                  if ((local_90 - local_34 < 3) || (*(char *)(local_4c + local_90 + -1) != ']')) {
                    pcVar10 = "org.freedesktop.DBus.DesktopParseError.InvalidSyntax";
                    pcVar8 = "Invalid syntax for section header";
                    goto LAB_0001a01c;
                  }
                  pcVar8 = (char *)FUN_00019c14(piVar6,piVar6,local_34 + 1,local_90 + -1,param_2);
                  piVar12 = local_3c;
                  if (pcVar8 == (char *)0x0) goto LAB_0001a1d2;
                  if (*pcVar8 != '\0') {
                    pcVar10 = pcVar8;
                    do {
                      pcVar10 = pcVar10 + 1;
                    } while (*pcVar10 != '\0');
                  }
                  iVar2 = local_3c[2];
                  if (iVar2 == *local_3c) {
                    if (iVar2 == 0) {
                      iVar2 = 0x10;
                      iVar4 = 1;
                    }
                    else {
                      iVar4 = iVar2 << 1;
                      iVar2 = iVar2 << 5;
                    }
                    iVar2 = FUN_000305b0(local_3c[1],iVar2);
                    if (iVar2 != 0) {
                      piVar12[1] = iVar2;
                      piVar12[2] = iVar4;
                      goto LAB_0001a0e4;
                    }
                  }
                  else {
LAB_0001a0e4:
                    iVar2 = FUN_0002f548(pcVar8);
                    if (iVar2 != 0) {
                      iVar4 = *piVar12 * 0x10;
                      *(int *)(piVar12[1] + iVar4) = iVar2;
                      *(undefined4 *)(piVar12[1] + iVar4 + 4) = 0;
                      *(undefined4 *)(piVar12[1] + iVar4 + 8) = 0;
                      *(undefined4 *)(piVar12[1] + iVar4 + 0xc) = 0;
                      iVar7 = piVar12[1] + iVar4;
                      iVar2 = *(int *)(iVar7 + 0xc);
                      if (iVar2 == 0) {
                        iVar2 = 8;
                        local_9c = 1;
                      }
                      else {
                        local_9c = iVar2 << 1;
                        iVar2 = iVar2 << 4;
                      }
                      iVar2 = FUN_000305b0(*(undefined4 *)(iVar7 + 8),iVar2);
                      if (iVar2 == 0) {
                        FUN_000305a8(*(undefined4 *)(piVar12[1] + iVar4));
                        *(undefined4 *)(piVar12[1] + iVar4) = 0;
                      }
                      else {
                        *(int *)(iVar7 + 8) = iVar2;
                        *(int *)(iVar7 + 0xc) = local_9c;
                        *piVar12 = *piVar12 + 1;
                        if (piVar12[1] + iVar4 != 0) {
                          local_38 = *local_3c + -1;
                          local_34 = local_90;
                          if (local_30 != local_90) {
                            local_34 = local_90 + local_7c[0];
                          }
                          local_2c = local_2c + 1;
                          FUN_000305a8(pcVar8);
                          if (local_30 <= local_34) break;
                          goto LAB_00019e8a;
                        }
                      }
                    }
                  }
LAB_0001a03e:
                  FUN_000305a8(pcVar8);
                  FUN_00019d5c(local_3c);
                  goto LAB_0001a04a;
                }
                if (!(cVar1 == '\n' || cVar1 == '\0')) {
                  uVar3 = (uint)(byte)(cVar1 - 9);
                  if (uVar3 < 0x18) {
                    do {
                      if (-1 < (int)((0x800019U >> uVar3) << 0x1f)) break;
                      pcVar8 = pcVar8 + 1;
                      cVar1 = *pcVar8;
                      uVar3 = (uint)(byte)(cVar1 - 9);
                      if (cVar1 == '\0' || cVar1 == '\n') goto LAB_00019e66;
                    } while (uVar3 < 0x18);
                  }
                  else if (cVar1 == '#') goto LAB_00019e66;
                  if (local_38 < 0) {
                    FUN_00024214(param_2,"org.freedesktop.DBus.Error.Failed",
                                 "invalid service file: key=value before [Section]");
                    return (int *)0x0;
                  }
                  iVar4 = FUN_00030e10(piVar6,local_34,&local_98,&local_94);
                  iVar2 = local_34;
                  if (iVar4 == 0) {
                    local_98 = local_30;
                  }
                  if (local_34 < local_98) {
                    pbVar5 = (byte *)(local_34 + -1 + local_4c);
                    iVar4 = local_34;
                    while( true ) {
                      pbVar5 = pbVar5 + 1;
                      uVar3 = (uint)*pbVar5;
                      if (-1 < (int)((uint)(byte)(&DAT_00040424)[uVar3] << 0x1f)) break;
                      iVar4 = iVar4 + 1;
                      if (iVar4 == local_98) goto LAB_0001a232;
                    }
                    if (local_34 != iVar4) {
                      if (uVar3 == 0x5b) {
                        local_34 = local_98;
                        if (local_30 != local_98) {
                          local_34 = local_98 + local_94;
                        }
                      }
                      else {
                        iVar7 = iVar4;
                        if (iVar4 < local_98) {
                          pbVar5 = (byte *)(local_4c + iVar4);
                          while (uVar3 == 0x20) {
                            iVar7 = iVar7 + 1;
                            if (iVar7 == local_98) goto LAB_0001a232;
                            pbVar5 = pbVar5 + 1;
                            uVar3 = (uint)*pbVar5;
                          }
                          if (uVar3 != 0x3d) {
                            pcVar10 = "org.freedesktop.DBus.DesktopParseError.InvalidChars";
                            pcVar8 = "Invalid characters in key name";
                            goto LAB_0001a01c;
                          }
                        }
                        else if (iVar4 == local_98) {
LAB_0001a232:
                          pcVar10 = "org.freedesktop.DBus.DesktopParseError.InvalidSyntax";
                          pcVar8 = "No \'=\' in key/value pair";
                          goto LAB_0001a01c;
                        }
                        iVar9 = iVar7 + 1;
                        if (iVar9 < local_98) {
                          pcVar8 = (char *)(iVar7 + local_4c);
                          do {
                            pcVar8 = pcVar8 + 1;
                            if (*pcVar8 != ' ') break;
                            iVar9 = iVar9 + 1;
                          } while (iVar9 != local_98);
                        }
                        pcVar8 = (char *)FUN_00019c14(piVar6,piVar6,iVar9,local_98,param_2);
                        if (pcVar8 == (char *)0x0) {
LAB_0001a1d2:
                          FUN_00019d5c(local_3c);
                          FUN_000309b0(piVar6);
                          return (int *)0x0;
                        }
                        iVar11 = local_3c[1] + local_38 * 0x10;
                        iVar7 = *(int *)(iVar11 + 0xc);
                        iVar9 = *(int *)(iVar11 + 4);
                        if (iVar7 == iVar9) {
                          if (iVar7 == 0) {
                            iVar7 = 8;
                            iVar13 = 1;
                          }
                          else {
                            iVar13 = iVar7 << 1;
                            iVar7 = iVar7 << 4;
                          }
                          iVar7 = FUN_000305b0(*(undefined4 *)(iVar11 + 8),iVar7);
                          if (iVar7 == 0) goto LAB_0001a03e;
                          iVar9 = *(int *)(iVar11 + 4);
                          *(int *)(iVar11 + 8) = iVar7;
                          *(int *)(iVar11 + 0xc) = iVar13;
                        }
                        else {
                          iVar7 = *(int *)(iVar11 + 8);
                        }
                        piVar12 = (int *)(iVar7 + iVar9 * 8);
                        *(int *)(iVar11 + 4) = iVar9 + 1;
                        piVar12[0] = 0;
                        piVar12[1] = 0;
                        iVar7 = FUN_0003096c(local_7c);
                        if (iVar7 == 0) goto LAB_0001a03e;
                        iVar2 = thunk_FUN_0003090c(piVar6,iVar2,iVar4 - iVar2,local_7c,0);
                        if (iVar2 == 0) {
LAB_0001a188:
                          FUN_000309b0(local_7c);
                          FUN_000305a8(pcVar8);
                          FUN_00019d5c(local_3c);
                          FUN_000309b0(piVar6);
                          FUN_0002410c(param_2,"org.freedesktop.DBus.Error.NoMemory",
                                       "Memory allocation failure in message bus");
                          return (int *)0x0;
                        }
                        iVar2 = FUN_00030a68(local_7c,&local_90);
                        if (iVar2 == 0) goto LAB_0001a188;
                        FUN_000309b0(local_7c);
                        *piVar12 = local_90;
                        piVar12[1] = (int)pcVar8;
                        local_34 = local_98;
                        if (local_30 != local_98) {
                          local_34 = local_98 + local_94;
                        }
                      }
                      goto LAB_00019e7a;
                    }
                  }
                  pcVar10 = "org.freedesktop.DBus.DesktopParseError.InvalidSyntax";
                  pcVar8 = "Empty key name";
LAB_0001a01c:
                  FUN_00019bcc(piVar6,pcVar8,pcVar10,param_2);
                  FUN_00019d5c(local_3c);
                  FUN_000309b0(piVar6);
                  return (int *)0x0;
                }
LAB_00019e66:
                iVar2 = FUN_00030e10(piVar6,local_34,&local_90,local_7c);
                if (iVar2 == 0) {
                  local_34 = local_30;
                }
                else {
                  local_34 = local_90;
                  if (local_30 != local_90) {
                    local_34 = local_90 + local_7c[0];
                  }
                }
LAB_00019e7a:
                local_2c = local_2c + 1;
              } while (local_34 < local_30);
            }
            FUN_000309b0(piVar6);
            return local_3c;
          }
LAB_0001a04a:
          FUN_000309b0(piVar6);
          goto LAB_0001a04e;
        }
        FUN_000309b0(piVar6);
        FUN_00024214(param_2,"org.freedesktop.DBus.Error.Failed","invalid UTF-8");
      }
    }
    else {
      FUN_00024214(param_2,"org.freedesktop.DBus.Error.Failed",
                   "Desktop file size (%ld bytes) is too large");
    }
  }
  return (int *)0x0;
}
