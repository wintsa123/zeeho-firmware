// 功能：实现 xdr_reference：处理相关业务逻辑；调用 calloc、dcgettext、FUN_41db7a70、free，使用字符串 "out of memory "，根据条件分支处理，返回处理结果。
// 名称：xdr_reference
// 地址：0x41e276b8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_reference(XDR *__xdrs,caddr_t *__xpp,u_int __size,xdrproc_t __proc)

{
  bool_t bVar1;
  undefined4 uVar2;
  caddr_t __ptr;

  __ptr = *__xpp;
  if (__ptr == (caddr_t)0x0) {
    if (__xdrs->x_op == XDR_DECODE) {
      __ptr = calloc(1,__size);
      *__xpp = __ptr;
      if (__ptr == (caddr_t)0x0) {
        uVar2 = dcgettext(&_libc_intl_domainname,"out of memory\n",5);
        FUN_41db7a70(0,"%s: %s","xdr_reference",uVar2);
        return 0;
      }
    }
    else if (__xdrs->x_op == XDR_FREE) {
      return 1;
    }
  }
  bVar1 = (*__proc)(__xdrs,__ptr,0xffffffff);
  if (__xdrs->x_op == XDR_FREE) {
    free(__ptr);
    *__xpp = (caddr_t)0x0;
    return bVar1;
  }
  return bVar1;
}
