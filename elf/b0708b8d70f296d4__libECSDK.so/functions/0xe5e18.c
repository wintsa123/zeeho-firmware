// 功能：通过过程链接表转发对 X509v3_add_ext 的调用。
// 名称：X509v3_add_ext
// 地址：0xe5e18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_X509_EXTENSION * X509v3_add_ext(stack_st_X509_EXTENSION **x,X509_EXTENSION *ex,int loc)

{
  stack_st_X509_EXTENSION *psVar1;

  psVar1 = X509v3_add_ext(x,ex,loc);
  return psVar1;
}
