// 功能：实现 dbus_address_entry_get_value：查询、读取或获取所需数据；调用 FUN_4202c6b8、FUN_4202dd18，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dbus_address_entry_get_value
// 地址：0x420160e8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_address_entry_get_value(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_4202c6b8(param_1 + 0x10);
  iVar2 = FUN_4202c6b8(param_1 + 0x14);
  if (iVar1 != 0) {
    do {
      iVar3 = FUN_4202dd18(*(undefined4 *)(iVar1 + 8),param_2);
      if (iVar3 != 0) {
        return **(undefined4 **)(iVar2 + 8);
      }
      iVar1 = *(int *)(iVar1 + 4);
      if (iVar1 == *(int *)(param_1 + 0x10)) {
        return 0;
      }
      iVar2 = *(int *)(iVar2 + 4);
      if (iVar2 == *(int *)(param_1 + 0x14)) {
        iVar2 = 0;
      }
    } while (iVar1 != 0);
  }
  return 0;
}
