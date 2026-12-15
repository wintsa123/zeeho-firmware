// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e1cc00、strlen、strcmp，操作全局量 LAB_41e1cd26，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e1cc54
// 地址：0x41e1cc54
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool FUN_41e1cc54(short *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short *psVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  short *psVar7;
  undefined4 *puVar8;
  short *psVar9;
  int iVar10;
  int iVar11;

  uVar5 = *(uint *)(param_2 + 8);
  uVar6 = uVar5;
  if (2 < uVar5) {
    uVar6 = 3;
  }
  if ((*(uint *)(param_1 + 6) == uVar6) &&
     (((ushort)param_1[0xe6] == 0 || ((uint)(ushort)param_1[0xe6] == *(uint *)(param_1 + 6))))) {
    psVar7 = param_1;
    uVar4 = 0;
    if (uVar5 != 0) {
      do {
        psVar9 = psVar7 + 8;
        psVar7 = psVar7 + 8;
        uVar5 = uVar4 + 1;
        if (*psVar9 == 0) {
          psVar1 = *(short **)(param_1 + uVar4 * 2 + 0xf2);
          if (*psVar1 != 10) {
            return false;
          }
        }
        else {
          psVar1 = psVar7;
          if (*psVar9 != 2) {
            return false;
          }
        }
        iVar10 = FUN_41e1cc00(psVar1,*(undefined4 *)(*(int *)(param_2 + 4) + uVar4 * 4),uVar4,
                              *(int *)(param_2 + 4),param_4);
        if (iVar10 == 0) {
          return false;
        }
        uVar4 = uVar5;
      } while (uVar5 < uVar6);
    }
    psVar7 = *(short **)(param_1 + 0x22);
    if (psVar7 == (short *)0x0) {
      if (*(int *)(param_2 + 0x10) == 0) {
        return (char)param_1[0x30] == '\0';
      }
    }
    else if (psVar7 == param_1 + 0x30) {
      iVar10 = *(int *)(param_2 + 0x10);
      if (iVar10 != 0) {
        iVar11 = 0;
        uVar6 = 0;
        puVar8 = (undefined4 *)(*(int *)(param_2 + 0xc) + -4);
        psVar9 = param_1 + 0x24;
        do {
          iVar11 = iVar11 + 1;
          sVar2 = strlen((char *)psVar7);
          puVar8 = puVar8 + 1;
          uVar6 = uVar6 + sVar2 + 1;
          iVar3 = strcmp((char *)psVar7,(char *)*puVar8);
          if (iVar3 != 0) {
            return false;
          }
          if (iVar11 == iVar10) goto LAB_41e1cd26;
          psVar7 = *(short **)psVar9;
          psVar9 = psVar9 + 2;
        } while (psVar7 != (short *)0x0);
        if (iVar11 != 6 && uVar6 < 0x1d) {
          return false;
        }
      }
LAB_41e1cd26:
      uVar5 = *(uint *)(param_2 + 0x18);
      uVar6 = uVar5;
      if (9 < uVar5) {
        uVar6 = 10;
      }
      if (uVar6 == *(byte *)(param_1 + 0xb2) >> 4) {
        if (uVar5 != 0) {
          uVar5 = 0;
          do {
            if (*(int *)(param_1 + uVar5 * 4 + 0xb4) !=
                *(int *)(*(int *)(param_2 + 0x14) + uVar5 * 8)) {
              return false;
            }
            iVar11 = uVar5 * 4;
            iVar10 = uVar5 * 8;
            uVar5 = uVar5 + 1;
            if (*(int *)(param_1 + iVar11 + 0xb6) != *(int *)(*(int *)(param_2 + 0x14) + 4 + iVar10)
               ) {
              return false;
            }
          } while (uVar5 < uVar6);
        }
        return true;
      }
    }
  }
  return false;
}
