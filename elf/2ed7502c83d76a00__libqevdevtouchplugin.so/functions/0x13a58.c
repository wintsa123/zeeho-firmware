// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00014588、FUN_000145f2、QHashData::firstNode、FUN_000138b0、FUN_000140fe，操作全局量 LAB_00013a86、LAB_00013b28，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013a58
// 地址：0x13a58
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

void FUN_00013a58(int param_1,int param_2)

{
  short sVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  bool bVar13;
  int local_3c;
  undefined4 local_38;
  int *local_34;
  int local_30;
  int local_2c;

  if (*(short *)(param_2 + 8) == 3) {
    sVar1 = *(short *)(param_2 + 10);
    cVar2 = *(char *)(param_1 + 0x88);
    if (sVar1 == 0x35) {
LAB_00013a86:
      iVar3 = *(int *)(param_1 + 0x38);
      if (iVar3 < *(int *)(param_2 + 0xc)) {
        puVar9 = (undefined4 *)(param_1 + 0x38);
      }
      else {
        puVar9 = (undefined4 *)(param_2 + 0xc);
        iVar3 = *(int *)(param_2 + 0xc);
      }
      if (iVar3 <= *(int *)(param_1 + 0x34)) {
        puVar9 = (undefined4 *)(param_1 + 0x34);
      }
      *(undefined4 *)(param_1 + 0x18) = *puVar9;
      if (cVar2 != '\0') {
        iVar3 = FUN_00014588(param_1 + 0xc,param_1 + 0x30);
        *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(param_1 + 0x18);
      }
      if (*(char *)(param_1 + 0x58) == '\0') goto LAB_00013b28;
      iVar3 = FUN_00014588(param_1 + 0xc,param_1 + 0x30);
      *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(param_1 + 0x18);
    }
    else {
      if (cVar2 == '\0') {
        bVar13 = sVar1 == 0x36;
LAB_00013e40:
        if (!bVar13) {
          if (sVar1 != 0x39) {
            if (sVar1 == 0x30) {
              iVar3 = *(int *)(param_2 + 0xc);
              *(int *)(param_1 + 0x20) = iVar3;
              if (iVar3 == 0) {
                *(undefined4 *)(param_1 + 0x28) = 8;
              }
              if (*(char *)(param_1 + 0x58) != '\0') {
                iVar3 = FUN_00014588(param_1 + 0xc,param_1 + 0x30);
                *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_1 + 0x20);
              }
            }
            else if (sVar1 == 0x18) {
              iVar3 = *(int *)(param_1 + 0x48);
              if (iVar3 < *(int *)(param_2 + 0xc)) {
                puVar9 = (undefined4 *)(param_1 + 0x48);
              }
              else {
                puVar9 = (undefined4 *)(param_2 + 0xc);
                iVar3 = *(int *)(param_2 + 0xc);
              }
              if (iVar3 <= *(int *)(param_1 + 0x44)) {
                puVar9 = (undefined4 *)(param_1 + 0x44);
              }
              *(undefined4 *)(param_1 + 0x24) = *puVar9;
              if ((*(char *)(param_1 + 0x58) != '\0') || (cVar2 != '\0')) {
                iVar3 = FUN_00014588(param_1 + 0xc,param_1 + 0x30);
                *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(param_1 + 0x24);
              }
            }
            else if (sVar1 == 0x2f) {
              *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0xc);
            }
            goto LAB_00013b28;
          }
          iVar3 = *(int *)(param_2 + 0xc);
          *(int *)(param_1 + 0x14) = iVar3;
          if (*(char *)(param_1 + 0x58) == '\0') goto LAB_00013b28;
          if (iVar3 != -1) {
            iVar3 = FUN_00014588(param_1 + 0xc,param_1 + 0x30);
            *(undefined4 *)(iVar3 + 0x14) = 1;
            puVar9 = (undefined4 *)FUN_00014588(param_1 + 0xc,param_1 + 0x30);
            *puVar9 = *(undefined4 *)(param_1 + 0x14);
            goto LAB_00013b28;
          }
          goto LAB_00013b0c;
        }
      }
      else {
        if (sVar1 == 0) goto LAB_00013a86;
        if (sVar1 != 0x36) {
          bVar13 = sVar1 == 1;
          goto LAB_00013e40;
        }
      }
      iVar3 = *(int *)(param_1 + 0x40);
      if (iVar3 < *(int *)(param_2 + 0xc)) {
        puVar9 = (undefined4 *)(param_1 + 0x40);
      }
      else {
        puVar9 = (undefined4 *)(param_2 + 0xc);
        iVar3 = *(int *)(param_2 + 0xc);
      }
      if (iVar3 <= *(int *)(param_1 + 0x3c)) {
        puVar9 = (undefined4 *)(param_1 + 0x3c);
      }
      *(undefined4 *)(param_1 + 0x1c) = *puVar9;
      if (cVar2 != '\0') {
        iVar3 = FUN_00014588(param_1 + 0xc,param_1 + 0x30);
        *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(param_1 + 0x1c);
      }
      if (*(char *)(param_1 + 0x58) == '\0') goto LAB_00013b28;
      iVar3 = FUN_00014588(param_1 + 0xc,param_1 + 0x30);
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(param_1 + 0x1c);
    }
    iVar3 = FUN_00014588(param_1 + 0xc,param_1 + 0x30);
    if (*(int *)(iVar3 + 0x14) != 4) goto LAB_00013b28;
    iVar3 = FUN_00014588(param_1 + 0xc,param_1 + 0x30);
    uVar10 = 2;
  }
  else {
    if ((*(short *)(param_2 + 8) != 1) || (*(char *)(param_1 + 0x58) != '\0')) {
      if (*(int *)(param_2 + 8) == 0x20000) {
        if (*(int *)(param_1 + 4) != 0) {
          local_34 = *(int **)(param_1 + 0x14);
          if (local_34 == (int *)0xffffffff) {
            local_34 = *(int **)(*(int *)(param_1 + 0xc) + 0xc);
          }
          FUN_000145f2(param_1 + 0xc,&local_34,param_1 + 0x14);
          *(undefined4 *)(param_1 + 0x24) = 0;
          *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
          *(undefined4 *)(param_1 + 0x18) = 0;
          *(undefined4 *)(param_1 + 0x1c) = 0;
          *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
          *(undefined4 *)(param_1 + 0x28) = 1;
          *(undefined4 *)(param_1 + 0x2c) = 0;
        }
      }
      else if (*(int *)(param_2 + 8) == 0) {
        if ((*(int *)(*(QHashData **)(param_1 + 0xc) + 0xc) != 0) &&
           (iVar3 = QHashData::firstNode(*(QHashData **)(param_1 + 0xc)),
           *(int *)(iVar3 + 0xc) == -1)) {
          FUN_000138b0(param_1);
        }
        local_34 = *(int **)(param_1 + 8);
        piVar11 = (int *)(param_1 + 0xc);
        *(undefined4 **)(param_1 + 8) = &QListData::shared_null;
        FUN_000140fe(&local_34);
        local_3c = 0;
        local_30 = 0;
        local_2c = 0;
        local_34 = piVar11;
        FUN_000143ce(piVar11);
        puVar9 = *(undefined4 **)(param_1 + 0xc);
        iVar3 = param_1 + 0x10;
        if (puVar9 != &QHashData::shared_null) {
          *(byte *)(puVar9 + 8) = *(byte *)(puVar9 + 8) & 0xfe;
        }
        local_30 = FUN_000143dc(local_34);
        piVar6 = local_34;
        FUN_000143ce(local_34);
        local_2c = *piVar6;
LAB_00013c84:
        do {
          if (*local_34 == local_30) goto LAB_00013d4e;
          FUN_000141aa(&local_34);
          iVar5 = local_2c;
          iVar12 = local_2c + 0xc;
          if (*(int *)(local_2c + 0x20) != 0) {
            if (*(char *)(param_1 + 0x58) == '\0') {
              local_38 = *(undefined4 *)(local_2c + 0xc);
              iVar4 = FUN_00014572(iVar3,&local_38);
              if (iVar4 != 0) {
                if (*(int *)(*(int *)(param_1 + 0x10) + 0xc) == 0) {
LAB_00013cdc:
                  iVar8 = 0;
                  uVar10 = 0xffffffff;
                  iVar7 = 0;
                }
                else {
                  piVar6 = (int *)FUN_0001452e(iVar3,&local_38,0);
                  iVar4 = *piVar6;
                  if (iVar4 == *(int *)(param_1 + 0x10)) goto LAB_00013cdc;
                  iVar7 = *(int *)(iVar4 + 0x10);
                  iVar8 = *(int *)(iVar4 + 0x14);
                  uVar10 = *(undefined4 *)(iVar4 + 0x18);
                }
                if (*(int *)(iVar5 + 0x20) == 8) {
                  *(int *)(iVar5 + 0x10) = iVar7;
                  *(int *)(iVar5 + 0x14) = iVar8;
                  *(undefined4 *)(iVar5 + 0x18) = uVar10;
                }
                else {
                  if (iVar7 == *(int *)(iVar5 + 0x10)) {
                    if (*(int *)(iVar5 + 0x14) == iVar8) {
                      uVar10 = 4;
                    }
                    else {
                      uVar10 = 2;
                    }
                  }
                  else {
                    uVar10 = 2;
                  }
                  *(undefined4 *)(iVar5 + 0x20) = uVar10;
                }
              }
              if (((*(char *)(param_1 + 0x58) == '\0') && (*(int *)(iVar5 + 0x20) == 8)) &&
                 (iVar5 = FUN_00014572(iVar3,&local_38), iVar5 == 0)) {
                FUN_0001450c(&local_34);
                goto LAB_00013c84;
              }
            }
            else {
              local_38 = *(undefined4 *)(local_2c + 8);
            }
            FUN_0001374e(param_1,iVar12,&local_3c);
          }
        } while( true );
      }
      goto LAB_00013b28;
    }
    if ((*(short *)(param_2 + 10) != 0x14a) || (*(int *)(param_2 + 0xc) != 0)) goto LAB_00013b28;
LAB_00013b0c:
    iVar3 = FUN_00014588(param_1 + 0xc,param_1 + 0x30);
    uVar10 = 8;
  }
  *(undefined4 *)(iVar3 + 0x14) = uVar10;
