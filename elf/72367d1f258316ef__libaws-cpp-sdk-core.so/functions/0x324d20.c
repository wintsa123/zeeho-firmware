// 功能：将 param_1 写入 this 偏移 0x1c 处的字段。
// 名称：SetPort
// 地址：0x324d20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::SetPort(unsigned short) */

void __thiscall Aws::Http::URI::SetPort(URI *this,ushort param_1)

{
  *(ushort *)(this + 0x1c) = param_1;
  return;
}
