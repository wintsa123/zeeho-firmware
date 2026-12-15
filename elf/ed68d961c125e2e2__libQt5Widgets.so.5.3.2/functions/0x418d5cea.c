// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d5c20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d5cea
// 地址：0x418d5cea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418d5cea(int param_1,int param_2)

{
  undefined4 uVar1;

  if (((*(int *)(param_2 + 0x2c) == 1) && (*(int *)(param_1 + 0x100) != 0)) &&
     (*(char *)(*(int *)(param_1 + 0x100) + 0x11) == '\0')) {
    FUN_418d5c20();
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
