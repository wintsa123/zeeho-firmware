// 功能：AudioControlPrivate：初始化 EqSystemVal16。
// 名称：initEqSystemVal16
// 地址：0x40ba0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::initEqSystemVal16(audio::audio_ext_eq_parameter_t&) */

undefined4 __thiscall
AudioControlPrivate::initEqSystemVal16(AudioControlPrivate *this,audio_ext_eq_parameter_t *param_1)

{
  audio_ext_eq_parameter_t *paVar1;

  *(undefined4 *)param_1 = 0xffff;
  paVar1 = param_1;
  do {
    *(undefined4 *)(paVar1 + 4) = 6;
    paVar1 = paVar1 + 0x1c;
  } while (paVar1 != param_1 + 0x230);
  paVar1 = param_1;
  do {
    *(undefined4 *)(paVar1 + 4) = 3;
    *(undefined4 *)(paVar1 + 0x14) = 0;
    *(undefined4 *)(paVar1 + 0x18) = 0;
    paVar1 = paVar1 + 0x1c;
    *(undefined4 *)paVar1 = 0;
  } while (paVar1 != param_1 + 0x1c0);
  *(undefined4 *)(param_1 + 100) = 0x3fc00000;
  *(undefined2 *)(param_1 + 8) = 0x32;
  *(undefined4 *)(param_1 + 0x80) = 0x3fc00000;
  *(undefined2 *)(param_1 + 0x24) = 0x50;
  *(undefined4 *)(param_1 + 0x9c) = 0x3fc00000;
  *(undefined2 *)(param_1 + 0x40) = 0x7d;
  *(undefined4 *)(param_1 + 0xb8) = 0x3fc00000;
  *(undefined2 *)(param_1 + 0x5c) = 200;
  *(undefined4 *)(param_1 + 0xd4) = 0x40000000;
  *(undefined2 *)(param_1 + 0x78) = 0x13b;
  *(undefined4 *)(param_1 + 0xf0) = 0x40000000;
  *(undefined2 *)(param_1 + 0x94) = 500;
  *(undefined4 *)(param_1 + 0x10c) = 0x40000000;
  *(undefined2 *)(param_1 + 0xb0) = 0x276;
  *(undefined4 *)(param_1 + 0x128) = 0x40000000;
  *(undefined2 *)(param_1 + 0xcc) = 800;
  *(undefined4 *)(param_1 + 0x144) = 0x40000000;
  *(undefined2 *)(param_1 + 0xe8) = 1000;
  *(undefined4 *)(param_1 + 0x160) = 0x40000000;
  *(undefined2 *)(param_1 + 0x104) = 2000;
  *(undefined2 *)(param_1 + 0x120) = 0xc1c;
  *(undefined2 *)(param_1 + 0x13c) = 4000;
  *(undefined2 *)(param_1 + 0x158) = 5000;
  *(undefined2 *)(param_1 + 0x174) = 0x189c;
  *(undefined2 *)(param_1 + 400) = 16000;
  *(undefined2 *)(param_1 + 0x1ac) = 20000;
  *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x17c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x198) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1b4) = 0x3f800000;
  return 0;
}
