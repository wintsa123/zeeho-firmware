// 功能：实现 AddCheckpoint：设置、写入或发送数据；调用 google::protobuf::DescriptorPool::Tables::AddCheckpoint、_M_realloc_insert<google::protobuf::DescriptorPool::Tables::CheckPoint>，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：AddCheckpoint
// 地址：0x619d4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::Tables::AddCheckpoint() */

void __thiscall google::protobuf::DescriptorPool::Tables::AddCheckpoint(Tables *this)

{
  int *piVar1;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int iStack_20;
  int local_1c;

  local_30 = *(int *)(this + 0x54) - *(int *)(this + 0x50) >> 2;
  local_2c = *(int *)(this + 0x60) - *(int *)(this + 0x5c) >> 2;
  local_28 = *(int *)(this + 0x6c) - *(int *)(this + 0x68) >> 2;
  piVar1 = *(int **)(this + 200);
  local_34 = *(int *)(this + 0x48) - *(int *)(this + 0x44) >> 2;
  local_24 = *(int *)(this + 0xd4) - *(int *)(this + 0xd0) >> 2;
  iStack_20 = *(int *)(this + 0xe0) - *(int *)(this + 0xdc) >> 2;
  local_1c = *(int *)(this + 0xec) - *(int *)(this + 0xe8) >> 3;
  if (piVar1 == *(int **)(this + 0xcc)) {
    std::
    vector<google::protobuf::DescriptorPool::Tables::CheckPoint,std::allocator<google::protobuf::DescriptorPool::Tables::CheckPoint>>
    ::_M_realloc_insert<google::protobuf::DescriptorPool::Tables::CheckPoint>
              ((vector<google::protobuf::DescriptorPool::Tables::CheckPoint,std::allocator<google::protobuf::DescriptorPool::Tables::CheckPoint>>
                *)(this + 0xc4),piVar1,&local_34);
    return;
  }
  *piVar1 = local_34;
  piVar1[1] = local_30;
  piVar1[2] = local_2c;
  piVar1[3] = local_28;
  piVar1[4] = local_24;
  piVar1[5] = iStack_20;
  piVar1[6] = local_1c;
  *(int **)(this + 200) = piVar1 + 7;
  return;
}
