// 功能：实现 rtw_p2p_is_channel_list_ok：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：rtw_p2p_is_channel_list_ok
// 地址：0x5a47a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_p2p_is_channel_list_ok(uint param_1,byte *param_2,int param_3)

{
  byte *pbVar2;
  byte *pbVar1;

  if (param_3 == 0) {
    return 0;
  }
  pbVar2 = param_2;
  do {
    pbVar1 = pbVar2 + 1;
    if (*pbVar2 == param_1) {
      return 1;
    }
    pbVar2 = pbVar1;
  } while (pbVar1 != param_2 + param_3);
  return 0;
}
