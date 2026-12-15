// 功能：构造 LimitingInputStream 对象。
// 名称：LimitingInputStream
// 地址：0x97d04
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::LimitingInputStream::LimitingInputStream(google::protobuf::io::ZeroCopyInputStream*,
   long long) */

void __thiscall
google::protobuf::io::LimitingInputStream::LimitingInputStream
          (LimitingInputStream *this,ZeroCopyInputStream *param_1,longlong param_2)

{
  *(longlong *)(this + 8) = param_2;
  *(ZeroCopyInputStream **)(this + 4) = param_1;
  *(undefined ***)this = &PTR__LimitingInputStream_000bfe08;
  return;
}
