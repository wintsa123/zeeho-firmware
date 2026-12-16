// 功能：读取并返回 this 偏移 0x1c 处的字段。
// 名称：GetPort
// 地址：0x3214c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::GetPort() const */

undefined2 __thiscall Aws::Http::URI::GetPort(URI *this)

{
  return *(undefined2 *)(this + 0x1c);
}
