// 功能：实现 hal_btcoex_PowerOffSetting：处理相关业务逻辑；调用 _rtw_write16，根据条件分支处理，读写参数对象字段。
// 名称：hal_btcoex_PowerOffSetting
// 地址：0xa93ec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_PowerOffSetting
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = (uint)(byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x15);
  if ((uVar1 < 0x18) && (uVar1 = 0xe1f83f >> uVar1, (uVar1 & 1) != 0)) {
    _rtw_write16(param_1,0xaa,0x8000,uVar1,param_4);
  }
  return;
}
