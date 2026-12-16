// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00014a78
// 地址：0x14a78
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

undefined4 * FUN_00014a78(undefined4 *param_1)

{
  *param_1 = &DAT_00027ec4;
  sem_destroy((sem_t *)(param_1 + 1));
  operator_delete(param_1,0x14);
  return param_1;
}
