// 功能：实现 xdr_bytes：处理相关业务逻辑；调用 xdr_u_long、free、malloc、dcgettext、FUN_41db7a70，使用字符串 "out of memory "，并访问全局量 LAB_41e2715e，根据条件分支处理。
// 名称：xdr_bytes
// 地址：0x41e27124
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_bytes(XDR *__xdrs,char **__cpp,u_int *__sizep,u_int __maxsize)

{
  bool_t bVar1;
  xdr_op xVar2;
  undefined4 uVar3;
  size_t __size;
  char *__ptr;

  __ptr = *__cpp;
  bVar1 = xdr_u_long(__xdrs,__sizep);
  if (bVar1 == 0) {
    return 0;
  }
  __size = *__sizep;
  if (__maxsize < __size) {
    if (__xdrs->x_op != XDR_FREE) {
      return 0;
    }
LAB_41e2715e:
    if (__ptr == (char *)0x0) {
      return 1;
    }
    free(__ptr);
    *__cpp = (char *)0x0;
    return 1;
  }
  xVar2 = __xdrs->x_op;
  if (xVar2 == XDR_DECODE) {
    if (__size == 0) {
      return 1;
    }
    if (__ptr == (char *)0x0) {
      __ptr = malloc(__size);
      *__cpp = __ptr;
      if (__ptr == (char *)0x0) {
        uVar3 = dcgettext(&_libc_intl_domainname,"out of memory\n",5);
        FUN_41db7a70(0,"%s: %s","xdr_bytes",uVar3);
        return 0;
      }
    }
  }
  else {
    if (xVar2 == XDR_FREE) goto LAB_41e2715e;
    if (xVar2 != XDR_ENCODE) {
      return 0;
    }
    if (__size == 0) {
      return 1;
    }
  }
  bVar1 = FUN_41e26e20(__xdrs,__ptr,__size);
  return bVar1;
}
