// 功能：实现 ByteCount：检查条件或比较数据并返回判断结果；调用 google::protobuf::io::ConcatenatingInputStream::ByteCount，根据条件分支处理，读写参数对象字段，返回处理结果。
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
