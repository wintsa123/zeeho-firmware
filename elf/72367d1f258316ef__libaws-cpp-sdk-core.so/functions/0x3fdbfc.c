// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：LastError
// 地址：0x3fdbfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::EventLoopGroup::LastError() const */

undefined4 __thiscall Aws::Crt::Io::EventLoopGroup::LastError(EventLoopGroup *this)

{
  return *(undefined4 *)(this + 4);
}
