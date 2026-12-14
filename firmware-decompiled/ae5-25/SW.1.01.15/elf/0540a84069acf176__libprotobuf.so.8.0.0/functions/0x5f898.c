// 功能：实现 ClearLastCheckpoint：清理、释放相关资源或注销对象；调用 google::protobuf::DescriptorPool::Tables::ClearLastCheckpoint，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ClearLastCheckpoint
// 地址：0x5f898
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::Tables::ClearLastCheckpoint() */

void __thiscall google::protobuf::DescriptorPool::Tables::ClearLastCheckpoint(Tables *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 200);
  *(int *)(this + 200) = iVar1 + -0x1c;
  if (*(int *)(this + 0xc4) != iVar1 + -0x1c) {
    return;
  }
  if (*(int *)(this + 0xd0) != *(int *)(this + 0xd4)) {
    *(int *)(this + 0xd4) = *(int *)(this + 0xd0);
  }
  if (*(int *)(this + 0xdc) != *(int *)(this + 0xe0)) {
    *(int *)(this + 0xe0) = *(int *)(this + 0xdc);
  }
  if (*(int *)(this + 0xe8) != *(int *)(this + 0xec)) {
    *(int *)(this + 0xec) = *(int *)(this + 0xe8);
  }
  return;
}
