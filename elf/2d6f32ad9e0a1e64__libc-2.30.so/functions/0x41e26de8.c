// 功能：实现 xdr_vector：处理相关业务逻辑；根据条件分支处理，包含循环遍历，使用常量 0xffffffff，返回处理结果。
// 名称：xdr_vector
// 地址：0x41e26de8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_vector(XDR *__xdrs,char *__basep,u_int __nelem,u_int __elemsize,xdrproc_t __xdr_elem)

{
  bool_t bVar1;
  u_int uVar2;

  if (__nelem != 0) {
    uVar2 = 0;
    do {
      uVar2 = uVar2 + 1;
      bVar1 = (*__xdr_elem)(__xdrs,__basep,0xffffffff);
      if (bVar1 == 0) {
        return 0;
      }
      __basep = __basep + __elemsize;
    } while (__nelem != uVar2);
  }
  return 1;
}
