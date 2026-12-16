// 功能：实现 X509_OBJECT_up_ref_count：检查条件或比较数据并返回判断结果；调用 X509_up_ref、X509_CRL_up_ref，根据条件分支处理。
// 名称：X509_OBJECT_up_ref_count
// 地址：0x15b910
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_OBJECT_up_ref_count(X509_OBJECT *a)

{
  if (a->type == 1) {
    X509_up_ref((a->data).ptr);
    return;
  }
  if (a->type == 2) {
    X509_CRL_up_ref((a->data).ptr);
    return;
  }
  return;
}
