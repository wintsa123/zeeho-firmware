// 功能：析构 UnknownFieldSet 对象。
// 名称：~UnknownFieldSet
// 地址：0x91608
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UnknownFieldSet::~UnknownFieldSet() */

UnknownFieldSet * __thiscall
google::protobuf::UnknownFieldSet::~UnknownFieldSet(UnknownFieldSet *this)

{
  undefined4 *puVar1;

  if (*(int *)this != 0) {
    ClearFallback(this);
    puVar1 = *(undefined4 **)this;
    if (puVar1 != (undefined4 *)0x0) {
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
      }
      operator_delete(puVar1,0xc);
    }
  }
  return this;
}
