// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、coprocessor_movefromRt、realloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e010e8
// 地址：0x41e010e8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e010e8(undefined4 *param_1,size_t *param_2,int param_3)

{
  void *pvVar1;
  size_t __size;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  __size = param_3 + *param_2 + 0x100;
  *param_2 = __size;
  if (0xfffe < __size) {
    free((void *)*param_1);
    *param_1 = 0;
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x24;
    return 1;
  }
  pvVar1 = realloc((void *)*param_1,__size);
  if (pvVar1 == (void *)0x0) {
    free((void *)*param_1);
    *param_1 = 0;
    return 1;
  }
  *param_1 = pvVar1;
  return 0;
}
