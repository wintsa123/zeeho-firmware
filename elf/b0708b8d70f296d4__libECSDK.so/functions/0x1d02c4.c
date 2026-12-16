// 功能：实现 sk_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、CRYPTO_free，使用字符串 "stack.c"，根据条件分支处理，返回处理结果。
// 名称：sk_new
// 地址：0x1d02c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

_STACK * sk_new(cmp *cmp)

{
  _STACK *ptr;
  char **ppcVar1;

  ptr = CRYPTO_malloc(0x14,"stack.c",0xa2);
  if (ptr != (_STACK *)0x0) {
    ppcVar1 = CRYPTO_malloc(0x10,"stack.c",0xa4);
    ptr->data = ppcVar1;
    if (ppcVar1 == (char **)0x0) {
      CRYPTO_free(ptr);
      return (_STACK *)0x0;
    }
    *ppcVar1 = (char *)0x0;
    ppcVar1[1] = (char *)0x0;
    ppcVar1[2] = (char *)0x0;
    ppcVar1[3] = (char *)0x0;
    ptr->num = 0;
    ptr->sorted = 0;
    ptr->num_alloc = 4;
    ptr->comp = (_func_290 *)cmp;
  }
  return ptr;
}
