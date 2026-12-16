// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x5a827999。
// 名称：FUN_414eeb72
// 地址：0x414eeb72
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414eeb72(int param_1,int param_2,uint param_3,uint *param_4,uint param_5,uint param_6,
                 int *param_7)

{
  *param_7 = (param_3 >> 0x1b | param_3 << 5) + 0x5a827999 + *param_7 +
             *(int *)(param_1 + param_2 * 4) + ((param_5 ^ param_6) & *param_4 ^ param_6);
  *param_4 = *param_4 >> 2 | *param_4 << 0x1e;
  return;
}
