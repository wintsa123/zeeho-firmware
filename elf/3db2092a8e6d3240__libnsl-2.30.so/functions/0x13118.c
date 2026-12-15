// 功能：实现 xdr_ypresp_all：处理相关业务逻辑；调用 xdr_bool、xdr_ypresp_key_val，根据条件分支处理，返回处理结果。
// 名称：xdr_ypresp_all
// 地址：0x13118
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_ypresp_all(XDR *__xdrs,ypresp_all *__objp)

{
  bool_t bVar1;

  bVar1 = xdr_bool(__xdrs,&__objp->more);
  if (bVar1 != 0) {
    if (__objp->more == 0) {
      return 1;
    }
    if (__objp->more == 1) {
      bVar1 = xdr_ypresp_key_val(__xdrs,&(__objp->ypresp_all_u).val);
      return bVar1;
    }
  }
  return 0;
}
