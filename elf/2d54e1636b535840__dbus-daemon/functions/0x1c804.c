// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fc48、FUN_0002fb1c、FUN_0002eeb4、FUN_000305a8，操作全局量 LAB_0001c7f4_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c804
// 地址：0x1c804
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001c804(int param_1)

{
  FUN_0002fc48(param_1 + 4,&LAB_0001c7f4_1,0);
  FUN_0002fb1c(param_1 + 4);
  FUN_0002fc48(param_1 + 8,&LAB_0001c7f4_1,0);
  FUN_0002fb1c(param_1 + 8);
  FUN_0002fc48(param_1 + 0x14,&LAB_0001c7f4_1,0);
  FUN_0002fb1c(param_1 + 0x14);
  FUN_0002fc48(param_1 + 0x18,&LAB_0001c7f4_1,0);
  FUN_0002fb1c(param_1 + 0x18);
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0002eeb4();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0002eeb4();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_000305a8(param_1);
  return;
}
