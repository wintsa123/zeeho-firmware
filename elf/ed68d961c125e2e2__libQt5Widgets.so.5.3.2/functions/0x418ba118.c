// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b7716、FUN_418b6bf8，读写参数对象字段，返回处理结果。
// 名称：FUN_418ba118
// 地址：0x418ba118
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418ba118(int param_1,int param_2)

{
  FUN_418b7716();
  FUN_418b6bf8(param_1 + 4,param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  return param_1;
}
