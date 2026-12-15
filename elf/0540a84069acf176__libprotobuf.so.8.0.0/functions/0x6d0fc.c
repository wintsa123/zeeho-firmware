// 功能：实现 FindExtensionByNumber：查询、读取或获取所需数据；调用 block、google::protobuf::DescriptorPool::FindExtensionByNumber、internal::Mutex::Lock、find、TryFindExtensionInFallbackDatabase，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FindExtensionByNumber
// 地址：0x6d0fc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0006d18a) */
/* google::protobuf::DescriptorPool::FindExtensionByNumber(google::protobuf::Descriptor const*, int)
   const */

int __thiscall
google::protobuf::DescriptorPool::FindExtensionByNumber
          (DescriptorPool *this,Descriptor *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  Mutex *this_00;
  Descriptor *local_28;
  int local_24;

  this_00 = *(Mutex **)this;
  if (this_00 != (Mutex *)0x0) {
    internal::Mutex::Lock(this_00);
  }
  iVar2 = *(int *)(this + 0x10);
  local_28 = param_1;
  local_24 = param_2;
  iVar1 = std::
          _Rb_tree<std::pair<google::protobuf::Descriptor_const*,int>,std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>,std::_Select1st<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>,std::less<std::pair<google::protobuf::Descriptor_const*,int>>,std::allocator<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>>
          ::find((_Rb_tree<std::pair<google::protobuf::Descriptor_const*,int>,std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>,std::_Select1st<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>,std::less<std::pair<google::protobuf::Descriptor_const*,int>>,std::allocator<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>>
                  *)(iVar2 + 0xac),(pair_conflict *)&local_28);
  if ((((iVar1 == iVar2 + 0xb0) || (iVar1 = *(int *)(iVar1 + 0x18), iVar1 == 0)) &&
      ((*(DescriptorPool **)(this + 0xc) == (DescriptorPool *)0x0 ||
       (iVar1 = FindExtensionByNumber(*(DescriptorPool **)(this + 0xc),param_1,param_2), iVar1 == 0)
       ))) && (iVar2 = TryFindExtensionInFallbackDatabase(this,param_1,param_2), iVar1 = 0,
              iVar2 != 0)) {
    iVar2 = *(int *)(this + 0x10);
    local_28 = param_1;
    local_24 = param_2;
    iVar1 = std::
            _Rb_tree<std::pair<google::protobuf::Descriptor_const*,int>,std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>,std::_Select1st<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>,std::less<std::pair<google::protobuf::Descriptor_const*,int>>,std::allocator<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>>
            ::find((_Rb_tree<std::pair<google::protobuf::Descriptor_const*,int>,std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>,std::_Select1st<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>,std::less<std::pair<google::protobuf::Descriptor_const*,int>>,std::allocator<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>>
                    *)(iVar2 + 0xac),(pair_conflict *)&local_28);
    if (iVar1 == iVar2 + 0xb0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x18);
    }
  }
  if (this_00 != (Mutex *)0x0) {
    internal::Mutex::Unlock(this_00);
  }
  return iVar1;
}
