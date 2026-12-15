// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af4e54、FUN_41b706fa，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b6eefe
// 地址：0x41b6eefe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b6eefe(int param_1,int param_2,int param_3,undefined4 param_4,byte *param_5,int param_6,
                 int param_7,int param_8)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;

  uVar2 = FUN_41af4e54(param_4);
  uVar6 = *(uint *)(param_1 + 0x20) & 0xfffffffe;
  iVar3 = *(uint *)(param_1 + 0x20) * param_3 + param_2 * 2 + *(int *)(param_1 + 0x28);
  if (param_6 < 9) {
    while (bVar9 = param_7 != 0, param_7 = param_7 + -1, bVar9) {
      iVar4 = 0;
      iVar7 = 0;
      for (bVar1 = *param_5; bVar1 != 0; bVar1 = bVar1 << 1) {
        if ((bVar1 & 0x80) == 0) {
          if (iVar4 == 0) {
            iVar7 = iVar7 + 1;
          }
          else {
            iVar5 = iVar7 * 2;
            iVar7 = iVar7 + iVar4 + 1;
            FUN_41b706fa(iVar3 + iVar5,uVar2,iVar4);
            iVar4 = 0;
          }
        }
        else {
          iVar4 = iVar4 + 1;
        }
      }
      if (iVar4 != 0) {
        FUN_41b706fa(iVar3 + iVar7 * 2,uVar2,iVar4);
      }
      iVar3 = iVar3 + uVar6;
      param_5 = param_5 + param_8;
    }
  }
  else {
    while (bVar9 = param_7 != 0, param_7 = param_7 + -1, bVar9) {
      iVar4 = 0;
      iVar5 = 0;
      iVar7 = 0;
      do {
        iVar8 = 0;
        bVar1 = param_5[iVar7 >> 3];
        do {
          if ((int)((uint)bVar1 << 0x18) < 0) {
            iVar4 = iVar4 + 1;
          }
          else {
            if (iVar4 == 0) {
              iVar5 = iVar5 + 1;
            }
            else {
              FUN_41b706fa(iVar3 + iVar5 * 2,uVar2);
              iVar5 = iVar5 + iVar4 + 1;
            }
            if (bVar1 == 0) {
              iVar5 = iVar5 + (7 - iVar8);
              iVar4 = 0;
              break;
            }
            iVar4 = 0;
          }
          iVar8 = iVar8 + 1;
          bVar1 = bVar1 << 1;
        } while (iVar8 != 8);
        iVar7 = iVar7 + 8;
      } while (iVar7 < param_6);
      if (iVar4 != 0) {
        FUN_41b706fa(iVar3 + iVar5 * 2,uVar2);
      }
      iVar3 = iVar3 + uVar6;
      param_5 = param_5 + param_8;
    }
  }
  return;
}
