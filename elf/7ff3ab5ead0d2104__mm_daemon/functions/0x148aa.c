// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_000142d4、FUN_00014a94、FUN_00014ac6，返回处理结果。
// 名称：FUN_000148aa
// 地址：0x148aa
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void * FUN_000148aa(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 local_30;
  undefined4 local_2c;
  void *local_24;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [12];

  local_30 = param_2;
  local_2c = param_1;
  pvVar2 = operator_new(0x4c0);
  FUN_000142d4(pvVar2,local_30);
  uVar1 = local_2c;
  local_24 = pvVar2;
  FUN_00014a94(auStack_18,&local_30,&local_24);
  FUN_00014ac6(auStack_20,uVar1,auStack_18);
  return local_24;
}
