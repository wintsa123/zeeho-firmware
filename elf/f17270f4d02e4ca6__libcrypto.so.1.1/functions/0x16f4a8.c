// 功能：实现 X509_get_key_usage：查询、读取或获取所需数据；调用 X509_check_purpose，根据条件分支处理，返回处理结果。
// 名称：X509_get_key_usage
// 地址：0x16f4a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * X509_get_key_usage(X509 *param_1)

{
  char *pcVar1;

  X509_check_purpose(param_1,-1,-1);
  if (param_1[1].references << 0x1e < 0) {
    pcVar1 = param_1[1].name;
  }
  else {
    pcVar1 = (char *)0xffffffff;
  }
  return pcVar1;
}
