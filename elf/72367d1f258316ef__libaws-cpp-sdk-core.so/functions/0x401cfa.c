// 功能：创建 Io::TaskWrapper：aws_mem_acquire 申请 0x58 字节，清零后 placement 构造 TaskWrapper，失败返回空。
// 名称：New<Aws::Crt::Io::TaskWrapper>
// 地址：0x401cfa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TaskWrapper* Aws::Crt::New<Aws::Crt::Io::TaskWrapper>(aws_allocator*) */

TaskWrapper * Aws::Crt::New<Aws::Crt::Io::TaskWrapper>(aws_allocator *param_1)

{
  void *pvVar1;
  TaskWrapper *this;

  pvVar1 = (void *)aws_mem_acquire(param_1,0x58);
  if (pvVar1 == (void *)0x0) {
    this = (TaskWrapper *)0x0;
  }
  else {
    this = operator_new(0x58,pvVar1);
    memset(this,0,0x58);
    Io::TaskWrapper::TaskWrapper(this);
  }
  return this;
}
