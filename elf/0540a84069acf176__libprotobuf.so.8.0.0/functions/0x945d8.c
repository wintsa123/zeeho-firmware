// 功能：构造 GzipOutputStream 对象。
// 名称：GzipOutputStream
// 地址：0x945d8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::GzipOutputStream::GzipOutputStream(google::protobuf::io::ZeroCopyOutputStream*,
   google::protobuf::io::GzipOutputStream::Options const&) */

GzipOutputStream * __thiscall
google::protobuf::io::GzipOutputStream::GzipOutputStream
          (GzipOutputStream *this,ZeroCopyOutputStream *param_1,Options *param_2)

{
  *(undefined ***)this = &PTR__GzipOutputStream_000bfc64;
  Init(this,param_1,param_2);
  return this;
}
