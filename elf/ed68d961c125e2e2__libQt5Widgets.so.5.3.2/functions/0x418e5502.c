// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc2e8、FUN_418e70e0、FUN_418e4c1a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418e5502
// 地址：0x418e5502
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_418e5502(int param_1)

{
  int iVar1;

  iVar1 = FUN_418dc2e8(param_1 + 0x3c8);
  if (iVar1 == 0) {
    FUN_418e70e0(param_1 + 0x3c8);
    FUN_418e4c1a(param_1 + 0x1d0);
  }
  return iVar1 == 0;
}
