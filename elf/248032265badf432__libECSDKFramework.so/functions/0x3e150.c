// 功能：释放由 3 个 std::string 组成的数组：逐个释放非 SSO 堆缓冲后释放整个数组。
// 名称：FUN_0003e150
// 地址：0x3e150
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void FUN_0003e150(void *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;

  if (param_1 == (void *)0x0) {
    return;
  }
  pvVar3 = (void *)((int)param_1 + 0x48);
  while (pvVar2 = (void *)((int)pvVar3 + -0x10), param_1 != pvVar3) {
    puVar1 = (undefined4 *)((int)pvVar3 + -0x18);
    pvVar3 = (void *)((int)pvVar3 + -0x18);
    if ((void *)*puVar1 != pvVar2) {
      operator_delete((void *)*puVar1);
    }
  }
  operator_delete(param_1);
  return;
}
