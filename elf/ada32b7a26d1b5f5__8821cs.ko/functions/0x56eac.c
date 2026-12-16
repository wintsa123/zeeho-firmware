// 功能：实现 rtw_calculate_wlan_pkt_size_by_attribue：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_calculate_wlan_pkt_size_by_attribue
// 地址：0x56eac
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_calculate_wlan_pkt_size_by_attribue(int param_1)

{
  uint uVar1;
  int iVar2;

  if (*(char *)(param_1 + 0x19) == '\x02') {
    iVar2 = 8;
  }
  else {
    iVar2 = 0;
  }
  if (*(char *)(param_1 + 2) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (uint)*(byte *)(param_1 + 0x1c);
  }
  return uVar1 + (uint)*(ushort *)(param_1 + 0xc) + (uint)*(byte *)(param_1 + 0x1b) +
                 *(int *)(param_1 + 0x10) + 8 + iVar2;
}
