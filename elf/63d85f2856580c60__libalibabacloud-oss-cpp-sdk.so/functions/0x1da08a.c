// 功能：读取并返回 this 偏移 0x2c 处的字段。
// 名称：statusCode
// 地址：0x1da08a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpResponse::statusCode() const */

undefined4 __thiscall AlibabaCloud::OSS::HttpResponse::statusCode(HttpResponse *this)

{
  return *(undefined4 *)(this + 0x2c);
}
