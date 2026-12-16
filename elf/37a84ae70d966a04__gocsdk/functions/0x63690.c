// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00063690
// 地址：0x63690
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_00063690(int param_1,int param_2)

{
  if (param_2 < *(int *)(*(int *)(param_1 + 0xc) + 0xc) && -1 < param_2) {
    *(int *)(*(int *)(param_1 + 0xc) + 0x3c) = param_2;
  }
  else {
    param_2 = -1;
  }
  return param_2;
}
