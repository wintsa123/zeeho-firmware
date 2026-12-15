// 功能：实现 X509_ATTRIBUTE_count：检查条件或比较数据并返回判断结果；调用 OPENSSL_sk_num，根据条件分支处理，返回处理结果。
// 名称：X509_ATTRIBUTE_count
// 地址：0x15aba8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_ATTRIBUTE_count(X509_ATTRIBUTE *attr)

{
  int iVar1;

  if (attr == (X509_ATTRIBUTE *)0x0) {
    return 0;
  }
  iVar1 = OPENSSL_sk_num(attr->single);
  return iVar1;
}
