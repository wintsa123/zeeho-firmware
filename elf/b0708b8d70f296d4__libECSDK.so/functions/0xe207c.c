// 功能：通过过程链接表转发对 DIST_POINT_set_dpname 的调用。
// 名称：DIST_POINT_set_dpname
// 地址：0xe207c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DIST_POINT_set_dpname(DIST_POINT_NAME *dpn,X509_NAME *iname)

{
  int iVar1;

  iVar1 = DIST_POINT_set_dpname(dpn,iname);
  return iVar1;
}
