// 功能：向 TLS 写队列提交待加密数据
// 名称：FUN_0046a21e
// 地址：0x46a21e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0046a21e(int param_1,undefined4 param_2)

{
  int local_10;
  int local_c;

  local_c = *(int *)(param_1 + 0xc);
  local_10 = local_c + 0x58;
  FUN_0046773a(param_2,&local_10);
  return;
}
