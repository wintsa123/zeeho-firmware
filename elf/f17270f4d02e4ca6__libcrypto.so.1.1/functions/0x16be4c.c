// 功能：实现 DIST_POINT_set_dpname：设置、写入或发送数据；调用 X509_NAME_dup、OPENSSL_sk_num、OPENSSL_sk_value、X509_NAME_add_entry、X509_NAME_free，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：DIST_POINT_set_dpname
// 地址：0x16be4c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int DIST_POINT_set_dpname(DIST_POINT_NAME *dpn,X509_NAME *iname)

{
  X509_NAME *pXVar1;
  X509_NAME_ENTRY *ne;
  int iVar2;
  int iVar3;
  GENERAL_NAMES *pGVar4;

  if ((dpn != (DIST_POINT_NAME *)0x0) && (dpn->type == 1)) {
    pGVar4 = (dpn->name).fullname;
    pXVar1 = X509_NAME_dup(iname);
    dpn->dpname = pXVar1;
    iVar3 = 0;
    if (pXVar1 == (X509_NAME *)0x0) {
      return 0;
    }
    while (iVar2 = OPENSSL_sk_num(pGVar4), iVar3 < iVar2) {
      ne = (X509_NAME_ENTRY *)OPENSSL_sk_value(pGVar4,iVar3);
      iVar2 = X509_NAME_add_entry(dpn->dpname,ne,-1,(uint)(iVar3 == 0));
      iVar3 = iVar3 + 1;
      if (iVar2 == 0) {
        X509_NAME_free(dpn->dpname);
        dpn->dpname = (X509_NAME *)0x0;
        return 0;
      }
    }
    iVar3 = i2d_X509_NAME(dpn->dpname,(uchar **)0x0);
    if (iVar3 < 0) {
      X509_NAME_free(dpn->dpname);
      dpn->dpname = (X509_NAME *)0x0;
      return 0;
    }
  }
  return 1;
}
