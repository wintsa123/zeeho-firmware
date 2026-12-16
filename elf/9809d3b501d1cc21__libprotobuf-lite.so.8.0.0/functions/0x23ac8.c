// 功能：析构 CopyingOutputStreamAdaptor 对象。
// 名称：~CopyingOutputStreamAdaptor
// 地址：0x23ac8
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CopyingOutputStreamAdaptor::~CopyingOutputStreamAdaptor() */

CopyingOutputStreamAdaptor * __thiscall
google::protobuf::io::CopyingOutputStreamAdaptor::~CopyingOutputStreamAdaptor
          (CopyingOutputStreamAdaptor *this)

{
  ~CopyingOutputStreamAdaptor(this);
  operator_delete(this,0x28);
  return this;
}
