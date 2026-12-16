// 功能：实现 ParseExtensions：解析输入并执行相应处理流程；调用 google::protobuf::compiler::Parser::ParseExtensions、Consume、LocationRecorder::LocationRecorder、internal::RepeatedPtrFieldBase::Reserve、operator_new，使用字符串 "extensions"，并访问全局量 DAT_000a561c，根据条件分支处理。
// 名称：ParseExtensions
// 地址：0x9bb28
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParseExtensions(google::protobuf::DescriptorProto*,
   google::protobuf::compiler::Parser::LocationRecorder const&) */

undefined4 __thiscall
google::protobuf::compiler::Parser::ParseExtensions
          (Parser *this,DescriptorProto *param_1,LocationRecorder *param_2)

{
  int iVar1;
  DescriptorProto_ExtensionRange *this_00;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined *puVar7;
  int local_68;
  int local_64;
  LocationRecorder aLStack_60 [8];
  LocationRecorder aLStack_58 [8];
  undefined4 local_50;
  undefined1 *local_4c;
  undefined4 local_48;
  undefined1 local_44 [16];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar1 = Consume(this,"extensions");
  if (iVar1 != 0) {
    pcVar5 = "Expected field number range.";
    pcVar6 = "to";
    puVar7 = &DAT_000a561c;
    while( true ) {
      LocationRecorder::LocationRecorder(aLStack_60,param_2,*(int *)(param_1 + 0x50));
      iVar3 = *(int *)(param_1 + 0x50);
      iVar1 = *(int *)(param_1 + 0x54);
      if (iVar3 < iVar1) {
        *(int *)(param_1 + 0x50) = iVar3 + 1;
        this_00 = *(DescriptorProto_ExtensionRange **)(*(int *)(param_1 + 0x4c) + iVar3 * 4);
      }
      else {
        if (iVar1 == *(int *)(param_1 + 0x58)) {
          internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(param_1 + 0x4c),iVar1 + 1);
          iVar1 = *(int *)(param_1 + 0x54);
        }
        *(int *)(param_1 + 0x54) = iVar1 + 1;
        this_00 = operator_new(0x18);
        DescriptorProto_ExtensionRange::DescriptorProto_ExtensionRange(this_00);
        iVar3 = *(int *)(param_1 + 0x50);
        *(int *)(param_1 + 0x50) = iVar3 + 1;
        *(DescriptorProto_ExtensionRange **)(*(int *)(param_1 + 0x4c) + iVar3 * 4) = this_00;
      }
      LocationRecorder::RecordLegacyLocation(aLStack_60,this_00,1,iVar3,pcVar5,pcVar6,puVar7);
      local_48 = 0;
      local_44[0] = 0;
      local_4c = local_44;
      LocationRecorder::LocationRecorder(aLStack_58,aLStack_60,1);
      puVar4 = *(undefined4 **)this;
      local_50 = *puVar4;
      std::__cxx11::string::_M_assign((string *)&local_4c);
      local_34 = puVar4[7];
      local_30 = puVar4[8];
      local_2c = puVar4[9];
      iVar1 = ConsumeInteger(this,&local_68,pcVar5);
      if (iVar1 == 0) break;
      LocationRecorder::~LocationRecorder(aLStack_58);
      iVar1 = TryConsume((char *)this);
      if (iVar1 == 0) {
        LocationRecorder::LocationRecorder(aLStack_58,aLStack_60,2);
        LocationRecorder::StartAt(aLStack_58,(Token *)&local_50);
        LocationRecorder::EndAt(aLStack_58,(Token *)&local_50);
        local_64 = local_68;
        LocationRecorder::~LocationRecorder(aLStack_58);
      }
      else {
        LocationRecorder::LocationRecorder(aLStack_58,aLStack_60,2);
        iVar1 = TryConsume((char *)this);
        if (iVar1 == 0) {
          iVar1 = ConsumeInteger(this,&local_64,"Expected integer.");
          if (iVar1 == 0) break;
        }
        else {
          local_64 = -2;
        }
        LocationRecorder::~LocationRecorder(aLStack_58);
      }
      local_64 = local_64 + 1;
      *(int *)(this_00 + 0xc) = local_64;
      *(uint *)(this_00 + 0x14) = *(uint *)(this_00 + 0x14) | 3;
      *(int *)(this_00 + 8) = local_68;
      if (local_4c != local_44) {
        operator_delete(local_4c);
      }
      LocationRecorder::~LocationRecorder(aLStack_60);
      iVar1 = TryConsume((char *)this);
      if (iVar1 == 0) {
        uVar2 = ConsumeEndOfDeclaration(this,";",param_2);
        return uVar2;
      }
    }
    LocationRecorder::~LocationRecorder(aLStack_58);
    if (local_4c != local_44) {
      operator_delete(local_4c);
    }
    LocationRecorder::~LocationRecorder(aLStack_60);
  }
  return 0;
}
