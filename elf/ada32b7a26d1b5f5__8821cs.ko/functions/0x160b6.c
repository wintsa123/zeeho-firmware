// 功能：实现 rtw_calc_crc32：处理相关业务逻辑；调用 FUN_00014e4e，操作全局量 DAT_001c288c，根据条件分支处理，包含循环遍历。
// 名称：rtw_calc_crc32
// 地址：0x160b6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_calc_crc32(int param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;

  if (_LANCHOR0 == 0) {
    FUN_00014e4e();
  }
  if (param_2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    pbVar2 = (byte *)(param_1 + -1);
    uVar1 = 0xffffffff;
    do {
      pbVar2 = pbVar2 + 1;
      uVar1 = *(uint *)(&DAT_001c288c + ((*pbVar2 ^ uVar1) & 0xff) * 4) ^ uVar1 >> 8;
    } while (pbVar2 != (byte *)(param_1 + param_2 + -1));
  }
  return ~uVar1;
}
