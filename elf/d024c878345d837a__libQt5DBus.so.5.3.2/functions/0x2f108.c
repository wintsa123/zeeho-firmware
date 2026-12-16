// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete__、operator_delete、FUN_0002ef10，操作全局量 DAT_000579e4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002f108
// 地址：0x2f108
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002f108(undefined4 *param_1)

{
  void *pvVar1;

  pvVar1 = (void *)param_1[0x1b];
  *param_1 = &DAT_000579e4;
  if ((pvVar1 != (void *)0x0) && (*(char *)((int)pvVar1 + 0x18) == '\0')) {
    if (*(void **)((int)pvVar1 + 4) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar1 + 4));
    }
    if (*(void **)((int)pvVar1 + 8) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar1 + 8));
    }
    operator_delete(pvVar1);
  }
  FUN_0002ef10(param_1);
  return param_1;
}
