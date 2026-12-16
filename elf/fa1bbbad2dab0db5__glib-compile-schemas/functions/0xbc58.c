// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000b9f0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0000bc58
// 地址：0xbc58
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

int FUN_0000bc58(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_0000b9f0(param_1,param_2,param_3,1);
  if (iVar1 < 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 + (*(int *)(param_1 + iVar1 * 4) + 1) * 4 + 1;
  }
  return param_1;
}
