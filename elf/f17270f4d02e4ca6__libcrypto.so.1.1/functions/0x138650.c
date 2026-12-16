// 功能：实现 RSA_flags：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：RSA_flags
// 地址：0x138650
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_flags(RSA *r)

{
  int iVar1;

  iVar1 = 0;
  if (r != (RSA *)0x0) {
    iVar1 = r->meth->flags;
  }
  return iVar1;
}
