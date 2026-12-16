// 功能：实现 X509_get_proxy_pathlen：查询、读取或获取所需数据；调用 X509_check_purpose，根据条件分支处理，返回处理结果。
// 名称：X509_get_proxy_pathlen
// 地址：0x16f538
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_get_proxy_pathlen(X509 *param_1)

{
  int iVar1;

  iVar1 = X509_check_purpose(param_1,-1,-1);
  if ((iVar1 == 1) && (param_1[1].references << 0x15 < 0)) {
    return param_1[1].valid;
  }
  return -1;
}
