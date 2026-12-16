// 功能：实现 pinmux_gpio_output_88xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x128，返回处理结果。
// 名称：pinmux_gpio_output_88xx
// 地址：0xc4ea4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 pinmux_gpio_output_88xx(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_1 + 0x128);
  if (param_2 < 8) {
    uVar3 = 0x45;
  }
  else {
    if (7 < (param_2 - 8 & 0xff)) {
      return 0x65;
    }
    uVar3 = 0x61;
  }
  uVar1 = (**(code **)(iVar2 + 200))(param_1,uVar3);
  (**(code **)(iVar2 + 0xcc))
            (param_1,uVar3,
             ((uint)(param_3 != 0) << (param_2 & 7) | uVar1 & ~(1 << (param_2 & 7))) & 0xff);
  return 0;
}
