// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d184、FUN_00030da4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00029bf8
// 地址：0x29bf8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined2 FUN_00029bf8(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [16];

  FUN_0003d184(auStack_1c);
  iVar2 = FUN_00030da4(auStack_18);
  if (iVar2 == 0) {
    uVar1 = 0x14e9;
  }
  else {
    uVar1 = CONCAT11(*(undefined1 *)(param_1 + 0x29cc),*(undefined1 *)(param_1 + 0x29cd));
  }
  return uVar1;
}
