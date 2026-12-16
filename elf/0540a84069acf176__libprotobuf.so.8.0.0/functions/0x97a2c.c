// 功能：构造 FileInputStream 对象。
// 名称：FileInputStream
// 地址：0x97a2c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::FileInputStream::FileInputStream(int, int) */

FileInputStream * __thiscall
google::protobuf::io::FileInputStream::FileInputStream
          (FileInputStream *this,int param_1,int param_2)

{
  *(undefined ***)this = &PTR__FileInputStream_000bfd30;
  CopyingFileInputStream::CopyingFileInputStream((CopyingFileInputStream *)(this + 4),param_1);
  CopyingInputStreamAdaptor::CopyingInputStreamAdaptor
            ((CopyingInputStreamAdaptor *)(this + 0x18),(CopyingInputStream *)(this + 4),param_2);
  return this;
}
