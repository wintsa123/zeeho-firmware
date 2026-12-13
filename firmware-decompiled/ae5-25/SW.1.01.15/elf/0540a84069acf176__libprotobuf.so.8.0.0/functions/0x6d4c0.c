// 功能：析构 scoped_ptr 对象。
// 名称：~scoped_ptr
// 地址：0x6d4c0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::scoped_ptr<google::protobuf::UnknownFieldSet>::~scoped_ptr() */

scoped_ptr<google::protobuf::UnknownFieldSet> * __thiscall
google::protobuf::internal::scoped_ptr<google::protobuf::UnknownFieldSet>::~scoped_ptr
          (scoped_ptr<google::protobuf::UnknownFieldSet> *this)

{
  UnknownFieldSet *this_00;

  this_00 = *(UnknownFieldSet **)this;
  if (this_00 != (UnknownFieldSet *)0x0) {
    UnknownFieldSet::~UnknownFieldSet(this_00);
    operator_delete(this_00,4);
  }
  return this;
}
