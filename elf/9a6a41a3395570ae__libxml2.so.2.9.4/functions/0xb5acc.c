// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x401、0x8001。
// 名称：FUN_000b5acc
// 地址：0xb5acc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000b5acc(int param_1,int param_2,uint param_3)

{
  byte *pbVar1;

  if (0 < param_2) {
    pbVar1 = (byte *)(param_1 + -1);
    do {
      pbVar1 = pbVar1 + 1;
      param_3 = (param_3 + *pbVar1) * 0x401;
      param_3 = param_3 ^ param_3 >> 6;
    } while ((byte *)(param_2 + -1 + param_1) != pbVar1);
  }
  return (param_3 * 9 ^ param_3 * 9 >> 0xb) * 0x8001;
}
