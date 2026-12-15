// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 operator_delete、memset，包含循环遍历。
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
