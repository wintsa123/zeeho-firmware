// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415cd648，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415ced5e
// 地址：0x415ced5e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415ced5e(undefined4 param_1,int param_2,int param_3,int param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;

  iVar10 = 0;
  iVar5 = *param_5;
  iVar2 = *(int *)(iVar5 + 0xc);
  uVar11 = *(undefined4 *)(iVar5 + 4);
  do {
    if (param_3 <= iVar10) {
      return 0;
    }
    iVar9 = *(int *)(param_2 + 8);
    iVar3 = iVar9 + param_4;
    uVar6 = *(uint *)(iVar9 + param_4);
    uVar7 = *(uint *)(iVar3 + 4);
    uVar1 = *(uint *)(iVar3 + 0xc);
    uVar12 = *(uint *)(iVar3 + 0x14);
    uVar8 = *(uint *)(iVar3 + 0x10);
    uVar4 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
            uVar12 >> 0x18;
    if (uVar12 != 0) {
      uVar4 = uVar4 + iVar9;
    }
    iVar3 = FUN_415cd648(iVar5 + iVar2,uVar11,
                         uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                         uVar6 >> 0x18,
                         uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                         uVar7 >> 0x18,
                         uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                         uVar1 >> 0x18,
                         iVar9 + (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 |
                                  (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18),uVar4);
    if (iVar3 != 0) {
      iVar9 = *(int *)(param_2 + 8) + param_4;
      uVar1 = *(uint *)(iVar9 + 0x18);
      uVar4 = *(uint *)(iVar9 + 0x1c);
      if (uVar1 == 0) {
        return iVar3;
      }
      iVar9 = FUN_415ced5e(param_1,param_2,
                           uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8
                           | uVar1 >> 0x18,
                           uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8
                           | uVar4 >> 0x18,param_5);
      if (iVar9 != 0) {
        return iVar3;
      }
    }
    iVar10 = iVar10 + 1;
    param_4 = param_4 + 0x20;
  } while( true );
}
