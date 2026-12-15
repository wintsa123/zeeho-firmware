// 功能：通过过程链接表转发对 i2d_OCSP_RESPID 的调用。
// 名称：i2d_OCSP_RESPID
// 地址：0x20d54
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int i2d_OCSP_RESPID(OCSP_RESPID *a,uchar **out)

{
  int iVar1;

  iVar1 = i2d_OCSP_RESPID(a,out);
  return iVar1;
}
