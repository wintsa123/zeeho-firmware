// 功能：X509_free 包装，释放解析后的 X509 证书
// 名称：FUN_0047abe0
// 地址：0x47abe0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0047abe0(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    X509_free((X509 *)*param_1);
  }
  return;
}
