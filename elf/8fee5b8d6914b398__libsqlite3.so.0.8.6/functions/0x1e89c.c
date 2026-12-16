// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00099640、DAT_00099634，根据条件分支处理，返回处理结果。
// 名称：FUN_0001e89c
// 地址：0x1e89c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e89c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (*DAT_00099640)();
  if (iVar1 == 0) {
    uVar2 = (*DAT_00099634)(param_1,param_2,param_3);
    return uVar2;
  }
  return 0;
}
