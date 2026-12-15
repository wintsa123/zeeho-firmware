// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41549306，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41543fb6
// 地址：0x41543fb6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41543fb6(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  if (param_1 == 0) {
    uVar2 = FUN_41549306(0x1a66);
    return uVar2;
  }
  iVar4 = *(int *)(param_1 + 0x2c);
  uVar1 = *(ushort *)(param_1 + 0x30);
  *(undefined2 *)(param_1 + 0x26) = 0;
  for (uVar3 = 0; (uVar3 & 0xffff) < (uint)uVar1; uVar3 = uVar3 + 1) {
    *(undefined4 *)(iVar4 + uVar3 * 4) = 0;
  }
  return 0;
}
