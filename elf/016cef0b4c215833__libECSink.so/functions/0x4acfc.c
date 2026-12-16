// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<IoBuffer,void>
// 地址：0x4acfc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<IoBuffer>::shared_ptr<IoBuffer,void>(shared_ptr<IoBuffer> *this,IoBuffer *param_1)

{
  shared_ptr<IoBuffer,void>(this,param_1);
  return;
}
