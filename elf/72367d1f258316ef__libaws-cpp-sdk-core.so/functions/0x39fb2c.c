// 功能：初始化CRT HTTP 请求完成回调的 std::function 捕获体：将捕获 shared_ptr<Crt::Http::HttpRequest> 与整数参数从源复制/构造到目标 _Any_data，供调用器 0x39fb50 使用。
// 名称：FUN_0039fb2c
// 地址：0x39fb2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0039fb2c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0039fb16(param_2);
  FUN_003a1456(param_1,uVar1);
  return;
}
