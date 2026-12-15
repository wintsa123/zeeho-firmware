// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_storelong，操作全局量 DAT_41028940，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41012090
// 地址：0x41012090
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41012090(uint *param_1)

{
  uint uVar1;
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
  *param_1 = (uint)&uStack00000000 ^ __pointer_chk_guard;
  param_1[1] = unaff_lr ^ uVar1;
  param_1[2] = unaff_r4;
  param_1[3] = unaff_r5;
  param_1[4] = unaff_r6;
  param_1[5] = unaff_r7;
  param_1[6] = unaff_r8;
  param_1[7] = unaff_r9;
  param_1[8] = unaff_r10;
  param_1[9] = unaff_r11;
  uVar1 = DAT_41028940;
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
  param_1[0x40] = 0;
  return 0;
}
