// 功能：构造 CopyingFileOutputStream 对象。
// 名称：CopyingFileOutputStream
// 地址：0x97a90
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::FileOutputStream::CopyingFileOutputStream::CopyingFileOutputStream(int) */

void __thiscall
google::protobuf::io::FileOutputStream::CopyingFileOutputStream::CopyingFileOutputStream
          (CopyingFileOutputStream *this,int param_1)

{
  *(undefined2 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(int *)(this + 4) = param_1;
  *(undefined ***)this = &PTR__CopyingFileOutputStream_000bfd50;
  return;
}
