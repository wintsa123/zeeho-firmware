// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b1761c，读写参数对象字段，返回处理结果。
// 名称：FUN_41b44f42
// 地址：0x41b44f42
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b44f42(int *param_1,int *param_2)

{
  FUN_41b1761c(param_2);
  *param_1 = *param_2 + 0x10 + *(int *)(*param_2 + 0xc) * 4;
  return param_1;
}
