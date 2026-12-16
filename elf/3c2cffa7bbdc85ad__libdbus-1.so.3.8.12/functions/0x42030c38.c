// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202ba24、dbus_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42030c38
// 地址：0x42030c38
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42030c38(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return;
  }
  if (param_1[1] != 0) {
    FUN_4202ba24();
  }
  if (param_1[2] != 0) {
    FUN_4202ba24();
  }
  if (param_1[3] != 0) {
    FUN_4202ba24();
  }
  if (param_1[4] != 0) {
    FUN_4202ba24();
  }
  dbus_free(param_1);
  return;
}
