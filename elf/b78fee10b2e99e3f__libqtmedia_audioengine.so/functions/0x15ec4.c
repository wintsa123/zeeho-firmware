// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017070，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00015ec4
// 地址：0x15ec4
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_00015ec4(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x2c) == param_2) {
    return;
  }
  *(int *)(param_1 + 0x2c) = param_2;
  FUN_00017070();
  return;
}
