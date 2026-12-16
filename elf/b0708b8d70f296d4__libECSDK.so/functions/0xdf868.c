// 功能：通过过程链接表转发对 d2i_ASN1_SET 的调用。
// 名称：d2i_ASN1_SET
// 地址：0xdf868
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_OPENSSL_BLOCK *
d2i_ASN1_SET(stack_st_OPENSSL_BLOCK **a,uchar **pp,long length,undefined1 *d2i,free_func *free_func,
            int ex_tag,int ex_class)

{
  stack_st_OPENSSL_BLOCK *psVar1;

  psVar1 = d2i_ASN1_SET(a,pp,length,d2i,free_func,ex_tag,ex_class);
  return psVar1;
}
