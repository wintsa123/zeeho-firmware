// 功能：实现 AddCopy：复制、移动或整理数据；调用 google::protobuf::EncodedDescriptorDatabase::AddCopy、operator_new、memcpy、std::vector<void*,std::allocator<void*>>::_M_realloc_insert<void*const&>、Add，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：AddCopy
// 地址：0x7f96c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EncodedDescriptorDatabase::AddCopy(void const*, int) */

void __thiscall
google::protobuf::EncodedDescriptorDatabase::AddCopy
          (EncodedDescriptorDatabase *this,void *param_1,int param_2)

{
  void *__dest;
  undefined4 *puVar1;
  void *local_14;

  __dest = operator_new(param_2);
  local_14 = __dest;
  memcpy(__dest,param_1,param_2);
  puVar1 = *(undefined4 **)(this + 0x50);
  if (puVar1 == *(undefined4 **)(this + 0x54)) {
    std::vector<void*,std::allocator<void*>>::_M_realloc_insert<void*const&>
              ((vector<void*,std::allocator<void*>> *)(this + 0x4c),puVar1,&local_14);
  }
  else {
    *puVar1 = __dest;
    *(int *)(this + 0x50) = *(int *)(this + 0x50) + 4;
  }
  Add(this,local_14,param_2);
  return;
}
