// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202c0f8、dbus_free_string_array，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4202a638
// 地址：0x4202a638
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202a638(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x10);
  iVar1 = 0;
  if ((param_2 == 0) || (iVar1 = FUN_4202c0f8(param_2), uVar2 = 0, iVar1 != 0)) {
    dbus_free_string_array(*(undefined4 *)(iVar3 + 0x74));
    uVar2 = 1;
    *(int *)(iVar3 + 0x74) = iVar1;
  }
  return uVar2;
}
