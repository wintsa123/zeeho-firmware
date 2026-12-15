// 功能：实现 xdrmem_create：初始化、分配或创建对象并建立所需关联；操作全局量 PTR_LAB_41e27624_1_41e61158。
// 名称：xdrmem_create
// 地址：0x41e2769c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void xdrmem_create(XDR *__xdrs,caddr_t __addr,u_int __size,xdr_op __xop)

{
  __xdrs->x_private = __addr;
  __xdrs->x_base = __addr;
  __xdrs->x_handy = __size;
  __xdrs->x_op = __xop;
  __xdrs->x_ops = (xdr_ops *)&PTR_LAB_41e27624_1_41e61158;
  return;
}
