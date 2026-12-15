// 功能：BufferedTextOutput：读取 ThreadState。
// 名称：getThreadState
// 地址：0x2ea80
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BufferedTextOutput::getThreadState() */

VectorImpl * android::BufferedTextOutput::getThreadState(void)

{
  VectorImpl *this;

  this = (VectorImpl *)thread_store_get(&DAT_0004888c);
  if (this == (VectorImpl *)0x0) {
    this = operator_new(0x14);
    android::VectorImpl::VectorImpl(this,4,0);
    *(undefined ***)this = &PTR__Vector_00045b04;
    thread_store_set(&DAT_0004888c,this,threadDestructor);
  }
  return this;
}
