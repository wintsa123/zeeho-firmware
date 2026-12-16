// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00182a40、FUN_00182a72、FUN_00182ac2、FUN_00182ade、FUN_00173b14，读写参数对象字段。
// 名称：FUN_00174f16
// 地址：0x174f16
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00174f16(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  void *local_20;
  void *local_1c;

  FUN_00182a40(auStack_28,param_3);
  FUN_00182a72(auStack_30,auStack_28);
  local_1c = (void *)FUN_00182ac2(auStack_30);
  FUN_00182ade(auStack_24,param_3);
  uVar1 = FUN_00173b14(param_4);
  pvVar2 = operator_new(0x14,local_1c);
  FUN_001751a8(pvVar2,auStack_24,uVar1);
  local_20 = pvVar2;
  FUN_0017f422(auStack_24);
  FUN_00182b2a(auStack_30,0);
  *param_1 = local_20;
  uVar1 = FUN_00182b48(local_20);
  *param_2 = uVar1;
  FUN_00182a98(auStack_30);
  FUN_00182a5a(auStack_28);
  return param_1;
}
