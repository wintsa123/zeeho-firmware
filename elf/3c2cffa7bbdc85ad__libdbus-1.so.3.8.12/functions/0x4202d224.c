// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_free，包含循环遍历，读写参数对象字段。
// 名称：FUN_4202d224
// 地址：0x4202d224
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202d224(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar2;

  piVar1 = (int *)*(int *)(param_1 + 0x10);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    dbus_free(piVar1);
    piVar1 = (int *)iVar2;
    param_2 = extraout_r1;
    param_3 = extraout_r2;
  }
  dbus_free(param_1,param_2,param_3,param_4);
  return;
}
