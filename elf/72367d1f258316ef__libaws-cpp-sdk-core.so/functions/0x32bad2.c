// 功能：读取并返回 this 偏移 0x4c 处的字段。
// 名称：GetMethod
// 地址：0x32bad2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::GetMethod() const */

undefined4 __thiscall Aws::Http::HttpRequest::GetMethod(HttpRequest *this)

{
  return *(undefined4 *)(this + 0x4c);
}
