// 功能：实现 X509_VERIFY_PARAM_set1：检查条件或比较数据并返回判断结果；调用 X509_VERIFY_PARAM_inherit，返回处理结果。
// 名称：X509_VERIFY_PARAM_set1
// 地址：0x1608f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_VERIFY_PARAM_set1(X509_VERIFY_PARAM *to,X509_VERIFY_PARAM *from)

{
  int iVar1;
  uint uVar2;

  uVar2 = to->inh_flags;
  to->inh_flags = uVar2 | 1;
  iVar1 = X509_VERIFY_PARAM_inherit(to,from);
  to->inh_flags = uVar2;
  return iVar1;
}
