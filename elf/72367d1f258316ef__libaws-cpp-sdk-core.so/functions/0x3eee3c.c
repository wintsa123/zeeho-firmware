// 功能：销毁 Credentials 包装对象：调用 ~Credentials（可能释放底层 aws_credentials 引用）后 aws_mem_release 归还 wrapper 内存。
// 名称：Delete<Aws::Crt::Auth::Credentials>
// 地址：0x3eee3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void Aws::Crt::Delete<Aws::Crt::Auth::Credentials>(Aws::Crt::Auth::Credentials*, aws_allocator*)
    */

void Aws::Crt::Delete<Aws::Crt::Auth::Credentials>(Credentials *param_1,aws_allocator *param_2)

{
  Auth::Credentials::~Credentials(param_1);
  aws_mem_release(param_2,param_1);
  return;
}
