// 功能：初始化 adapter_param_88xx。
// 名称：init_adapter_param_88xx
// 地址：0xc5cc6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void init_adapter_param_88xx(int param_1)

{
  *(byte *)(param_1 + 0x104) = *(byte *)(param_1 + 0x104) | 0xf;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined1 *)(param_1 + 0x214) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0x2000;
  *(undefined4 *)(param_1 + 0x10c) = 0x4000;
  *(undefined4 *)(param_1 + 0x110) = 0x4000;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x81) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined1 *)(param_1 + 0x218) = 0;
  *(undefined1 *)(param_1 + 0x238) = 0;
  *(undefined2 *)(param_1 + 0x1e8) = 0;
  *(undefined2 *)(param_1 + 0x1ee) = 0;
  *(undefined2 *)(param_1 + 0x1fa) = 0;
  *(undefined2 *)(param_1 + 0x1fc) = 0;
  *(undefined2 *)(param_1 + 0x1fe) = 0;
  *(undefined2 *)(param_1 + 0x202) = 0;
  *(undefined2 *)(param_1 + 0x204) = 0;
  *(undefined2 *)(param_1 + 0x206) = 0;
  *(undefined2 *)(param_1 + 0x1f8) = 0;
  *(undefined2 *)(param_1 + 0x1f0) = 0;
  *(undefined2 *)(param_1 + 0x1f2) = 0;
  *(undefined2 *)(param_1 + 500) = 0;
  *(undefined2 *)(param_1 + 0x1f6) = 0;
  *(undefined4 *)(param_1 + 0x20c) = 0;
  *(undefined4 *)(param_1 + 0x210) = 0;
  *(undefined1 *)(param_1 + 0xdd) = 0;
  *(undefined1 *)(param_1 + 0xe2) = 8;
  *(undefined4 *)(param_1 + 0xd4) = 0x80;
  *(undefined2 *)(param_1 + 0xd8) = 8;
  *(undefined1 *)(param_1 + 0xda) = 0x30;
  *(undefined1 *)(param_1 + 0xdb) = 0x18;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(undefined1 *)(param_1 + 0x228) = 0;
  *(undefined1 *)(param_1 + 0x233) = 1;
  *(undefined1 *)(param_1 + 0x234) = 0;
  *(undefined4 *)(param_1 + 0x220) = 0;
  *(undefined4 *)(param_1 + 0x224) = 0x32;
  *(undefined2 *)(param_1 + 0x230) = 0x200;
  *(undefined1 *)(param_1 + 0x232) = 1;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x24c) = 0;
  *(byte *)(param_1 + 0x105) = *(byte *)(param_1 + 0x105) & 0xfc;
  *(undefined1 *)(param_1 + 0x106) = 0;
  *(undefined1 *)(param_1 + 0x107) = 0;
  *(undefined1 *)(param_1 + 0x23b) = 1;
  *(undefined1 *)(param_1 + 0x23c) = 0;
  *(undefined1 *)(param_1 + 0x240) = 1;
  *(undefined1 *)(param_1 + 0x241) = 1;
  *(undefined1 *)(param_1 + 0x242) = 0;
  *(undefined1 *)(param_1 + 0x243) = 0;
  *(undefined1 *)(param_1 + 0x244) = 0;
  *(undefined4 *)(param_1 + 0x248) = 7;
  *(undefined1 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  init_ofld_feature_state_machine_88xx();
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  return;
}
