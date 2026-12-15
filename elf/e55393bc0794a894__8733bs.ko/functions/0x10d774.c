// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x37c、0x6cc。
// 名称：FUN_0010d774
// 地址：0x10d774
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010d774(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(param_1 + 0x37c))
            (param_1,(param_2 >> 3) + 0x6cc,1 << (param_2 & 7) & 0xff,param_3,param_4);
  return;
}
