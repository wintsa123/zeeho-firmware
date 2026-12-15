// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00023528、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00023560
// 地址：0x23560
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00023560(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;
  void *__ptr;
  int iVar3;

  iVar1 = 0;
  __ptr = (void *)*param_1;
  iVar3 = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  if (__ptr == (void *)0x0) {
    return;
  }
  pvVar2 = __ptr;
  for (; iVar1 != iVar3; iVar1 = iVar1 + 1) {
    if ((*(int *)((int)pvVar2 + 4) != 1) && (*(int *)((int)pvVar2 + 0xc) != 0)) {
      FUN_00023528(pvVar2);
    }
    pvVar2 = (void *)((int)pvVar2 + 0x18);
  }
  free(__ptr);
  return;
}
