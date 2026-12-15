// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_store、coprocessor_storelong，操作全局量 DAT_000daf94，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008a0fc
// 地址：0x8a0fc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0008a0fc(undefined4 *param_1)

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
  undefined8 *puVar2;
  undefined4 unaff_lr;
  undefined4 in_cr4;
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

  *param_1 = unaff_r4;
  param_1[1] = unaff_r5;
  param_1[2] = unaff_r6;
  param_1[3] = unaff_r7;
  param_1[4] = unaff_r8;
  param_1[5] = unaff_r9;
  param_1[6] = unaff_r10;
  param_1[7] = unaff_r11;
  param_1[8] = register0x00000054;
  param_1[9] = unaff_lr;
  uVar1 = DAT_000daf94;
  if ((DAT_000daf94 & 0x260) != 0) {
    puVar2 = (undefined8 *)(param_1 + 10);
    if ((DAT_000daf94 & 0x20) != 0) {
      puVar2 = (undefined8 *)(param_1 + 0x16);
      coprocessor_store(2,in_cr4,param_1 + 10);
    }
    if ((DAT_000daf94 & 0x40) != 0) {
      *puVar2 = unaff_d8;
      puVar2[1] = unaff_d9;
      puVar2[2] = unaff_d10;
      puVar2[3] = unaff_d11;
      puVar2[4] = unaff_d12;
      puVar2[5] = unaff_d13;
      puVar2[6] = unaff_d14;
      puVar2[7] = unaff_d15;
      puVar2 = puVar2 + 8;
    }
    if ((uVar1 & 0x200) != 0) {
      coprocessor_storelong(1,in_cr10,puVar2);
      coprocessor_storelong(1,in_cr11,puVar2 + 1);
      coprocessor_storelong(1,in_cr12,puVar2 + 2);
      coprocessor_storelong(1,in_cr13,puVar2 + 3);
      coprocessor_storelong(1,in_cr14,puVar2 + 4);
      coprocessor_storelong(1,in_cr15,puVar2 + 5);
    }
  }
  return 0;
}
