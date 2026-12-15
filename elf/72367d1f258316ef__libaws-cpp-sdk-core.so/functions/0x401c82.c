// 功能：释放 Io::TaskWrapper：调用其析构（清理任务回调与内部状态）后用 aws_mem_release 归还对象内存。
// 名称：Delete<Aws::Crt::Io::TaskWrapper>
// 地址：0x401c82
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void Aws::Crt::Delete<Aws::Crt::Io::TaskWrapper>(Aws::Crt::Io::TaskWrapper*, aws_allocator*) */

void Aws::Crt::Delete<Aws::Crt::Io::TaskWrapper>(TaskWrapper *param_1,aws_allocator *param_2)

{
  Io::TaskWrapper::~TaskWrapper(param_1);
  aws_mem_release(param_2,param_1);
  return;
}
