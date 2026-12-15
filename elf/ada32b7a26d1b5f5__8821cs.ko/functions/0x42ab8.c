// 功能：实现 rtw_vht_mcs_map_to_bitmap：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: vht_mcs_map=%02x %02x, nss=%u => bit…"，根据条件分支处理，包含循环遍历。
// 名称：rtw_vht_mcs_map_to_bitmap
// 地址：0x42ab8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined8 rtw_vht_mcs_map_to_bitmap(undefined1 *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if ((param_2 & 0x7f) == 0) {
    uVar3 = 0;
    uVar4 = 0;
  }
  else {
    uVar3 = 0;
    uVar4 = 0;
    uVar5 = 0;
    uVar1 = 0;
    do {
      uVar2 = (int)(uint)(byte)param_1[uVar1 >> 3] >> uVar1 & 3;
      if (uVar2 == 1) {
        uVar3 = 0x1ff << uVar5 | uVar3;
        uVar4 = uVar4 | 0x1ff << (uVar5 - 0x20 & 0xff) | 0x1ffU >> (0x20 - uVar5 & 0xff);
      }
      else if (uVar2 == 2) {
        uVar3 = 0x3ff << uVar5 | uVar3;
        uVar4 = uVar4 | 0x3ff << (uVar5 - 0x20 & 0xff) | 0x3ffU >> (0x20 - uVar5 & 0xff);
      }
      else if (uVar2 == 0) {
        uVar3 = 0xff << uVar5 | uVar3;
        uVar4 = uVar4 | 0xff << (uVar5 - 0x20 & 0xff) | 0xffU >> (0x20 - uVar5 & 0xff);
      }
      uVar1 = uVar1 + 2 & 0xff;
      uVar5 = uVar5 + 10 & 0xff;
    } while (uVar1 < (param_2 & 0x7f) << 1);
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: vht_mcs_map=%02x %02x, nss=%u => bitmap=%016llx\n",&_LC2,&_LC2,*param_1,
           param_1[1],param_2,uVar3,uVar4);
  }
  return CONCAT44(uVar4,uVar3);
}
