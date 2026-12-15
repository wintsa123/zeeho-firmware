// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000977e0、FUN_0009e9e4、FUN_000913aa、FUN_000971dc、FUN_0009905c，操作全局量 DAT_000d9268、DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006076c
// 地址：0x6076c
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0006076c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 local_40;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar2 = FUN_000977e0(DAT_000d9268,0x241);
  if (-1 < iVar2) {
    iVar3 = FUN_0009e9e4(0);
    local_40 = FUN_000913aa(iVar3,iVar3 >> 0x1f);
    FUN_000971dc(iVar2,&local_40);
    for (uVar7 = 0; iVar1 = DAT_000d9a80, uVar7 < _DAT_000d9250; uVar7 = uVar7 + 1) {
      iVar8 = uVar7 * 0x24;
      piVar5 = (int *)(DAT_000d9a80 + iVar8);
      if (piVar5[1] != 0) {
        iVar9 = *piVar5;
        iVar6 = iVar9 - iVar3;
        if (iVar6 < 0) {
          *(undefined1 *)(DAT_000d9a80 + iVar8) = 0;
          *(undefined1 *)((int)piVar5 + 1) = 0;
          *(undefined1 *)((int)piVar5 + 2) = 0;
          *(undefined1 *)((int)piVar5 + 3) = 0;
        }
        else {
          *(int *)(DAT_000d9a80 + iVar8) = iVar6;
        }
        uVar4 = FUN_0009905c(*piVar5);
        *(undefined4 *)(iVar1 + iVar8) = uVar4;
        FUN_000971dc(iVar2,piVar5,0x24);
        *(int *)(iVar1 + iVar8) = iVar9;
      }
    }
    FUN_0009ea74(iVar2);
    if (DAT_000d9270 != 0) {
      local_34 = DAT_000d9270;
      local_30 = DAT_000d9268;
      local_2c = 0;
      FUN_00090396(&local_34);
    }
  }
  return;
}
