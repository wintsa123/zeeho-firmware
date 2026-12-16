// 功能：实现 libusb_get_max_iso_packet_size：检查条件或比较数据并返回判断结果；调用 libusb_get_active_config_descriptor、FUN_00013230、FUN_00012cf4、libusb_free_config_descriptor，使用字符串 "libusb_get_max_iso_packet_size"，根据条件分支处理，读写参数对象字段。
// 名称：libusb_get_max_iso_packet_size
// 地址：0x13370
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

uint libusb_get_max_iso_packet_size(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int local_14 [2];

  iVar1 = libusb_get_active_config_descriptor(param_1,local_14);
  if (iVar1 < 0) {
    uVar2 = 0xffffff9d;
    FUN_00013230(*(undefined4 *)(param_1 + 0x1c),1,"libusb_get_max_iso_packet_size",
                 "could not retrieve active config descriptor");
  }
  else {
    uVar2 = 0xfffffffb;
    iVar1 = FUN_00012cf4(*(undefined1 *)(local_14[0] + 4),local_14[0] + 0xc,param_2);
    if (iVar1 != 0) {
      uVar2 = *(ushort *)(iVar1 + 4) & 0x7ff;
      if ((int)((uint)*(byte *)(iVar1 + 3) << 0x1f) < 0) {
        uVar2 = ((*(ushort *)(iVar1 + 4) & 0x1fff) >> 0xb) * uVar2 + uVar2;
      }
    }
    libusb_free_config_descriptor(local_14[0]);
  }
  return uVar2;
}
