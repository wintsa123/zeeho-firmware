// 功能：实现 rtw_rx_ampdu_is_accept：检查条件或比较数据并返回判断结果；调用 rtw_btcoex_IsBTCoexRejectAMPDU，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_rx_ampdu_is_accept
// 地址：0x2e618
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_rx_ampdu_is_accept(int param_1)

{
  int iVar1;
  bool bVar2;

  if (*(char *)(param_1 + 0x4815) != -1) {
    return *(char *)(param_1 + 0x4815) != '\0';
  }
  iVar1 = rtw_btcoex_IsBTCoexRejectAMPDU();
  if (iVar1 == 1) {
    bVar2 = false;
  }
  else if ((*(char *)(param_1 + 0x6f8) == '\0' || *(char *)(param_1 + 0x6f8) == '\f') ||
          (*(char *)(param_1 + 0x718) == -1)) {
    bVar2 = false;
    if (*(char *)(param_1 + 0xad7) != '\0') {
      bVar2 = true;
    }
  }
  else {
    bVar2 = *(char *)(param_1 + 0x718) != '\0';
  }
  return bVar2;
}
