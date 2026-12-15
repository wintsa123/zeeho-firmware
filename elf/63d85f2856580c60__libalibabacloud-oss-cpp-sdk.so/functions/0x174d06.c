// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001827f8、FUN_0018282a、FUN_0018287a、FUN_00182896、FUN_001737b4，读写参数对象字段。
// 名称：FUN_00174d06
// 地址：0x174d06
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00174d06(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  void *local_20;
  void *local_1c;

  FUN_001827f8(auStack_28,param_3);
  FUN_0018282a(auStack_30,auStack_28);
  local_1c = (void *)FUN_0018287a(auStack_30);
  FUN_00182896(auStack_24,param_3);
  uVar1 = FUN_001737b4(param_4);
  pvVar2 = operator_new(0x14,local_1c);
  FUN_00175040(pvVar2,auStack_24,uVar1);
  local_20 = pvVar2;
  FUN_0017f1ee(auStack_24);
  FUN_001828e2(auStack_30,0);
  *param_1 = local_20;
  uVar1 = FUN_00182900(local_20);
  *param_2 = uVar1;
  FUN_00182850(auStack_30);
  FUN_00182812(auStack_28);
  return param_1;
}
