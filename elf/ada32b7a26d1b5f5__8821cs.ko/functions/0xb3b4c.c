// 功能：实现 rtl8821c_prepare_mp_txdesc：处理相关业务逻辑；调用 rtw_halmac_get_tx_desc_size、printk，使用字符串 "%s%sRTW: %s: <ERROR> unknown bandwidth %d, us…"，根据条件分支处理，读写参数对象字段。
// 名称：rtl8821c_prepare_mp_txdesc
// 地址：0xb3b4c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_prepare_mp_txdesc(int param_1,int param_2)

{
  uint uVar1;
  uint local_c;

  local_c = 0;
  rtw_halmac_get_tx_desc_size(*(undefined4 *)(param_1 + 0x14),&local_c);
  uVar1 = CONCAT22(*(undefined2 *)(param_2 + 0xfe),*(undefined2 *)(param_2 + 0x50)) & 0xff00ffff |
          (local_c & 0xff) << 0x10;
  *(uint *)(param_2 + 0xfc) = uVar1 | 0x4000000;
  if ((*(byte *)(param_2 + 0x91) & 1) != 0) {
    *(uint *)(param_2 + 0xfc) = uVar1 | 0x5000000;
  }
  *(uint *)(param_2 + 0x100) =
       *(uint *)(param_2 + 0x100) & 0xe0e0e080 | *(byte *)(param_2 + 0x7d) & 0x7f |
       (*(byte *)(param_2 + 0x9a) & 0x1f) << 0x10 | (*(byte *)(param_2 + 0xa5) & 0x1f) << 8;
  if (*(int *)(param_2 + 0x178) != 0) {
    *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) | 0x10;
  }
  if (*(char *)(param_2 + 0x98) == '\0') {
    *(uint *)(param_2 + 0x11c) = *(uint *)(param_2 + 0x11c) | 0x8000;
  }
  else {
    *(uint *)(param_2 + 0x120) =
         (*(ushort *)(param_2 + 0x42) & 0xfff) << 0xc | *(uint *)(param_2 + 0x120) & 0xff000fff;
  }
  uVar1 = (uint)*(byte *)(param_2 + 0x172);
  if (uVar1 < 4) {
    *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) & 0xffffff9f | uVar1 << 5;
  }
  else {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: <ERROR> unknown bandwidth %d, use 20M\n",&_LC0,&_LC0,
             "rtl8821c_prepare_mp_txdesc",uVar1);
    }
    *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) & 0xffffff9f;
  }
  *(uint *)(param_2 + 0x108) = *(uint *)(param_2 + 0x108) | 0x500;
  *(uint *)(param_2 + 0x10c) =
       *(uint *)(param_2 + 0x10c) & 0xffffff80 | *(byte *)(param_2 + 0x176) & 0x7f;
  return;
}
