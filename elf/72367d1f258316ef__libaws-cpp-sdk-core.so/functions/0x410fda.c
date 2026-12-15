// 功能：释放凭证提供者引用：引用计数减至 1 时调用 aws_credentials_provider_destroy。
// 名称：aws_credentials_provider_release
// 地址：0x410fda
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_credentials_provider_release(int param_1)

{
  int iVar1;

  if ((param_1 != 0) && (iVar1 = FUN_00410844(param_1 + 0x14,1), iVar1 == 1)) {
    aws_credentials_provider_destroy(param_1);
  }
  return 0;
}
