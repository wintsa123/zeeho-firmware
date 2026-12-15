// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK en…"，读写参数对象字段。
// 名称：FUN_000a6a80
// 地址：0xa6a80
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a6a80(int param_1)

{
  *(byte *)(param_1 + 0x274) = *(byte *)(param_1 + 0x274) | 1;
  FUN_000204c8(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state DISCONNECTED",
               *(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9),
               *(undefined1 *)(param_1 + 10),*(undefined1 *)(param_1 + 0xb),
               *(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd));
  *(undefined4 *)(param_1 + 0x18) = 2;
  *(undefined1 *)(param_1 + 0x21) = 0;
  return;
}
