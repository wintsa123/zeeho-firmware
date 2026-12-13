// 功能：构造 FileOutputStream 对象。
// 名称：FileOutputStream
// 地址：0x97bb0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::FileOutputStream::FileOutputStream(int, int) */

FileOutputStream * __thiscall
google::protobuf::io::FileOutputStream::FileOutputStream
          (FileOutputStream *this,int param_1,int param_2)

{
  *(undefined ***)this = &PTR__FileOutputStream_000bfd64;
  CopyingFileOutputStream::CopyingFileOutputStream((CopyingFileOutputStream *)(this + 4),param_1);
  CopyingOutputStreamAdaptor::CopyingOutputStreamAdaptor
            ((CopyingOutputStreamAdaptor *)(this + 0x18),(CopyingOutputStream *)(this + 4),param_2);
  return this;
}
