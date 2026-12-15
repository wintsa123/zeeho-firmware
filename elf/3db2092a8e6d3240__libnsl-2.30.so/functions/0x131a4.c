// 功能：实现 xdr_ypbind_binding：处理相关业务逻辑；调用 xdr_opaque，根据条件分支处理，返回处理结果。
// 名称：xdr_ypbind_binding
// 地址：0x131a4
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_ypbind_binding(XDR *__xdrs,ypbind_binding *__objp)

{
  bool_t bVar1;

  bVar1 = xdr_opaque(__xdrs,(caddr_t)__objp,4);
  if (bVar1 == 0) {
    return 0;
  }
  bVar1 = xdr_opaque(__xdrs,(caddr_t)&__objp->ypbind_binding_port,2);
  return bVar1;
}
