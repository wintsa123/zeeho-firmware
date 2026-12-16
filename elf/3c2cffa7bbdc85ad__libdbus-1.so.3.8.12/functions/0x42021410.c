// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202b950、FUN_4202c7b8、FUN_4202c68c、thunk_FUN_4202d520、FUN_4202d520，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42021410
// 地址：0x42021410
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42021410(int param_1)

{
  undefined4 uVar1;

  FUN_4202b950(param_1 + 0x60);
  FUN_4202c7b8(param_1 + 0x54,0x4202120d,param_1);
  FUN_4202c68c(param_1 + 0x54);
  thunk_FUN_4202d520(param_1 + 4);
  FUN_4202d520(param_1 + 0x40);
  uVar1 = *(undefined4 *)(param_1 + 0x6c);
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_420213b4(uVar1,param_1 + 0x70);
    uVar1 = *(undefined4 *)(param_1 + 0x6c);
  }
  dbus_free(uVar1);
  dbus_free(param_1);
  return;
}
