// 功能：实现 hal_btcoex_wifionly_AntInfoSetting：处理相关业务逻辑；操作全局量 DAT_001cad7a、DAT_001cad7b，读写参数对象字段，使用常量 0x44f0、0x4a7、0x3e6a。
// 名称：hal_btcoex_wifionly_AntInfoSetting
// 地址：0xa64ee
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_wifionly_AntInfoSetting(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44f0);
  DAT_001cad7a = *(undefined1 *)(iVar1 + 0x4a7);
  DAT_001cad7b = *(undefined1 *)(iVar1 + 0x3e6a);
  DAT_001cad7c = (char)*(undefined2 *)(iVar1 + 0x3dd6);
  DAT_001cad7d = *(undefined1 *)(iVar1 + 0x3e65);
  return;
}
