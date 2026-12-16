// 功能：实现 SetAggregateOption：设置、写入或发送数据；调用 google::protobuf::DescriptorBuilder::OptionInterpreter::SetAggregateOption、std::__throw_length_error、std::__cxx11::string::_M_append、AddError、operator_delete，使用字符串 "Option ""，并访问全局量 PTR_LAB_0005ee8c_1_000beba8，根据条件分支处理。
// 名称：SetAggregateOption
// 地址：0x67ea0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::OptionInterpreter::SetAggregateOption(google::protobuf::FieldDescriptor
   const*, google::protobuf::UnknownFieldSet*) */

int __thiscall
google::protobuf::DescriptorBuilder::OptionInterpreter::SetAggregateOption
          (OptionInterpreter *this,FieldDescriptor *param_1,UnknownFieldSet *param_2)

{
  undefined4 *puVar1;
  DescriptorBuilder *pDVar2;
  int *piVar3;
  Message *this_00;
  LogMessage *pLVar4;
  UnknownFieldSet *this_01;
  string *psVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint *puVar10;
  undefined **ppuVar11;
  ErrorCollector *pEVar12;
  undefined4 *puVar13;
  undefined **local_c8;
  int local_c4;
  undefined *apuStack_c0 [4];
  ErrorCollector *local_b0;
  Finder *local_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  uint *local_98;
  int local_94;
  uint local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  uint *local_80;
  int local_7c;
  uint local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined **local_68;
  uint *local_64;
  undefined *local_60;
  uint local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;

  if (-1 < *(int *)(*(int *)(this + 8) + 0x44) << 0x19) {
    std::operator+((char *)&local_c8,(string *)"Option \"");
    if (0x3fffffffU - local_c4 < 0x3c) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_c8,0xa0a20);
    pEVar12 = (ErrorCollector *)(puVar1 + 2);
    if ((ErrorCollector *)*puVar1 == pEVar12) {
      local_a8 = *(undefined4 *)pEVar12;
      uStack_a4 = puVar1[3];
      uStack_a0 = puVar1[4];
      uStack_9c = puVar1[5];
      local_b0 = (ErrorCollector *)&local_a8;
    }
    else {
      local_a8 = puVar1[2];
      local_b0 = (ErrorCollector *)*puVar1;
    }
    local_ac = (Finder *)puVar1[1];
    *(undefined1 *)(puVar1 + 2) = 0;
    puVar9 = *(uint **)param_1;
    *puVar1 = pEVar12;
    puVar1[1] = 0;
    puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_b0,*puVar9);
    puVar9 = puVar1 + 2;
    if ((uint *)*puVar1 == puVar9) {
      local_90 = *puVar9;
      uStack_8c = puVar1[3];
      uStack_88 = puVar1[4];
      uStack_84 = puVar1[5];
      local_98 = &local_90;
    }
    else {
      local_90 = puVar1[2];
      local_98 = (uint *)*puVar1;
    }
    local_94 = puVar1[1];
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = puVar9;
    if (0x3fffffffU - local_94 < 0x47) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_98,0xa0a60);
    puVar9 = puVar1 + 2;
    if ((uint *)*puVar1 == puVar9) {
      local_78 = *puVar9;
      uStack_74 = puVar1[3];
      uStack_70 = puVar1[4];
      uStack_6c = puVar1[5];
      local_80 = &local_78;
    }
    else {
      local_78 = puVar1[2];
      local_80 = (uint *)*puVar1;
    }
    local_7c = puVar1[1];
    *(undefined1 *)(puVar1 + 2) = 0;
    puVar10 = *(uint **)param_1;
    *puVar1 = puVar9;
    puVar1[1] = 0;
    puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_80,*puVar10);
    ppuVar11 = (undefined **)(puVar1 + 2);
    if ((undefined **)*puVar1 == ppuVar11) {
      local_60 = *ppuVar11;
      local_5c = puVar1[3];
      uStack_58 = puVar1[4];
      uStack_54 = puVar1[5];
      local_68 = &local_60;
    }
    else {
      local_60 = (undefined *)puVar1[2];
      local_68 = (undefined **)*puVar1;
    }
    local_64 = (uint *)puVar1[1];
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = ppuVar11;
    if (0x3fffffffU - (int)local_64 < 0xe) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_68,0xa0aa8);
    puVar13 = puVar1 + 2;
    if ((undefined4 *)*puVar1 == puVar13) {
      local_44 = *puVar13;
      uStack_40 = puVar1[3];
      uStack_3c = puVar1[4];
      uStack_38 = puVar1[5];
      local_4c = &local_44;
    }
    else {
      local_44 = puVar1[2];
      local_4c = (undefined4 *)*puVar1;
    }
    local_48 = puVar1[1];
    *(undefined1 *)(puVar1 + 2) = 0;
    puVar1[1] = 0;
    iVar6 = *(int *)(this + 4);
    uVar8 = *(undefined4 *)(this + 8);
    pDVar2 = *(DescriptorBuilder **)this;
    *puVar1 = puVar13;
    AddError(pDVar2,iVar6 + 0x18,uVar8,8,&local_4c);
    if (local_4c != &local_44) {
      operator_delete(local_4c);
    }
    if (local_68 != &local_60) {
      operator_delete(local_68);
    }
    if (local_80 != &local_78) {
      operator_delete(local_80);
    }
    if (local_98 != &local_90) {
      operator_delete(local_98);
    }
    if (local_b0 != (ErrorCollector *)&local_a8) {
      operator_delete(local_b0);
    }
    if (local_c8 != apuStack_c0) {
      operator_delete(local_c8);
    }
    return 0;
  }
  piVar3 = (int *)DynamicMessageFactory::GetPrototype
                            ((DynamicMessageFactory *)(this + 0xc),*(Descriptor **)(param_1 + 0x2c))
  ;
  this_00 = (Message *)(**(code **)(*piVar3 + 0xc))();
  if (this_00 == (Message *)0x0) {
    internal::LogMessage::LogMessage
              ((LogMessage *)&local_4c,3,"google/protobuf/descriptor.cc",0x12e9);
    pLVar4 = (LogMessage *)
             internal::LogMessage::operator<<
                       ((LogMessage *)&local_4c,"CHECK failed: dynamic.get() != NULL: ");
    pLVar4 = (LogMessage *)
             internal::LogMessage::operator<<(pLVar4,"Could not create an instance of ");
    FieldDescriptor::DebugString_abi_cxx11_();
    pLVar4 = (LogMessage *)internal::LogMessage::operator<<(pLVar4,(string *)&local_68);
    internal::LogFinisher::operator=((LogFinisher *)&local_80,pLVar4);
    if (local_68 != &local_60) {
      operator_delete(local_68);
    }
    internal::LogMessage::~LogMessage((LogMessage *)&local_4c);
  }
  local_60 = (undefined *)0x0;
  local_5c = local_5c & 0xffffff00;
  local_68 = &PTR_LAB_0005ee8c_1_000beba8;
  local_c4 = *(int *)this;
  local_c8 = &PTR__AggregateOptionFinder_000beeec;
  local_64 = &local_5c;
  TextFormat::Parser::Parser((Parser *)&local_b0);
  local_b0 = (ErrorCollector *)&local_68;
  local_ac = (Finder *)&local_c8;
  iVar6 = TextFormat::Parser::ParseFromString
                    ((Parser *)&local_b0,*(string **)(*(int *)(this + 8) + 0x3c),this_00);
  if (iVar6 == 0) {
    std::operator+((char *)&local_98,(string *)"Error while parsing option value for \"");
    if (0x3fffffffU - local_94 < 3) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_98,0xa0b2c);
    puVar9 = puVar1 + 2;
    if ((uint *)*puVar1 == puVar9) {
      local_78 = *puVar9;
      uStack_74 = puVar1[3];
      uStack_70 = puVar1[4];
      uStack_6c = puVar1[5];
      local_80 = &local_78;
    }
    else {
      local_78 = puVar1[2];
      local_80 = (uint *)*puVar1;
    }
    local_7c = puVar1[1];
    *puVar1 = puVar9;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_80,(uint)local_64);
    puVar13 = puVar1 + 2;
    if ((undefined4 *)*puVar1 == puVar13) {
      local_44 = *puVar13;
      uStack_40 = puVar1[3];
      uStack_3c = puVar1[4];
      uStack_38 = puVar1[5];
      local_4c = &local_44;
    }
    else {
      local_44 = puVar1[2];
      local_4c = (undefined4 *)*puVar1;
    }
    local_48 = puVar1[1];
    *(undefined1 *)(puVar1 + 2) = 0;
    puVar1[1] = 0;
    iVar7 = *(int *)(this + 4);
    uVar8 = *(undefined4 *)(this + 8);
    pDVar2 = *(DescriptorBuilder **)this;
    *puVar1 = puVar13;
    AddError(pDVar2,iVar7 + 0x18,uVar8,8,&local_4c);
    if (local_4c != &local_44) {
      operator_delete(local_4c);
    }
    if (local_80 != &local_78) {
      operator_delete(local_80);
    }
    if (local_98 == &local_90) goto LAB_00068128;
  }
  else {
    local_7c = 0;
    local_78 = local_78 & 0xffffff00;
    local_80 = &local_78;
    MessageLite::SerializeToString((MessageLite *)this_00,(string *)&local_80);
    if (*(int *)(param_1 + 0x18) == 0xb) {
      psVar5 = (string *)
               UnknownFieldSet::AddLengthDelimited_abi_cxx11_(param_2,*(int *)(param_1 + 0x14));
      std::__cxx11::string::_M_assign(psVar5);
    }
    else {
      if (*(int *)(param_1 + 0x18) != 10) {
        internal::LogMessage::LogMessage
                  ((LogMessage *)&local_4c,3,"google/protobuf/descriptor.cc",0x12fd);
        pLVar4 = (LogMessage *)
                 internal::LogMessage::operator<<
                           ((LogMessage *)&local_4c,
                            "CHECK failed: (option_field->type()) == (FieldDescriptor::TYPE_GROUP): "
                           );
        internal::LogFinisher::operator=((LogFinisher *)&local_98,pLVar4);
        internal::LogMessage::~LogMessage((LogMessage *)&local_4c);
      }
      this_01 = (UnknownFieldSet *)UnknownFieldSet::AddGroup(param_2,*(int *)(param_1 + 0x14));
      UnknownFieldSet::ParseFromArray(this_01,local_80,local_7c);
    }
    local_98 = local_80;
    if (local_80 == &local_78) goto LAB_00068128;
  }
  operator_delete(local_98);
LAB_00068128:
  TextFormat::Parser::~Parser((Parser *)&local_b0);
  local_c8 = &PTR__AggregateOptionFinder_000beeec;
  TextFormat::Finder::~Finder((Finder *)&local_c8);
  local_68 = &PTR_LAB_0005ee8c_1_000beba8;
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  io::ErrorCollector::~ErrorCollector((ErrorCollector *)&local_68);
  if (this_00 == (Message *)0x0) {
    return iVar6;
  }
  (**(code **)(*(int *)this_00 + 4))(this_00);
  return iVar6;
}
