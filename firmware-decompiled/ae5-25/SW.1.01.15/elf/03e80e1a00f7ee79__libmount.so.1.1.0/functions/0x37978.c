// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003771c、realloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00037978
// 地址：0x37978
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00037978(undefined4 *param_1,int param_2)

{
  uint uVar1;
  void *pvVar2;
  size_t __size;

  if (param_2 == 0) {
    return 0;
  }
  uVar1 = FUN_0003771c(*param_1);
  if (uVar1 < 0xfffffffe) {
    __size = (uVar1 + 2) * 4;
    pvVar2 = realloc((void *)*param_1,__size);
    if (pvVar2 != (void *)0x0) {
      *(int *)((int)pvVar2 + (__size - 8)) = param_2;
      *(undefined4 *)((int)pvVar2 + (__size - 4)) = 0;
      *param_1 = pvVar2;
      return 0;
    }
  }
  return 0xfffffff4;
}
