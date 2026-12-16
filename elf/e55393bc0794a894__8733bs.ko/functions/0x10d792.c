// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x37c、0x2f4。
// 名称：FUN_0010d792
// 地址：0x10d792
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010d792(int param_1,int param_2)

{
  (**(code **)(param_1 + 0x37c))(param_1,0x73,4,param_2);
  if (param_2 == 0) {
    (**(code **)(*(int *)(param_1 + 0x2f4) + 0x68))(param_1,9);
  }
  return;
}
