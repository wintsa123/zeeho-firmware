// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000241d0
// 地址：0x241d0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void * FUN_000241d0(int *param_1,void *param_2)

{
  void *pvVar1;
  int iVar2;
  void *__s1;
  void *pvVar3;

  pvVar1 = (void *)*param_1;
  pvVar3 = (void *)0x0;
  if ((void *)*param_1 != (void *)0x0) {
    while( true ) {
      __s1 = pvVar1;
      iVar2 = memcmp(__s1,param_2,8);
      if (0 < iVar2) break;
      if (iVar2 == 0) {
        return (void *)0x0;
      }
      if (*(void **)((int)__s1 + 0xc) == (void *)0x0) {
        *(undefined4 *)((int)param_2 + 0xc) = 0;
        *(void **)((int)__s1 + 0xc) = param_2;
        return param_2;
      }
      pvVar1 = *(void **)((int)__s1 + 0xc);
      pvVar3 = __s1;
    }
    *(void **)((int)param_2 + 0xc) = __s1;
    if (pvVar3 != (void *)0x0) {
      *(void **)((int)pvVar3 + 0xc) = param_2;
      return param_2;
    }
  }
  *param_1 = (int)param_2;
  return param_2;
}
