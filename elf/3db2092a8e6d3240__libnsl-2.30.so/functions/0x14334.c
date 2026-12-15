// 功能：调用 xdr_bytes 并返回其结果。
// 名称：xdr_yp_buf
// 地址：0x14334
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_yp_buf(XDR *param_1,yp_buf *param_2)

{
  bool_t bVar1;

  bVar1 = xdr_bytes(param_1,&param_2->yp_buf_val,&param_2->yp_buf_len,0xffffffff);
  return bVar1;
}
