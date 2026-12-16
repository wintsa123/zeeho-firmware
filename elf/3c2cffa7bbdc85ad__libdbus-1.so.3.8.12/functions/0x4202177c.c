// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4201eb18、FUN_4201feb8、FUN_4202d520、dbus_free，读写参数对象字段，返回处理结果。
// 名称：FUN_4202177c
// 地址：0x4202177c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202177c(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_14;

  puVar2 = (undefined4 *)param_1[3];
  local_14 = *puVar2;
  iVar1 = FUN_4201eb18(*param_1 + 4,8,0x67,&local_14);
  FUN_4201feb8(param_1 + 2);
  FUN_4202d520(puVar2);
  dbus_free(puVar2);
  return iVar1 != 0;
}
