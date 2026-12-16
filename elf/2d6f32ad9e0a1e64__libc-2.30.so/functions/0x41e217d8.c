// 功能：实现 xdr_cryptkeyarg：处理相关业务逻辑；调用 xdr_string、xdr_des_block，根据条件分支处理，返回处理结果。
// 名称：xdr_cryptkeyarg
// 地址：0x41e217d8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_cryptkeyarg(XDR *param_1,cryptkeyarg *param_2)

{
  bool_t bVar1;
  bool_t bVar2;

  bVar1 = xdr_string(param_1,&param_2->remotename,0xff);
  bVar2 = 0;
  if ((bVar1 != 0) && (bVar1 = xdr_des_block(param_1,&param_2->deskey), bVar2 = 0, bVar1 != 0)) {
    bVar2 = 1;
  }
  return bVar2;
}
