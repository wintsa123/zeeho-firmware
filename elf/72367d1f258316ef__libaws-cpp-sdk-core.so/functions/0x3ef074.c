// 功能：销毁 CredentialsProvider 包装对象：调用 ~CredentialsProvider 清理底层 provider/allocator 引用后 aws_mem_release 归还内存。
// 名称：Delete<Aws::Crt::Auth::CredentialsProvider>
// 地址：0x3ef074
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void Aws::Crt::Delete<Aws::Crt::Auth::CredentialsProvider>(Aws::Crt::Auth::CredentialsProvider*,
   aws_allocator*) */

void Aws::Crt::Delete<Aws::Crt::Auth::CredentialsProvider>
               (CredentialsProvider *param_1,aws_allocator *param_2)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  aws_mem_release(param_2,param_1);
  return;
}
