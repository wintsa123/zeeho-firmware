// 功能：功能未能确认；可见返回表达式 lVar2 + lVar1。
// 名称：ByteCount
// 地址：0x97858
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::ConcatenatingInputStream::ByteCount() const */

longlong __thiscall
google::protobuf::io::ConcatenatingInputStream::ByteCount(ConcatenatingInputStream *this)

{
  longlong lVar1;
  longlong lVar2;

  if (*(int *)(this + 8) == 0) {
    return *(longlong *)(this + 0x10);
  }
  lVar1 = *(longlong *)(this + 0x10);
  lVar2 = (**(code **)(*(int *)**(undefined4 **)(this + 4) + 0x14))();
  return lVar2 + lVar1;
}
