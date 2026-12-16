// 功能：实现 X509_OBJECT_get0_X509：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：X509_OBJECT_get0_X509
// 地址：0x15b92c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_OBJECT_get0_X509(int *param_1)

{
  if ((param_1 == (int *)0x0) || (*param_1 != 1)) {
    return 0;
  }
  return param_1[1];
}
