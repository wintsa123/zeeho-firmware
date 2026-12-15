// 功能：实现 pinmux_pin_status_87xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x104，返回处理结果。
// 名称：pinmux_pin_status_87xx
// 地址：0xc1006
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 pinmux_pin_status_87xx(int param_1,uint param_2,undefined1 *param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  code *pcVar3;

  if (param_2 < 8) {
    uVar2 = 0x44;
  }
  else {
    if (7 < (param_2 - 8 & 0xff)) {
      return 0x65;
    }
    uVar2 = 0x60;
  }
  pcVar3 = *(code **)(*(int *)(param_1 + 0x104) + 200);
  uVar1 = (*pcVar3)(param_1,uVar2,*(int *)(param_1 + 0x104),pcVar3,param_4);
  *param_3 = (char)((int)(1 << (param_2 & 7) & uVar1) >> (param_2 & 7));
  return 0;
}
