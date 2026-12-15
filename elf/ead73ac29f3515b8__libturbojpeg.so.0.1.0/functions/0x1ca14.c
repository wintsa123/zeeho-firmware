// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001eca8、FUN_0001504c、FUN_000217c4、FUN_00020ab4、FUN_00015f10，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ca14
// 地址：0x1ca14
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001ca14(int param_1)

{
  undefined4 uVar1;

  FUN_0001eca8(param_1,0);
  if (*(int *)(param_1 + 0xb0) == 0) {
    FUN_0001504c(param_1);
    FUN_000217c4(param_1);
    FUN_00020ab4(param_1,0);
  }
  FUN_00015f10(param_1);
  if (*(int *)(param_1 + 0xb4) == 0) {
    if (*(int *)(param_1 + 0xe4) == 0) {
      FUN_0001c9d0();
    }
    else {
      FUN_000206fc(param_1);
    }
  }
  else {
    FUN_0003e2b0(param_1);
  }
  if (*(int *)(param_1 + 0xa8) < 2) {
    uVar1 = 0;
    if (*(int *)(param_1 + 0xb8) != 0) {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  FUN_000122f8(param_1,uVar1);
  FUN_0001cb8c(param_1,0);
  FUN_0001e2e8(param_1);
  (**(code **)(*(int *)(param_1 + 4) + 0x18))(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001ca7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(param_1 + 0x15c))(param_1);
  return;
}
