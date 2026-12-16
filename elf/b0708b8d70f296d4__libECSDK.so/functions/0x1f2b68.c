// 功能：实现 i2d_PKCS12_fp：处理相关业务逻辑；操作全局量 LAB_000e4fc0，返回处理结果。
// 名称：i2d_PKCS12_fp
// 地址：0x1f2b68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_PKCS12_fp(FILE *fp,PKCS12 *p12)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e4fc0)(PKCS12_it,fp,p12);
  return iVar1;
}
