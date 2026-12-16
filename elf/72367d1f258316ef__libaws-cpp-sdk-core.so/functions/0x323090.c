// 功能：设置全局标志，控制 URL 编码是否遵循 RFC3986 兼容模式
// 名称：SetCompliantRfc3986Encoding
// 地址：0x323090
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::SetCompliantRfc3986Encoding(bool) */

void Aws::Http::SetCompliantRfc3986Encoding(bool param_1)

{
  s_compliantRfc3986Encoding = param_1;
  return;
}
