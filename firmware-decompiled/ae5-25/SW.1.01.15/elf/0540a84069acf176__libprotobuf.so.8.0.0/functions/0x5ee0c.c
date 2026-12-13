// 功能：功能未能确认；可见对 operator_delete、memset 的调用。
// 名称：FUN_0005ee0c
// 地址：0x5ee0c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_0005ee0c(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;

  puVar1 = (void *)param_1[2];
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = pvVar2;
  }
  memset((void *)*param_1,0,param_1[1] << 2);
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}
