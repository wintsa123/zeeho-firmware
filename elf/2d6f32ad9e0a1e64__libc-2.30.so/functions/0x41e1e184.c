// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、realloc、coprocessor_movefromRt、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41e1e184
// 地址：0x41e1e184
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_41e1e184(code *param_1,undefined4 param_2,int *param_3,size_t param_4,size_t *param_5,
            int *param_6)

{
  int iVar1;
  void *pvVar2;
  size_t sVar3;
  undefined4 uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_24 [2];

  pvVar2 = (void *)*param_3;
  if (pvVar2 == (void *)0x0) {
    *param_5 = param_4;
    pvVar2 = malloc(param_4);
    *param_3 = (int)pvVar2;
    if (pvVar2 == (void *)0x0) {
      return 0;
    }
  }
  else {
    param_4 = *param_5;
  }
  while ((iVar1 = (*param_1)(param_2,pvVar2,param_4,local_24,param_6), iVar1 == 0x22 &&
         ((param_6 == (int *)0x0 || (*param_6 == -1))))) {
    sVar3 = *param_5;
    pvVar2 = (void *)*param_3;
    *param_5 = sVar3 << 1;
    pvVar2 = realloc(pvVar2,sVar3 << 1);
    if (pvVar2 == (void *)0x0) {
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar4 = *(undefined4 *)((undefined *)0x8 + iVar1);
      free((void *)*param_3);
      *(undefined4 *)((undefined *)0x8 + iVar1) = uVar4;
      *param_3 = 0;
      return 0;
    }
    param_4 = *param_5;
    *param_3 = (int)pvVar2;
  }
  if (*param_3 == 0) {
    return 0;
  }
  return local_24[0];
}
