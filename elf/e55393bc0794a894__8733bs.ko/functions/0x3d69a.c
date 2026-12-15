// 功能：实现 rtw_is_basic_rate_ofdm：检查条件或比较数据并返回判断结果；操作全局量 DAT_0017782c，根据条件分支处理，包含循环遍历，使用常量 0x17782f。
// 名称：rtw_is_basic_rate_ofdm
// 地址：0x3d69a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_is_basic_rate_ofdm(byte param_1)

{
  byte *pbVar2;
  byte *pbVar1;

  pbVar2 = &DAT_0017782c;
  do {
    pbVar1 = pbVar2 + 1;
    if (((*pbVar2 ^ param_1) & 0x7f) == 0) {
      return 1;
    }
    pbVar2 = pbVar1;
  } while (pbVar1 != (byte *)0x17782f);
  return 0;
}
