// 功能：通过基类指针释放 HTTP 流包装对象：把子对象转成 HttpStream* 并调用 Aws::Crt::Delete<HttpStream>。
// 名称：FUN_003f656c
// 地址：0x3f656c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003f656c(undefined4 *param_1,HttpStream *param_2)

{
  Aws::Crt::Delete<Aws::Crt::Http::HttpStream>(param_2,(aws_allocator *)*param_1);
  return;
}
