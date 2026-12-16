// 功能：通过过程链接表转发对 ASN1_get_object 的调用。
// 名称：ASN1_get_object
// 地址：0xe05d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_get_object(uchar **pp,long *plength,int *ptag,int *pclass,long omax)

{
  int iVar1;

  iVar1 = ASN1_get_object(pp,plength,ptag,pclass,omax);
  return iVar1;
}
