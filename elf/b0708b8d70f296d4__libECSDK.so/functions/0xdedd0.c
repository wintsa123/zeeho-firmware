// 功能：通过过程链接表转发对 X509V3_EXT_i2d 的调用。
// 名称：X509V3_EXT_i2d
// 地址：0xdedd0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_EXTENSION * X509V3_EXT_i2d(int ext_nid,int crit,void *ext_struc)

{
  X509_EXTENSION *pXVar1;

  pXVar1 = X509V3_EXT_i2d(ext_nid,crit,ext_struc);
  return pXVar1;
}
