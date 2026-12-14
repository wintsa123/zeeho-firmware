// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00037978、free，根据条件分支处理，返回处理结果。
// 名称：FUN_00037a64
// 地址：0x37a64
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00037a64(undefined4 param_1,void *param_2)

{
  int iVar1;

  iVar1 = FUN_00037978();
  if (iVar1 < 0) {
    free(param_2);
    return iVar1;
  }
  return iVar1;
}
