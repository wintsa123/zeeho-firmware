// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0002de4a、FUN_0002e7f2、FUN_0002e2f2、FUN_0002ddd4，使用字符串 "bn_sqrt.c"，并访问全局量 LAB_000a883c，根据条件分支处理。
// 名称：FUN_000a8148
// 地址：0xa8148
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000a8148(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  bool bVar10;
  int local_1c;
  int local_18;
  int local_14;
  int local_c;

  bVar10 = true;
  local_c = param_1;
  if ((((int)param_3[1] < 1) || ((*(uint *)*param_3 & 1) == 0)) ||
     ((param_3[1] == 1 && (*(int *)*param_3 == 1)))) {
    if ((param_3[1] != 1) || (*(int *)*param_3 != 2)) {
      FUN_00020326(3,0x79,0x70,"bn_sqrt.c",0x5e);
      return 0;
    }
    if (param_1 == 0) {
      local_c = FUN_0002de4a();
    }
    if (local_c != 0) {
      uVar2 = FUN_0002e7f2(param_2,0);
      iVar3 = FUN_0002e2f2(local_c,uVar2);
      if (iVar3 != 0) {
        return local_c;
      }
      if (local_c != param_1) {
        FUN_0002ddd4(local_c);
      }
      return 0;
    }
  }
  else if ((param_2[1] == 0) ||
          (((param_2[1] == 1 && (*(int *)*param_2 == 1)) && (param_2[3] == 0)))) {
    if (param_1 == 0) {
      local_c = FUN_0002de4a();
    }
    if (local_c != 0) {
      if (((param_2[1] == 1) && (*(int *)*param_2 == 1)) && (param_2[3] == 0)) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      iVar3 = FUN_0002e2f2(local_c,uVar2);
      if (iVar3 != 0) {
        return local_c;
      }
      if (local_c != param_1) {
        FUN_0002ddd4(local_c);
      }
      return 0;
    }
  }
  else {
    FUN_0005f7c8(param_4);
    uVar2 = FUN_0005f884(param_4);
    puVar4 = (undefined4 *)FUN_0005f884(param_4);
    iVar3 = FUN_0005f884(param_4);
    puVar5 = (undefined4 *)FUN_0005f884(param_4);
    iVar6 = FUN_0005f884(param_4);
    puVar7 = (undefined4 *)FUN_0005f884(param_4);
    if (puVar7 != (undefined4 *)0x0) {
      if (param_1 == 0) {
        local_c = FUN_0002de4a();
      }
      if ((local_c != 0) && (iVar8 = FUN_0008a36a(uVar2,param_2,param_3,param_4), iVar8 != 0)) {
        local_14 = 1;
        while (iVar8 = FUN_0002e7f2(param_3,local_14), iVar8 == 0) {
          local_14 = local_14 + 1;
        }
        if (local_14 == 1) {
          iVar8 = FUN_0002f676(iVar3,param_3,2);
          if (iVar8 == 0) goto LAB_000a883c;
          *(undefined4 *)(iVar3 + 0xc) = 0;
          iVar8 = FUN_0002f970(iVar3,1);
          if (iVar8 == 0) goto LAB_000a883c;
          iVar3 = FUN_00088dca(local_c,uVar2,iVar3,param_3,param_4);
        }
        else {
          if (local_14 != 2) {
            iVar8 = FUN_0002e0ee(iVar3,param_3);
            if (iVar8 != 0) {
              *(undefined4 *)(iVar3 + 0xc) = 0;
              local_18 = 2;
              do {
                if (local_18 < 0x16) {
                  iVar8 = FUN_0002e2f2(puVar7,local_18);
joined_r0x000a849e:
                  if (iVar8 == 0) goto LAB_000a883c;
                }
                else {
                  uVar9 = FUN_0002dd30(param_3);
                  iVar8 = FUN_0008a984(puVar7,uVar9,0,0);
                  if (iVar8 == 0) goto LAB_000a883c;
                  iVar8 = FUN_0002e502(puVar7,param_3);
                  if (-1 < iVar8) {
                    if (param_3[3] == 0) {
                      pcVar1 = FUN_0002da22;
                    }
                    else {
                      pcVar1 = FUN_0002d698;
                    }
                    iVar8 = (*(pcVar1 + 1))(puVar7,puVar7,param_3);
                    if (iVar8 == 0) goto LAB_000a883c;
                  }
                  if (puVar7[1] == 0) {
                    iVar8 = FUN_0002e2f2(puVar7,local_18);
                    goto joined_r0x000a849e;
                  }
                }
                iVar8 = FUN_000a7ea6(puVar7,iVar3,param_4);
                if (iVar8 < -1) goto LAB_000a883c;
                if (iVar8 == 0) {
                  FUN_00020326(3,0x79,0x70,"bn_sqrt.c",0xec);
                  goto LAB_000a883c;
                }
              } while ((iVar8 == 1) && (local_18 = local_18 + 1, local_18 < 0x52));
              if (iVar8 == -1) {
                iVar8 = FUN_0002f676(iVar3,iVar3,local_14);
                if ((iVar8 != 0) &&
                   (iVar8 = FUN_00088dca(puVar7,puVar7,iVar3,param_3,param_4), iVar8 != 0)) {
                  if ((puVar7[1] == 1) && ((*(int *)*puVar7 == 1 && (puVar7[3] == 0)))) {
                    FUN_00020326(3,0x79,0x70,"bn_sqrt.c",0x105);
                  }
                  else {
                    iVar3 = FUN_0002f3d0(puVar5,iVar3);
                    if (iVar3 != 0) {
                      if (puVar5[1] == 0) {
                        iVar3 = FUN_0008a36a(puVar5,uVar2,param_3,param_4);
                        if (iVar3 == 0) goto LAB_000a883c;
                        if (puVar5[1] == 0) {
                          FUN_0002e2f2(local_c,0);
                          bVar10 = false;
                          goto LAB_000a883c;
                        }
                        iVar3 = FUN_0002e2f2(iVar6,1);
                        if (iVar3 == 0) goto LAB_000a883c;
                      }
                      else {
                        iVar3 = FUN_00088dca(iVar6,uVar2,puVar5,param_3,param_4);
                        if (iVar3 == 0) goto LAB_000a883c;
                        if (*(int *)(iVar6 + 4) == 0) {
                          FUN_0002e2f2(local_c,0);
                          bVar10 = false;
                          goto LAB_000a883c;
                        }
                      }
                      iVar3 = FUN_0008a548(puVar4,iVar6,param_3,param_4);
                      if (((iVar3 != 0) &&
                          (iVar3 = FUN_0008a4c4(puVar4,puVar4,uVar2,param_3,param_4), iVar3 != 0))
                         && (iVar3 = FUN_0008a4c4(iVar6,iVar6,uVar2,param_3,param_4), iVar3 != 0)) {
                        while( true ) {
                          if (((puVar4[1] == 1) && (*(int *)*puVar4 == 1)) && (puVar4[3] == 0)) {
                            iVar3 = FUN_0002e0ee(local_c,iVar6);
                            goto joined_r0x000a8650;
                          }
                          local_18 = 1;
                          iVar3 = FUN_0008a548(puVar5,puVar4,param_3,param_4);
                          while( true ) {
                            if (iVar3 == 0) goto LAB_000a883c;
                            if (((puVar5[1] == 1) && (*(int *)*puVar5 == 1)) && (puVar5[3] == 0))
                            break;
                            local_18 = local_18 + 1;
                            if (local_18 == local_14) {
                              FUN_00020326(3,0x79,0x6f,"bn_sqrt.c",0x15a);
                              goto LAB_000a883c;
                            }
                            iVar3 = FUN_0008a4c4(puVar5,puVar5,puVar5,param_3,param_4);
                          }
                          iVar3 = FUN_0002e0ee(puVar5,puVar7);
                          if (iVar3 == 0) break;
                          local_1c = local_14 - local_18;
                          while (local_1c = local_1c + -1, 0 < local_1c) {
                            iVar3 = FUN_0008a548(puVar5,puVar5,param_3,param_4);
                            if (iVar3 == 0) goto LAB_000a883c;
                          }
                          iVar3 = FUN_0008a4c4(puVar7,puVar5,puVar5,param_3,param_4);
                          if (((iVar3 == 0) ||
                              (iVar3 = FUN_0008a4c4(iVar6,iVar6,puVar5,param_3,param_4), iVar3 == 0)
                              ) || (iVar3 = FUN_0008a4c4(puVar4,puVar4,puVar7,param_3,param_4),
                                   iVar3 == 0)) break;
                          local_14 = local_18;
                        }
                      }
                    }
                  }
                }
              }
              else {
                FUN_00020326(3,0x79,0x71,"bn_sqrt.c",0xf9);
              }
            }
            goto LAB_000a883c;
          }
          iVar8 = FUN_0008a5ba(puVar5,uVar2,param_3);
          if ((iVar8 == 0) || (iVar8 = FUN_0002f676(iVar3,param_3,3), iVar8 == 0))
          goto LAB_000a883c;
          *(undefined4 *)(iVar3 + 0xc) = 0;
          iVar3 = FUN_00088dca(puVar4,puVar5,iVar3,param_3,param_4);
          if ((((iVar3 == 0) ||
               ((iVar3 = FUN_0008a548(puVar7,puVar4,param_3,param_4), iVar3 == 0 ||
                (iVar3 = FUN_0008a4c4(puVar5,puVar5,puVar7,param_3,param_4), iVar3 == 0)))) ||
              (iVar3 = FUN_0002fa8e(puVar5,1), iVar3 == 0)) ||
             ((iVar3 = FUN_0008a4c4(iVar6,uVar2,puVar4,param_3,param_4), iVar3 == 0 ||
              (iVar3 = FUN_0008a4c4(iVar6,iVar6,puVar5,param_3,param_4), iVar3 == 0))))
          goto LAB_000a883c;
          iVar3 = FUN_0002e0ee(local_c,iVar6);
        }
joined_r0x000a8650:
        if (iVar3 != 0) {
          iVar3 = FUN_0008a548(iVar6,local_c,param_3,param_4);
          bVar10 = iVar3 == 0;
          if ((!bVar10) && (iVar3 = FUN_0002e584(iVar6,uVar2), iVar3 != 0)) {
            FUN_00020326(3,0x79,0x6f,"bn_sqrt.c",0x178);
            bVar10 = true;
          }
        }
      }
    }
  }
LAB_000a883c:
  if (bVar10) {
    if ((local_c != 0) && (local_c != param_1)) {
      FUN_0002dd6e(local_c);
    }
    local_c = 0;
  }
  FUN_0005f82e(param_4);
  return local_c;
}
