// 功能：将调用转交给 is_hidden_ssid。
// 名称：hidden_ssid_ap
// 地址：0x3f6d6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hidden_ssid_ap(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  is_hidden_ssid(param_1 + 0x10,*(undefined4 *)(param_1 + 0xc),param_3,param_4,param_4);
  return;
}
