// 功能：实现 X509_OBJECT_free_contents：清理、释放相关资源或注销对象；调用 X509_free、X509_CRL_free，根据条件分支处理。
// 名称：X509_OBJECT_free_contents
// 地址：0x1e7474
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_OBJECT_free_contents(X509_OBJECT *a)

{
  if (a->type == 1) {
    X509_free((a->data).x509);
    return;
  }
  if (a->type == 2) {
    X509_CRL_free((a->data).crl);
    return;
  }
  return;
}
