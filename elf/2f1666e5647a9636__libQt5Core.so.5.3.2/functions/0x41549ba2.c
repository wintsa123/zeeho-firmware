// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415492fe、FUN_415493f4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41549ba2
// 地址：0x41549ba2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41549ba2(int *param_1,undefined4 param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;

  if (param_1[1] != 0) {
    FUN_415492fe();
    param_1[1] = 0;
  }
  iVar3 = *param_1;
  if (iVar3 == 0) {
    return;
  }
  uVar1 = *(ushort *)(param_1 + 2);
  for (uVar2 = 0; (uVar2 & 0xffff) < (uint)uVar1; uVar2 = uVar2 + 1) {
    FUN_415493f4(uVar2 * 0xc + iVar3,param_2);
  }
  FUN_415492fe(iVar3);
  return;
}
