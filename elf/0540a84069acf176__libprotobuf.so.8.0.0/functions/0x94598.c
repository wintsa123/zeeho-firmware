// 功能：构造 GzipOutputStream 对象。
// 名称：GzipOutputStream
// 地址：0x94598
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::GzipOutputStream::GzipOutputStream(google::protobuf::io::ZeroCopyOutputStream*)
    */

GzipOutputStream * __thiscall
google::protobuf::io::GzipOutputStream::GzipOutputStream
          (GzipOutputStream *this,ZeroCopyOutputStream *param_1)

{
  Options aOStack_20 [16];

  *(undefined ***)this = &PTR__GzipOutputStream_000bfc64;
  Options::Options(aOStack_20);
  Init(this,param_1,aOStack_20);
  return this;
}
