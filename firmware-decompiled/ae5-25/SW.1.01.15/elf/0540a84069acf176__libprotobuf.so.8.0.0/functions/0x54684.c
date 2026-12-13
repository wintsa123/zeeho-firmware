// 功能：通过过程链接表转发对 google::protobuf::io::GzipOutputStream::Init 的调用。
// 名称：Init
// 地址：0x54684
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
google::protobuf::io::GzipOutputStream::Init
          (GzipOutputStream *this,ZeroCopyOutputStream *param_1,Options *param_2)

{
  Init(this,param_1,param_2);
  return;
}
