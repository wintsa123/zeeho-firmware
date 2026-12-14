// 功能：实现 AddGroup：设置、写入或发送数据；调用 google::protobuf::UnknownFieldSet::AddGroup、operator_new、UnknownFieldSet、_M_realloc_insert<google::protobuf::UnknownField_const&>，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：AddGroup
// 地址：0x91700
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UnknownFieldSet::AddGroup(int) */

UnknownFieldSet * __thiscall
google::protobuf::UnknownFieldSet::AddGroup(UnknownFieldSet *this,int param_1)

{
  UnknownFieldSet *this_00;
  undefined4 *puVar1;
  uint *puVar2;
  vector<google::protobuf::UnknownField,std::allocator<google::protobuf::UnknownField>> *pvVar3;
  uint local_20;
  uint uStack_1c;
  UnknownFieldSet *local_18;
  uint uStack_14;

  if (*(int *)this == 0) {
    puVar1 = operator_new(0xc);
    *(undefined4 **)this = puVar1;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
  }
  local_20 = param_1 & 0x1fffffffU | 0x80000000;
  this_00 = operator_new(4);
  UnknownFieldSet(this_00);
  pvVar3 = *(vector<google::protobuf::UnknownField,std::allocator<google::protobuf::UnknownField>>
             **)this;
  puVar2 = *(uint **)(pvVar3 + 4);
  if (puVar2 == *(uint **)(pvVar3 + 8)) {
    local_18 = this_00;
    std::vector<google::protobuf::UnknownField,std::allocator<google::protobuf::UnknownField>>::
    _M_realloc_insert<google::protobuf::UnknownField_const&>(pvVar3,puVar2,&local_20);
    return local_18;
  }
  *puVar2 = local_20;
  puVar2[1] = uStack_1c;
  puVar2[2] = (uint)this_00;
  puVar2[3] = uStack_14;
  *(uint **)(pvVar3 + 4) = puVar2 + 4;
  return this_00;
}
