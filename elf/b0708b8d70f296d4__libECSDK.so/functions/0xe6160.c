// 功能：通过过程链接表转发对 PKCS7_ctrl 的调用。
// 名称：PKCS7_ctrl
// 地址：0xe6160
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

long PKCS7_ctrl(PKCS7 *p7,int cmd,long larg,char *parg)

{
  long lVar1;

  lVar1 = PKCS7_ctrl(p7,cmd,larg,parg);
  return lVar1;
}
