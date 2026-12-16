// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011808、FUN_0001eca8、FUN_0001c9d0、FUN_000206fc、FUN_0003e2b0，操作全局量 LAB_00021980_1、LAB_000219d0_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021dfc
// 地址：0x21dfc
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00021dfc(int *param_1,undefined4 param_2)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];

  iVar3 = param_1[5];
  if (iVar3 != 100) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x14;
    puVar2[6] = iVar3;
    (*(code *)*puVar2)();
  }
  FUN_00011808(param_1,0);
  (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)(param_1[6] + 8))(param_1);
  param_1[9] = 1;
  FUN_0001eca8(param_1);
  if (param_1[0x2d] == 0) {
    if (param_1[0x39] == 0) {
      FUN_0001c9d0();
    }
    else {
      FUN_000206fc(param_1);
    }
  }
  else {
    FUN_0003e2b0(param_1);
  }
  puVar2 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x44);
  iVar3 = param_1[1];
  param_1[0x56] = (int)puVar2;
  *puVar2 = &LAB_00021980_1;
  puVar2[6] = param_2;
  puVar2[1] = &LAB_000219d0_1;
  iVar3 = (**(code **)(iVar3 + 4))(param_1,1,0x500);
  FUN_0003be20(iVar3,0x500);
  auVar4._8_8_ = CONCAT44(iVar3,iVar3);
  auVar4._0_8_ = CONCAT44(iVar3,iVar3);
  auVar5._8_8_ = 0x18000000100;
  auVar5._0_8_ = 0x8000000000;
  auVar5 = VectorAdd(auVar4,auVar5,4);
  auVar1._8_8_ = 0x38000000300;
  auVar1._0_8_ = 0x28000000200;
  auVar4 = VectorAdd(auVar4,auVar1,4);
  *(longlong *)(puVar2 + 7) = auVar5._0_8_;
  *(longlong *)(puVar2 + 9) = auVar5._8_8_;
  *(longlong *)(puVar2 + 0xb) = auVar4._0_8_;
  *(longlong *)(puVar2 + 0xd) = auVar4._8_8_;
  puVar2[0xf] = iVar3 + 0x400;
  puVar2[0x10] = iVar3 + 0x480;
  FUN_0001e2e8(param_1);
  (**(code **)(param_1[1] + 0x18))(param_1);
  (**(code **)param_1[0x57])(param_1);
  param_1[0x38] = 0;
  param_1[5] = 0x67;
  return;
}
