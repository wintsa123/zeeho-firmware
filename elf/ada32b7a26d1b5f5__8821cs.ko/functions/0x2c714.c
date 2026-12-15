// 功能：实现 rtw_rfctl_reg_allow_beacon_hint：处理相关业务逻辑；调用 strncmp，使用字符串 "00"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_rfctl_reg_allow_beacon_hint
// 地址：0x2c714
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_rfctl_reg_allow_beacon_hint(int param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = strncmp((char *)(param_1 + 0xc),"00",2);
  if (iVar2 == 0) {
    bVar1 = true;
  }
  else {
    iVar2 = strncmp((char *)(param_1 + 0xc),"99",2);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
