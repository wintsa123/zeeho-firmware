// 功能：通过过程链接表转发对 lh_new 的调用。
// 名称：lh_new
// 地址：0xde8b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

_LHASH * lh_new(LHASH_HASH_FN_TYPE h,LHASH_COMP_FN_TYPE c)

{
  _LHASH *p_Var1;

  p_Var1 = lh_new(h,c);
  return p_Var1;
}
