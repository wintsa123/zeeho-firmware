// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_414d7bdc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415d7b46
// 地址：0x415d7b46
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415d7b46(undefined4 *param_1)

{
  if ((void *)param_1[7] != (void *)0x0) {
    free((void *)param_1[7]);
  }
  FUN_414d7bdc(param_1 + 3);
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  return param_1;
}
