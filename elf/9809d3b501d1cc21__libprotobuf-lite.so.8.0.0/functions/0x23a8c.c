// 功能：析构 CopyingOutputStreamAdaptor 对象。
// 名称：~CopyingOutputStreamAdaptor
// 地址：0x23a8c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CopyingOutputStreamAdaptor::~CopyingOutputStreamAdaptor() */

CopyingOutputStreamAdaptor * __thiscall
google::protobuf::io::CopyingOutputStreamAdaptor::~CopyingOutputStreamAdaptor
          (CopyingOutputStreamAdaptor *this)

{
  *(undefined ***)this = &PTR__CopyingOutputStreamAdaptor_00036ed4;
  WriteBuffer(this);
  if ((this[8] != (CopyingOutputStreamAdaptor)0x0) && (*(int **)(this + 4) != (int *)0x0)) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x18));
  }
  ZeroCopyOutputStream::~ZeroCopyOutputStream((ZeroCopyOutputStream *)this);
  return this;
}
