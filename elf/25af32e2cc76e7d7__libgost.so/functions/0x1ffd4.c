// 功能：调用 memset 按字节填充内存。
// 名称：pack_sign_cp
// 地址：0x1ffd4
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 pack_sign_cp(DSA_SIG *param_1,int param_2,void *param_3,size_t *param_4)

{
  *param_4 = param_2 << 1;
  memset(param_3,0,param_2 << 1);
  store_bignum(param_1->s,param_3,param_2);
  store_bignum(param_1->r,(int)param_3 + param_2,param_2);
  DSA_SIG_free(param_1);
  return 1;
}
