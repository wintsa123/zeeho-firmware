// 功能：实现 CreateNested：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::TextFormat::ParseInfoTree::CreateNested、operator_new、ParseInfoTree、std::tuple<google::protobuf::FieldDescriptor_const*const&>,std::tuple<>>、_M_realloc_insert<google::protobuf::TextFormat::ParseInfoTree…
// 名称：CreateNested
// 地址：0x8d670
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::ParseInfoTree::CreateNested(google::protobuf::FieldDescriptor
   const*) */

ParseInfoTree * __thiscall
google::protobuf::TextFormat::ParseInfoTree::CreateNested
          (ParseInfoTree *this,FieldDescriptor *param_1)

{
  ParseInfoTree *pPVar1;
  undefined4 *puVar2;
  ParseInfoTree *pPVar3;
  ParseInfoTree *pPVar4;
  ParseInfoTree *pPVar5;
  bool bVar6;
  FieldDescriptor *local_24 [2];
  undefined1 auStack_1c [4];
  ParseInfoTree *local_18;
  FieldDescriptor **local_14 [2];

  local_24[0] = param_1;
  pPVar1 = operator_new(0x30);
  ParseInfoTree(pPVar1);
  pPVar3 = this + 0x1c;
  local_18 = pPVar1;
  if (*(ParseInfoTree **)(this + 0x20) != (ParseInfoTree *)0x0) {
    pPVar1 = pPVar3;
    pPVar4 = *(ParseInfoTree **)(this + 0x20);
    do {
      if (*(FieldDescriptor **)(pPVar4 + 0x10) < local_24[0]) {
        pPVar5 = *(ParseInfoTree **)(pPVar4 + 0xc);
      }
      else {
        pPVar5 = *(ParseInfoTree **)(pPVar4 + 8);
        pPVar1 = pPVar4;
      }
      pPVar4 = pPVar5;
    } while (pPVar5 != (ParseInfoTree *)0x0);
    bVar6 = pPVar3 != pPVar1;
    pPVar3 = pPVar1;
    if ((bVar6) && (*(FieldDescriptor **)(pPVar1 + 0x10) <= local_24[0])) {
      puVar2 = *(undefined4 **)(pPVar1 + 0x18);
      if (puVar2 == *(undefined4 **)(pPVar1 + 0x1c)) goto LAB_0008d6e4;
      goto LAB_0008d6b4;
    }
  }
  local_14[0] = local_24;
  pPVar1 = (ParseInfoTree *)
           std::
           _Rb_tree<google::protobuf::FieldDescriptor_const*,std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>,std::_Select1st<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>>,std::less<google::protobuf::FieldDescriptor_const*>,std::allocator<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>>>
           ::
           _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<google::protobuf::FieldDescriptor_const*const&>,std::tuple<>>
                     (this + 0x18,pPVar3,&DAT_000a45a0,local_14,auStack_1c);
  puVar2 = *(undefined4 **)(pPVar1 + 0x18);
  if (puVar2 == *(undefined4 **)(pPVar1 + 0x1c)) {
LAB_0008d6e4:
    std::
    vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>
    ::_M_realloc_insert<google::protobuf::TextFormat::ParseInfoTree*const&>
              ((vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>
                *)(pPVar1 + 0x14),puVar2,&local_18);
    return local_18;
  }
LAB_0008d6b4:
  *puVar2 = local_18;
  *(undefined4 **)(pPVar1 + 0x18) = puVar2 + 1;
  return local_18;
}
