// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_realloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_42024ac0
// 地址：0x42024ac0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42024ac0(int param_1,int *param_2,int *param_3)

{
  int iVar1;

  if (*(uint *)(param_1 + 0x2c) < *(uint *)(param_1 + 0x1c)) {
    iVar1 = dbus_realloc(*(undefined4 *)(param_1 + 0x28),*(uint *)(param_1 + 0x1c) << 2);
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(param_1 + 0x28) = iVar1;
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x1c);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x28);
  }
  *param_2 = iVar1 + *(int *)(param_1 + 0x30) * 4;
  *param_3 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x30);
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 4;
  return 1;
}
