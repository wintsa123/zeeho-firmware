// 功能：实现 getcontext：处理相关业务逻辑；调用 sigprocmask、coprocessor_storelong，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：getcontext
// 地址：0x41da1210
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 getcontext(int param_1)

{
  uint uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 in_fpscr;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;

  *(undefined4 *)(param_1 + 0x30) = unaff_r4;
  *(undefined4 *)(param_1 + 0x34) = unaff_r5;
  *(undefined4 *)(param_1 + 0x38) = unaff_r6;
  *(undefined4 *)(param_1 + 0x3c) = unaff_r7;
  *(undefined4 *)(param_1 + 0x40) = unaff_r8;
  *(undefined4 *)(param_1 + 0x44) = unaff_r9;
  *(undefined4 *)(param_1 + 0x48) = unaff_r10;
  *(undefined4 *)(param_1 + 0x4c) = unaff_r11;
  *(BADSPACEBASE **)(param_1 + 0x54) = register0x00000054;
  *(undefined4 *)(param_1 + 0x58) = unaff_lr;
  *(undefined4 *)(param_1 + 0x5c) = unaff_lr;
  *(undefined4 *)(param_1 + 0x20) = 0;
  sigprocmask(0,(sigset_t *)0x0,(sigset_t *)(param_1 + 0x68));
  uVar1 = _DAT_41e65054;
  *(undefined8 *)(param_1 + 0xe8) = unaff_d8;
  *(undefined8 *)(param_1 + 0xf0) = unaff_d9;
  *(undefined8 *)(param_1 + 0xf8) = unaff_d10;
  *(undefined8 *)(param_1 + 0x100) = unaff_d11;
  *(undefined8 *)(param_1 + 0x108) = unaff_d12;
  *(undefined8 *)(param_1 + 0x110) = unaff_d13;
  *(undefined8 *)(param_1 + 0x118) = unaff_d14;
  *(undefined8 *)(param_1 + 0x120) = unaff_d15;
  *(undefined4 *)(param_1 + 0x128) = in_fpscr;
  if ((uVar1 & 0x200) != 0) {
    coprocessor_storelong(1,in_cr10,param_1 + 300);
    coprocessor_storelong(1,in_cr11,param_1 + 0x134);
    coprocessor_storelong(1,in_cr12,param_1 + 0x13c);
    coprocessor_storelong(1,in_cr13,param_1 + 0x144);
    coprocessor_storelong(1,in_cr14,param_1 + 0x14c);
    coprocessor_storelong(1,in_cr15,param_1 + 0x154);
  }
  return 0;
}
