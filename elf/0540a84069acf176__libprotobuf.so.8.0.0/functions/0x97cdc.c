// 功能：构造 ConcatenatingInputStream 对象。
// 名称：ConcatenatingInputStream
// 地址：0x97cdc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::ConcatenatingInputStream::ConcatenatingInputStream(google::protobuf::io::ZeroCopyInputStream*
   const*, int) */

void __thiscall
google::protobuf::io::ConcatenatingInputStream::ConcatenatingInputStream
          (ConcatenatingInputStream *this,ZeroCopyInputStream **param_1,int param_2)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(ZeroCopyInputStream ***)(this + 4) = param_1;
  *(undefined ***)this = &PTR__ConcatenatingInputStream_000bfde8;
  *(int *)(this + 8) = param_2;
  return;
}
