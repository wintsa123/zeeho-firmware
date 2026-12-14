// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00039438、FUN_000392c0、FUN_00039ba0、FUN_00039994，根据条件分支处理，返回处理结果。
// 名称：FUN_0003bf8c
// 地址：0x3bf8c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003bf8c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c8 [440];

  if ((param_1 == 0) || (iVar1 = FUN_00039438(auStack_1c8,0), iVar1 != 0)) {
    return 0;
  }
  iVar1 = FUN_000392c0(auStack_1c8,param_1);
  uVar2 = 0;
  if (iVar1 == 0) {
    uVar2 = FUN_00039ba0(auStack_1c8);
  }
  FUN_00039994(auStack_1c8);
  return uVar2;
}
