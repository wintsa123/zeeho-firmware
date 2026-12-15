// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc242、FUN_41876bf8，读写参数对象字段，返回处理结果。
// 名称：FUN_418dc258
// 地址：0x418dc258
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418dc258(int param_1)

{
  FUN_418dc242(param_1 + 0x24);
  FUN_41876bf8(param_1 + 4);
  return param_1;
}
