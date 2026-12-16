// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003bf0c、FUN_00024e5c、FUN_000309b0、FUN_000305a8，读写参数对象字段，返回处理结果。
// 名称：FUN_00026720
// 地址：0x26720
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00026720(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_14;

  puVar2 = (undefined4 *)param_1[3];
  local_14 = *puVar2;
  iVar1 = FUN_0003bf0c(*param_1 + 4,8,0x67,&local_14);
  FUN_00024e5c(param_1 + 2);
  FUN_000309b0(puVar2);
  FUN_000305a8(puVar2);
  return iVar1 != 0;
}
