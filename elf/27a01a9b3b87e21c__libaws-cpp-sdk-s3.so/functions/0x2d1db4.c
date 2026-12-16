// 功能：实现 AddPathSegments<char_const(&)[24]>：设置、写入或发送数据；调用 char_const、Http::URI::AddPathSegments<char_const*>。
// 名称：AddPathSegments<char_const(&)[24]>
// 地址：0x2d1db4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void Aws::Endpoint::AWSEndpoint::AddPathSegments<char const (&) [24]>(char const (&) [24]) */

void __thiscall
Aws::Endpoint::AWSEndpoint::AddPathSegments<char_const(&)[24]>(AWSEndpoint *this,char *param_1)

{
  char cVar1;

  cVar1 = ::const((_func_forward_type_ptr_conflict21 **)param_1);
  Http::URI::AddPathSegments<char_const*>((URI *)(this + 4),(char *)(int)cVar1);
  return;
}
