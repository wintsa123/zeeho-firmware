// 功能：通过过程链接表转发对 X509_get_ext 的调用。
// 名称：X509_get_ext
// 地址：0xe349c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_EXTENSION * X509_get_ext(X509 *x,int loc)

{
  X509_EXTENSION *pXVar1;

  pXVar1 = X509_get_ext(x,loc);
  return pXVar1;
}
