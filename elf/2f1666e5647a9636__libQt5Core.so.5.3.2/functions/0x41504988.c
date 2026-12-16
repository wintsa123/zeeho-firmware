// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，操作全局量 DAT_4178d514，包含循环遍历，返回处理结果。
// 名称：FUN_41504988
// 地址：0x41504988
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41504988(undefined4 param_1)

{
  void *pvVar1;

  while (DAT_4178d514 != (void *)0x0) {
    pvVar1 = (void *)*DAT_4178d514;
    free(DAT_4178d514);
    DAT_4178d514 = pvVar1;
  }
  return param_1;
}
