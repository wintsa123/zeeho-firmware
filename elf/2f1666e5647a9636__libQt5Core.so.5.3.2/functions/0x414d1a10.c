// 功能：通过过程链接表转发对 std::_Temporary_buffer::~_Temporary_buffer 的调用。
// 名称：~_Temporary_buffer
// 地址：0x414d1a10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
std::_Temporary_buffer<QPersistentModelIndex*,QPersistentModelIndex>::~_Temporary_buffer
          (_Temporary_buffer<QPersistentModelIndex*,QPersistentModelIndex> *this)

{
  ~_Temporary_buffer(this);
  return;
}
