// 功能：实现 uselocale：处理相关业务逻辑；调用 coprocessor_movefromRt，操作全局量 DAT_41e620d0，根据条件分支处理，返回处理结果。
// 名称：uselocale
// 地址：0x41d9256c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__locale_t uselocale(__locale_t __dataset)

{
  int *piVar1;
  __locale_t p_Var2;
  undefined4 *puVar3;
  ushort *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  p_Var2 = (__locale_t)*puVar3;
  if (__dataset != (__locale_t)0x0) {
    if (__dataset == (__locale_t)0xffffffff) {
      __dataset = (__locale_t)&DAT_41e620d0;
    }
    puVar4 = __dataset->__ctype_b;
    *puVar3 = __dataset;
    puVar3[5] = puVar4;
    piVar1 = __dataset->__ctype_toupper;
    puVar3[3] = __dataset->__ctype_tolower;
    puVar3[4] = piVar1;
  }
  if (p_Var2 == (__locale_t)&DAT_41e620d0) {
    p_Var2 = (__locale_t)0xffffffff;
  }
  return p_Var2;
}
