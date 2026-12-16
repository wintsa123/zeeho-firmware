// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00010a84
// 地址：0x10a84
// 组件：libidirectfbimageprovider_dfiff.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00010a84(int *param_1)

{
  if (*param_1 != 0) {
    direct_free();
    *param_1 = 0;
  }
  direct_free(param_1);
  return 0;
}
