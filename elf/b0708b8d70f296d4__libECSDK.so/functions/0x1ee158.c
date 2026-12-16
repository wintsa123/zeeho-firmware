// 功能：实现 DIST_POINT_set_dpname：设置、写入或发送数据；调用 X509_NAME_dup、sk_num、i2d_X509_NAME、X509_NAME_free、sk_value，操作全局量 LAB_001ee162，根据条件分支处理，包含循环遍历。
// 名称：DIST_POINT_set_dpname
// 地址：0x1ee158
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DIST_POINT_set_dpname(DIST_POINT_NAME *dpn,X509_NAME *iname)

{
  bool bVar1;
  X509_NAME *pXVar2;
  X509_NAME_ENTRY *ne;
  int iVar3;
  int iVar4;
  _STACK *p_Var5;

  if ((dpn == (DIST_POINT_NAME *)0x0) || (dpn->type != 1)) {
LAB_001ee162:
    iVar4 = 1;
  }
  else {
    p_Var5 = &((dpn->name).fullname)->stack;
    iVar4 = 0;
    pXVar2 = X509_NAME_dup(iname);
    dpn->dpname = pXVar2;
    if (pXVar2 == (X509_NAME *)0x0) {
      iVar4 = 0;
    }
    else {
      do {
        iVar3 = sk_num(p_Var5);
        if (iVar3 <= iVar4) {
          iVar4 = i2d_X509_NAME(dpn->dpname,(uchar **)0x0);
          if (iVar4 < 0) {
            X509_NAME_free(dpn->dpname);
            dpn->dpname = (X509_NAME *)0x0;
            return 0;
          }
          goto LAB_001ee162;
        }
        ne = sk_value(p_Var5,iVar4);
        bVar1 = iVar4 == 0;
        iVar4 = iVar4 + 1;
        iVar3 = X509_NAME_add_entry(dpn->dpname,ne,-1,(uint)bVar1);
      } while (iVar3 != 0);
      X509_NAME_free(dpn->dpname);
      dpn->dpname = (X509_NAME *)0x0;
      iVar4 = 0;
    }
  }
  return iVar4;
}
