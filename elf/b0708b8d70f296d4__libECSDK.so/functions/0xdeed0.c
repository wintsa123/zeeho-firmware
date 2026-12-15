// 功能：通过过程链接表转发对 X509_NAME_oneline 的调用。
// 名称：X509_NAME_oneline
// 地址：0xdeed0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * X509_NAME_oneline(X509_NAME *a,char *buf,int size)

{
  char *pcVar1;

  pcVar1 = X509_NAME_oneline(a,buf,size);
  return pcVar1;
}
