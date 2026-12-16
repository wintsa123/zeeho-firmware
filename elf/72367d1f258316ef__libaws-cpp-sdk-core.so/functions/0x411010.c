// 功能：增加凭证提供者引用计数并返回自身，空指针返回 0。
// 名称：aws_credentials_provider_acquire
// 地址：0x411010
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_credentials_provider_acquire(int param_1)

{
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    FUN_00410826(param_1 + 0x14,1);
  }
  return param_1;
}
