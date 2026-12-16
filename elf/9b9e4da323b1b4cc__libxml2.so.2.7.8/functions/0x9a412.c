// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x401、0x8001。
// 名称：FUN_0009a412
// 地址：0x9a412
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0009a412(byte *param_1,int param_2)

{
  byte *pbVar2;
  byte *pbVar1;
  uint uVar3;

  if ((param_2 < 1) || (param_1 == (byte *)0x0)) {
    return 0;
  }
  uVar3 = 0;
  pbVar2 = param_1;
  do {
    pbVar1 = pbVar2 + 1;
    uVar3 = (uVar3 + *pbVar2) * 0x401;
    uVar3 = uVar3 ^ uVar3 >> 6;
    pbVar2 = pbVar1;
  } while (param_1 + param_2 != pbVar1);
  return (uVar3 * 9 ^ uVar3 * 9 >> 0xb) * 0x8001;
}
