// 功能：初始化 mlme_ext_priv。
// 名称：init_mlme_ext_priv
// 地址：0x3951e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void init_mlme_ext_priv(int param_1)

{
  undefined1 uVar1;

  *(int *)(param_1 + 0x700) = param_1;
  ATOMIC_SET(param_1 + 0x708,0);
  *(undefined2 *)(param_1 + 0x70c) = 0;
  *(undefined2 *)(param_1 + 0x70e) = 0;
  *(undefined1 *)(param_1 + 0x710) = *(undefined1 *)(param_1 + 0x2ad9);
  *(undefined1 *)(param_1 + 0x711) = 0;
  *(undefined1 *)(param_1 + 0x712) = 0;
  *(undefined4 *)(param_1 + 0xf68) = 0;
  *(undefined1 *)(param_1 + 0x713) = *(undefined1 *)(param_1 + 0x2ada);
  init_mlme_default_rate_set(param_1);
  if ((*(byte *)(param_1 + 0x710) < 0xf) && ((*(byte *)(param_1 + 0x2ada) & 1) != 0)) {
    *(undefined1 *)(param_1 + 0xf62) = 2;
    *(undefined4 *)(param_1 + 0xf64) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0xf62) = 0xc;
    *(undefined4 *)(param_1 + 0xf64) = 1;
  }
  *(undefined1 *)(param_1 + 0x740) = 0;
  *(undefined1 *)(param_1 + 0x741) = 0;
  rtw_mi_update_iface_status(param_1 + 0x18,0);
  sitesurvey_set_offch_state(param_1,0);
  *(undefined4 *)(param_1 + 0x74c) = 0;
  *(undefined4 *)(param_1 + 0x744) = 0;
  *(undefined2 *)(param_1 + 0x758) = 100;
  *(undefined1 *)(param_1 + 0x760) = 0xff;
  *(undefined1 *)(param_1 + 0x761) = 0xff;
  if ((*(byte *)(param_1 + 0x28) & 4) == 0) {
    uVar1 = 0x30;
  }
  else {
    uVar1 = 0x31;
  }
  *(undefined1 *)(param_1 + 0x764) = uVar1;
  *(undefined1 *)(param_1 + 0x765) = 0x31;
  *(undefined1 *)(param_1 + 0x767) = 0;
  *(undefined1 *)(param_1 + 0x768) = 3;
  *(undefined2 *)(param_1 + 0x770) = 400;
  *(undefined1 *)(param_1 + 0xf60) = 0;
  *(undefined4 *)(param_1 + 0xa5c) = 0;
  *(undefined4 *)(param_1 + 0xa60) = 0;
  *(undefined4 *)(param_1 + 0xa64) = 0;
  *(undefined4 *)(param_1 + 0xa68) = 0;
  *(undefined4 *)(param_1 + 0xa6c) = 0;
  *(undefined4 *)(param_1 + 0xa70) = 0;
  *(undefined4 *)(param_1 + 0xa80) = 0;
  *(undefined4 *)(param_1 + 0xa84) = 0;
  *(undefined4 *)(param_1 + 0xa7c) = 0;
  *(undefined4 *)(param_1 + 0xa78) = 0;
  _rtw_memset(param_1 + 0xa88,0,0x80);
  *(undefined1 *)(param_1 + 0xb0f) = 9;
  *(undefined1 *)(param_1 + 0xb10) = 2;
  *(undefined1 *)(param_1 + 0xb1e) = 0;
  *(undefined2 *)(param_1 + 0xf86) = 0xffff;
  *(undefined1 *)(param_1 + 0xf85) = 0xff;
  *(undefined1 *)(param_1 + 0xb1f) = *(undefined1 *)(param_1 + 0x2f16);
  init_mlme_ext_timer(param_1);
  init_mlme_ap_info(param_1);
  *(undefined4 *)(param_1 + 0xf5c) = 0;
  *(undefined1 *)(param_1 + 0x704) = 1;
  *(undefined1 *)(param_1 + 0xf88) = 1;
  *(undefined1 *)(param_1 + 0xf90) = *(undefined1 *)(param_1 + 0x2f94);
  *(undefined1 *)(param_1 + 0xf91) = *(undefined1 *)(param_1 + 0x2f95);
  return;
}
