// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009148a、FUN_00029eec，读写参数对象字段，返回处理结果。
// 名称：FUN_0009191c
// 地址：0x9191c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009191c(int param_1,undefined4 param_2)

{
  FUN_0009148a();
  *(undefined4 *)(param_1 + 0x10) = param_2;
  FUN_00029eec(param_1);
  return param_1;
}
