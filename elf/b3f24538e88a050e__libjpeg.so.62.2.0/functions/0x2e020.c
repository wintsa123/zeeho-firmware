// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1c4。
// 名称：FUN_0002e020
// 地址：0x2e020
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void FUN_0002e020(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
                 int *param_6)

{
  (**(code **)(*(int *)(param_1 + 0x1c4) + 0xc))
            (param_1,param_2,*param_3,param_5 + *param_6 * 4,param_4);
  *param_6 = *param_6 + 1;
  *param_3 = *param_3 + 1;
  return;
}
