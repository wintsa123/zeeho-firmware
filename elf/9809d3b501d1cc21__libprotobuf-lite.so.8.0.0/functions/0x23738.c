// 功能：析构 CopyingInputStreamAdaptor 对象。
// 名称：~CopyingInputStreamAdaptor
// 地址：0x23738
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CopyingInputStreamAdaptor::~CopyingInputStreamAdaptor() */

CopyingInputStreamAdaptor * __thiscall
google::protobuf::io::CopyingInputStreamAdaptor::~CopyingInputStreamAdaptor
          (CopyingInputStreamAdaptor *this)

{
  *(undefined ***)this = &PTR__CopyingInputStreamAdaptor_00036ea0;
  if ((this[8] != (CopyingInputStreamAdaptor)0x0) && (*(int **)(this + 4) != (int *)0x0)) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x18));
  }
  ZeroCopyInputStream::~ZeroCopyInputStream((ZeroCopyInputStream *)this);
  return this;
}
