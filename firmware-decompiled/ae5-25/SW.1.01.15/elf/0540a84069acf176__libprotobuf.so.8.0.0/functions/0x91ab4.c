// 功能：实现 AddLengthDelimited[abi:cxx11]：检查条件或比较数据并返回判断结果；调用 google::protobuf::UnknownFieldSet::AddLengthDelimited_abi_cxx11_、operator_new、_M_realloc_insert<google::protobuf::UnknownField_const&>，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：AddLengthDelimited[abi:cxx11]
// 地址：0x91ab4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UnknownFieldSet::AddLengthDelimited[abi:cxx11](int) */

int * __thiscall
google::protobuf::UnknownFieldSet::AddLengthDelimited_abi_cxx11_(UnknownFieldSet *this,int param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint *puVar3;
  vector<google::protobuf::UnknownField,std::allocator<google::protobuf::UnknownField>> *pvVar4;
  uint local_20;
  uint uStack_1c;
  int *local_18;
  uint uStack_14;

  if (*(int *)this == 0) {
    puVar1 = operator_new(0xc);
    *(undefined4 **)this = puVar1;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
  }
  local_20 = param_1 & 0x1fffffffU | 0x60000000;
  local_18 = operator_new(0x18);
  pvVar4 = *(vector<google::protobuf::UnknownField,std::allocator<google::protobuf::UnknownField>>
             **)this;
  *(undefined1 *)(local_18 + 2) = 0;
  puVar3 = *(uint **)(pvVar4 + 4);
  puVar2 = *(uint **)(pvVar4 + 8);
  *local_18 = (int)(local_18 + 2);
  local_18[1] = 0;
  if (puVar3 == puVar2) {
    std::vector<google::protobuf::UnknownField,std::allocator<google::protobuf::UnknownField>>::
    _M_realloc_insert<google::protobuf::UnknownField_const&>(pvVar4,puVar3,&local_20);
    return local_18;
  }
  *puVar3 = local_20;
  puVar3[1] = uStack_1c;
  puVar3[2] = (uint)local_18;
  puVar3[3] = uStack_14;
  *(uint **)(pvVar4 + 4) = puVar3 + 4;
  return local_18;
}
