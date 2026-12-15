// 功能：销毁基本认证协商器：释放内部用户名和密码字符串，并归还协商器上下文内存
// 名称：FUN_0044b2ba
// 地址：0x44b2ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0044b2ba(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x10);
  aws_string_destroy(puVar1[1]);
  aws_string_destroy(puVar1[2]);
  aws_mem_release(*puVar1,puVar1);
  return;
}
