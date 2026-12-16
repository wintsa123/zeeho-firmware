// 功能：实现 sk_dup：处理相关业务逻辑；调用 sk_new、CRYPTO_realloc、memcpy、sk_free，使用字符串 "stack.c"，根据条件分支处理，返回处理结果。
// 名称：sk_dup
// 地址：0x1d049c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

_STACK * sk_dup(_STACK *st)

{
  _STACK *p_Var1;
  char **__dest;
  char **__src;
  int iVar2;
  _func_290 *p_Var3;

  p_Var1 = sk_new((cmp *)st->comp);
  if (p_Var1 != (_STACK *)0x0) {
    __dest = CRYPTO_realloc(p_Var1->data,st->num_alloc << 2,"stack.c",0x65);
    if (__dest != (char **)0x0) {
      iVar2 = st->num;
      p_Var1->data = __dest;
      __src = st->data;
      p_Var1->num = iVar2;
      memcpy(__dest,__src,st->num << 2);
      iVar2 = st->num_alloc;
      p_Var3 = st->comp;
      p_Var1->sorted = st->sorted;
      p_Var1->num_alloc = iVar2;
      p_Var1->comp = p_Var3;
      return p_Var1;
    }
    sk_free(p_Var1);
  }
  return (_STACK *)0x0;
}
