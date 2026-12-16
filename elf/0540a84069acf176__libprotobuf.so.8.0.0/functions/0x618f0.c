// 功能：实现 AllocateBytes：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::DescriptorPool::Tables::AllocateBytes、operator_new、std::vector<void*,std::allocator<void*>>::_M_realloc_insert<void*const&>，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：AllocateBytes
// 地址：0x618f0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::Tables::AllocateBytes(int) */

void * __thiscall google::protobuf::DescriptorPool::Tables::AllocateBytes(Tables *this,int param_1)

{
  undefined4 *puVar1;
  void *local_c;

  local_c = (void *)0x0;
  if (param_1 != 0) {
    local_c = operator_new(param_1);
    puVar1 = *(undefined4 **)(this + 0x6c);
    if (puVar1 == *(undefined4 **)(this + 0x70)) {
      std::vector<void*,std::allocator<void*>>::_M_realloc_insert<void*const&>
                ((vector<void*,std::allocator<void*>> *)(this + 0x68),puVar1,&local_c);
    }
    else {
      *puVar1 = local_c;
      *(int *)(this + 0x6c) = *(int *)(this + 0x6c) + 4;
    }
  }
  return local_c;
}
