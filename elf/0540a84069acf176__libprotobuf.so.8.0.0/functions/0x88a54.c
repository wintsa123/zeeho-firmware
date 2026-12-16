// 功能：析构 Reflection 对象。
// 名称：~Reflection
// 地址：0x88a54
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Reflection::~Reflection() */

Reflection * __thiscall google::protobuf::Reflection::~Reflection(Reflection *this)

{
  ~Reflection(this);
  operator_delete(this,4);
  return this;
}
