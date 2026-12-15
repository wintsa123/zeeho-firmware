// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014e4e，操作全局量 DAT_001c288c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014ec8
// 地址：0x14ec8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint FUN_00014ec8(byte *param_1,int param_2)

{
  uint uVar1;
  byte *pbVar3;
  byte *pbVar2;

  if (_LANCHOR0 == 0) {
    FUN_00014e4e();
  }
  if (param_2 < 1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xffffffff;
    pbVar3 = param_1;
    do {
      pbVar2 = pbVar3 + 1;
      uVar1 = *(uint *)(&DAT_001c288c + ((*pbVar3 ^ uVar1) & 0xff) * 4) ^ uVar1 >> 8;
      pbVar3 = pbVar2;
    } while (param_1 + param_2 != pbVar2);
  }
  return ~uVar1;
}
