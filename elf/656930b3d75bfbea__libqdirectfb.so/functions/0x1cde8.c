// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPlatformScreen::QPlatformScreen、FUN_0001b078、FUN_0001b0a4、FUN_0001b14c、VectorSignedToFloat，操作全局量 PTR_FUN_0001cf18_1_00033b74，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001cde8
// 地址：0x1cde8
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QPlatformScreen * FUN_0001cde8(QPlatformScreen *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  code *pcVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  undefined1 auStack_34 [4];
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_14;

  QPlatformScreen::QPlatformScreen(param_1);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined ***)param_1 = &PTR_FUN_0001cf18_1_00033b74;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x20) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x24) = 0xbf800000;
  iVar1 = FUN_0001b078(param_2);
  pcVar4 = *(code **)(iVar1 + 0x2c);
  *(int *)(param_1 + 0x28) = iVar1;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  (*pcVar4)(iVar1,0);
  (**(code **)(*(int *)(param_1 + 0x28) + 0x30))(*(int *)(param_1 + 0x28),auStack_34);
  uVar2 = FUN_0001b0a4(local_28,local_14);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(int *)(param_1 + 0x10) = local_30 + -1;
  *(int *)(param_1 + 0x14) = local_2c + -1;
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  uVar2 = FUN_0001b14c(local_28);
  fVar5 = (float)VectorSignedToFloat(local_2c,(byte)(in_fpscr >> 0x16) & 3);
  fVar6 = (float)VectorSignedToFloat(local_30,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  *(float *)(param_1 + 0x24) = (fVar5 * 25.4) / 72.0;
  *(float *)(param_1 + 0x20) = (fVar6 * 25.4) / 72.0;
  pvVar3 = operator_new(0x10);
  FUN_0001c940(pvVar3,param_1);
  if (pvVar3 != *(void **)(param_1 + 0x2c)) {
    *(void **)(param_1 + 0x2c) = pvVar3;
    FUN_0001cf0c();
  }
  return param_1;
}
