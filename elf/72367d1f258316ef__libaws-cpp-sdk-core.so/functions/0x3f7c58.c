// 功能：创建 ConnectionCallbackData：aws_mem_acquire 申请 0x2c 字节并 placement 构造，传入 aws_allocator* 初始化，失败返回空。
// 名称：New<Aws::Crt::Http::ConnectionCallbackData,aws_allocator*&>
// 地址：0x3f7c58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::ConnectionCallbackData* Aws::Crt::New<Aws::Crt::Http::ConnectionCallbackData,
   aws_allocator*&>(aws_allocator*, aws_allocator*&) */

ConnectionCallbackData *
Aws::Crt::New<Aws::Crt::Http::ConnectionCallbackData,aws_allocator*&>
          (aws_allocator *param_1,aws_allocator **param_2)

{
  void *pvVar1;
  aws_allocator **ppaVar2;
  ConnectionCallbackData *this;
  aws_allocator *paVar3;

  pvVar1 = (void *)aws_mem_acquire(param_1,0x2c);
  if (pvVar1 == (void *)0x0) {
    this = (ConnectionCallbackData *)0x0;
  }
  else {
    ppaVar2 = std::forward<aws_allocator*&>((type *)param_2);
    paVar3 = *ppaVar2;
    this = operator_new(0x2c,pvVar1);
    Http::ConnectionCallbackData::ConnectionCallbackData(this,paVar3);
  }
  return this;
}
