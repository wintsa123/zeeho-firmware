// 功能：实现 __sigsetjmp：处理相关业务逻辑；调用 coprocessor_storelong、sigprocmask，根据条件分支处理，读写参数对象字段。
// 名称：__sigsetjmp
// 地址：0x41d971f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
__sigsetjmp(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  uint uVar1;
  int iVar2;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  uint unaff_lr;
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
  undefined1 uStack00000000;

  uVar1 = __pointer_chk_guard;
  *param_1 = (uint)&param_5 ^ __pointer_chk_guard;
  param_1[1] = unaff_lr ^ uVar1;
  param_1[2] = unaff_r4;
  param_1[3] = unaff_r5;
  param_1[4] = unaff_r6;
  param_1[5] = unaff_r7;
  param_1[6] = unaff_r8;
  param_1[7] = unaff_r9;
  param_1[8] = unaff_r10;
  param_1[9] = unaff_r11;
  uVar1 = _DAT_41e65054;
  *(undefined8 *)(param_1 + 10) = unaff_d8;
  *(undefined8 *)(param_1 + 0xc) = unaff_d9;
  *(undefined8 *)(param_1 + 0xe) = unaff_d10;
  *(undefined8 *)(param_1 + 0x10) = unaff_d11;
  *(undefined8 *)(param_1 + 0x12) = unaff_d12;
  *(undefined8 *)(param_1 + 0x14) = unaff_d13;
  *(undefined8 *)(param_1 + 0x16) = unaff_d14;
  *(undefined8 *)(param_1 + 0x18) = unaff_d15;
  if ((uVar1 & 0x200) != 0) {
    coprocessor_storelong(1,in_cr10,param_1 + 0x1a);
    coprocessor_storelong(1,in_cr11,param_1 + 0x1c);
    coprocessor_storelong(1,in_cr12,param_1 + 0x1e);
    coprocessor_storelong(1,in_cr13,param_1 + 0x20);
    coprocessor_storelong(1,in_cr14,param_1 + 0x22);
    coprocessor_storelong(1,in_cr15,param_1 + 0x24);
  }
  if (param_2 == 0) {
    param_1[0x40] = 0;
    return 0;
  }
  iVar2 = sigprocmask(0,(sigset_t *)0x0,(sigset_t *)(param_1 + 0x41));
  param_1[0x40] = (uint)(iVar2 == 0);
  return 0;
}
