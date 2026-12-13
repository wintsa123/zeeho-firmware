// 功能：构造 CopyingFileInputStream 对象。
// 名称：CopyingFileInputStream
// 地址：0x9791c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::FileInputStream::CopyingFileInputStream::CopyingFileInputStream(int) */

void __thiscall
google::protobuf::io::FileInputStream::CopyingFileInputStream::CopyingFileInputStream
          (CopyingFileInputStream *this,int param_1)

{
  *(undefined2 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  this[0x10] = (CopyingFileInputStream)0x0;
  *(int *)(this + 4) = param_1;
  *(undefined ***)this = &PTR__CopyingFileInputStream_000bfd18;
  return;
}
