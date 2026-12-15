// 功能：实现 xdr_char：处理相关业务逻辑；调用 xdr_long，根据条件分支处理，返回处理结果。
// 名称：xdr_char
// 地址：0x41e27090
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_char(XDR *__xdrs,char *__cp)

{
  bool_t bVar1;
  uint local_c;

  local_c = (uint)(byte)*__cp;
  bVar1 = xdr_long(__xdrs,(long *)&local_c);
  if (bVar1 != 0) {
    *__cp = (char)local_c;
  }
  return (uint)(bVar1 != 0);
}