LAB_00013b28:
  *(uint *)(param_1 + 4) = (uint)*(ushort *)(param_2 + 8);
  return;
LAB_00013d4e:
  FUN_000144b0(&local_34,param_1 + 0x10);
  while (local_30 != *local_34) {
    FUN_000141aa(&local_34);
    iVar3 = local_2c;
    if (*(char *)(param_1 + 0x58) == '\0') {
      local_38 = *(undefined4 *)(local_2c + 0xc);
    }
    else {
      local_38 = *(undefined4 *)(local_2c + 8);
    }
    iVar5 = FUN_00014572(piVar11,&local_38);
    if (iVar5 == 0) {
      *(undefined4 *)(iVar3 + 0x20) = 8;
      FUN_0001374e(param_1,iVar3 + 0xc,&local_3c);
    }
  }
  FUN_000144b0(&local_34,piVar11);
  while (local_30 != *local_34) {
    FUN_000141aa(&local_34);
    if (*(int *)(local_2c + 0x20) == 8) {
      if (*(char *)(param_1 + 0x58) == '\0') {
        FUN_0001450c(&local_34);
      }
      else {
        *(undefined4 *)(local_2c + 0x20) = 0;
      }
    }
    else {
      *(undefined4 *)(local_2c + 0x20) = 4;
    }
  }
  FUN_00012a80(param_1 + 0x10,*(undefined4 *)(param_1 + 0xc));
  if ((*(char *)(param_1 + 0x58) == '\0') && (*(char *)(param_1 + 0x88) == '\0')) {
    local_38 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = &QHashData::shared_null;
    FUN_00014114(&local_38);
  }
  if ((*(int *)(*(int *)(param_1 + 8) + 0xc) != *(int *)(*(int *)(param_1 + 8) + 8)) &&
     (local_3c != 4)) {
    FUN_00012d52(param_1);
  }
  puVar9 = (undefined4 *)*local_34;
  if (puVar9 != &QHashData::shared_null) {
    *(byte *)(puVar9 + 8) = *(byte *)(puVar9 + 8) | 1;
  }
  goto LAB_00013b28;
}
