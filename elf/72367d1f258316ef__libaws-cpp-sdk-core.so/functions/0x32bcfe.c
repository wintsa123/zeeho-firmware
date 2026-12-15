// 功能：将 param_2 写入 this 偏移 0xc 处的字段。
// 名称：SetResponseCode
// 地址：0x32bcfe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpResponse::SetResponseCode(Aws::Http::HttpResponseCode) */

void __thiscall Aws::Http::HttpResponse::SetResponseCode(HttpResponse *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0xc) = param_2;
  return;
}
