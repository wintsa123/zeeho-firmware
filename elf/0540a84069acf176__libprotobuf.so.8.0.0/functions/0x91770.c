// 功能：实现 AddFixed32：设置、写入或发送数据；调用 google::protobuf::UnknownFieldSet::AddFixed32、operator_new、_M_realloc_insert<google::protobuf::UnknownField_const&>，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：AddFixed32
// 地址：0x91770
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UnknownFieldSet::AddFixed32(int, unsigned int) */

void __thiscall
google::protobuf::UnknownFieldSet::AddFixed32(UnknownFieldSet *this,int param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  vector<google::protobuf::UnknownField,std::allocator<google::protobuf::UnknownField>> *pvVar3;
  uint local_28;
  uint uStack_24;
  uint local_20;
  uint uStack_1c;

  pvVar3 = *(vector<google::protobuf::UnknownField,std::allocator<google::protobuf::UnknownField>>
             **)this;
  if (pvVar3 == (vector<google::protobuf::UnknownField,std::allocator<google::protobuf::UnknownField>>
                 *)0x0) {
    pvVar3 = operator_new(0xc);
    local_28 = param_1 & 0x1fffffffU | 0x20000000;
    *(undefined4 *)pvVar3 = 0;
    *(undefined4 *)(pvVar3 + 4) = 0;
    *(undefined4 *)(pvVar3 + 8) = 0;
    *(vector<google::protobuf::UnknownField,std::allocator<google::protobuf::UnknownField>> **)this
         = pvVar3;
    puVar1 = (uint *)0x0;
  }
  else {
    puVar2 = *(uint **)(pvVar3 + 4);
    puVar1 = *(uint **)(pvVar3 + 8);
    local_28 = param_1 & 0x1fffffffU | 0x20000000;
    if (puVar1 != puVar2) {
      *puVar2 = local_28;
      puVar2[1] = uStack_24;
      puVar2[2] = param_2;
      puVar2[3] = uStack_1c;
      *(uint **)(pvVar3 + 4) = puVar2 + 4;
      return;
    }
  }
  local_20 = param_2;
  std::vector<google::protobuf::UnknownField,std::allocator<google::protobuf::UnknownField>>::
  _M_realloc_insert<google::protobuf::UnknownField_const&>(pvVar3,puVar1,&local_28);
  return;
}
