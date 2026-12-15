// 功能：实现 ParseExtend：解析输入并执行相应处理流程；调用 google::protobuf::compiler::Parser::ParseExtend、Consume、std::__throw_logic_error、std::__cxx11::string::_M_create、memcpy，使用字符串 "extend"，并访问全局量 LAB_0009c9ea，根据条件分支处理。
// 名称：ParseExtend
// 地址：0x9c74c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParseExtend(google::protobuf::RepeatedPtrField<google::protobuf::FieldDescriptorProto>*,
   google::protobuf::RepeatedPtrField<google::protobuf::DescriptorProto>*,
   google::protobuf::compiler::Parser::LocationRecorder const&, int,
   google::protobuf::compiler::Parser::LocationRecorder const&) */

int __thiscall
google::protobuf::compiler::Parser::ParseExtend
          (Parser *this,RepeatedPtrField *param_1,RepeatedPtrField *param_2,
          LocationRecorder *param_3,int param_4,LocationRecorder *param_5)

{
  int iVar1;
  int iVar2;
  string *psVar3;
  FieldDescriptorProto *this_00;
  int iVar4;
  uint __n;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  int *piVar9;
  bool bVar10;
  int local_b0 [2];
  undefined1 *local_a8;
  undefined4 local_a4;
  undefined1 local_a0 [16];
  int *local_90;
  int local_8c;
  int local_88 [4];
  undefined4 local_78;
  uint *local_74;
  uint local_70;
  uint local_6c [4];
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  uint local_50;
  int **local_4c;
  int *local_48;
  int *local_44 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar1 = Consume(this,"extend");
  if (iVar1 == 0) {
    return 0;
  }
  puVar7 = *(undefined4 **)this;
  __n = puVar7[2];
  local_78 = *puVar7;
  puVar8 = (undefined1 *)puVar7[1];
  local_74 = local_6c;
  if (puVar8 == (undefined1 *)0x0 && __n != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_50 = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      local_6c[0] = CONCAT31(local_6c[0]._1_3_,*puVar8);
    }
    else if (__n != 0) goto LAB_0009c9ea;
  }
  else {
    local_74 = (uint *)std::__cxx11::string::_M_create((uint *)&local_74,(uint)&local_50);
    local_6c[0] = local_50;
LAB_0009c9ea:
    memcpy(local_74,puVar8,__n);
  }
  *(undefined1 *)((int)local_74 + local_50) = 0;
  uStack_58 = puVar7[8];
  local_54 = puVar7[9];
  local_5c = puVar7[7];
  local_a4 = 0;
  local_a0[0] = 0;
  local_a8 = local_a0;
  local_70 = local_50;
  iVar2 = ParseUserDefinedType(this,(string *)&local_a8);
  iVar1 = 0;
  if (iVar2 == 0) goto LAB_0009c9a4;
  iVar1 = *(int *)this;
  piVar5 = *(int **)(iVar1 + 0x30);
  local_50 = *(uint *)(iVar1 + 0x28);
  puVar8 = *(undefined1 **)(iVar1 + 0x2c);
  local_4c = local_44;
  if (puVar8 == (undefined1 *)0x0 && piVar5 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_90 = piVar5;
  if (piVar5 < (int *)0x10) {
    if (piVar5 == (int *)0x1) {
      local_44[0] = (int *)CONCAT31(local_44[0]._1_3_,*puVar8);
    }
    else if (piVar5 != (int *)0x0) goto LAB_0009ca1e;
  }
  else {
    local_4c = (int **)std::__cxx11::string::_M_create((uint *)&local_4c,(uint)&local_90);
    local_44[0] = local_90;
LAB_0009ca1e:
    memcpy(local_4c,puVar8,(size_t)piVar5);
  }
  *(char *)((int)local_4c + (int)local_90) = '\0';
  local_34 = *(undefined4 *)(iVar1 + 0x44);
  local_30 = *(undefined4 *)(iVar1 + 0x48);
  uStack_2c = *(undefined4 *)(iVar1 + 0x4c);
  local_48 = local_90;
  iVar2 = ConsumeEndOfDeclaration(this,"{",param_5);
  iVar1 = 0;
  if (iVar2 != 0) {
LAB_0009c8e0:
    if (**(int **)this != 1) goto code_r0x0009c8e8;
    local_b0[0] = 0x38;
    local_90 = local_88;
    local_90 = (int *)std::__cxx11::string::_M_create((uint *)&local_90,(uint)local_b0);
    local_88[0] = local_b0[0];
    piVar5 = local_90;
    piVar9 = (int *)"Reached end of input in extend definition (missing \'}\').";
    do {
      piVar6 = piVar5;
      iVar1 = piVar9[1];
      iVar2 = piVar9[2];
      iVar4 = piVar9[3];
      bVar10 = piVar9 != (int *)0xa576c;
      *piVar6 = *piVar9;
      piVar6[1] = iVar1;
      piVar6[2] = iVar2;
      piVar6[3] = iVar4;
      piVar5 = piVar6 + 4;
      piVar9 = piVar9 + 4;
    } while (bVar10);
    piVar6[4] = 0x2720676e;
    piVar6[5] = 0x2e29277d;
    local_8c = local_b0[0];
    *(char *)((int)local_90 + local_b0[0]) = '\0';
    AddError((string *)this);
    if (local_90 != local_88) {
      operator_delete(local_90);
    }
    iVar1 = 0;
  }
LAB_0009c998:
  if (local_4c != local_44) {
    operator_delete(local_4c);
  }
LAB_0009c9a4:
  if (local_a8 != local_a0) {
    operator_delete(local_a8);
  }
  if (local_74 == local_6c) {
    return iVar1;
  }
  operator_delete(local_74);
  return iVar1;
code_r0x0009c8e8:
  LocationRecorder::LocationRecorder((LocationRecorder *)local_b0,param_5,*(int *)(param_1 + 4));
  iVar4 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 8);
  if (iVar4 < iVar1) {
    *(int *)(param_1 + 4) = iVar4 + 1;
    this_00 = *(FieldDescriptorProto **)(*(int *)param_1 + iVar4 * 4);
  }
  else {
    if (iVar1 == *(int *)(param_1 + 0xc)) {
      internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)param_1,iVar1 + 1);
      iVar1 = *(int *)(param_1 + 8);
    }
    *(int *)(param_1 + 8) = iVar1 + 1;
    this_00 = operator_new(0x30);
    FieldDescriptorProto::FieldDescriptorProto(this_00);
    iVar1 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 4) = iVar1 + 1;
    *(FieldDescriptorProto **)(*(int *)param_1 + iVar1 * 4) = this_00;
  }
  LocationRecorder::LocationRecorder((LocationRecorder *)&local_90,(LocationRecorder *)local_b0,2);
  LocationRecorder::StartAt((LocationRecorder *)&local_90,(Token *)&local_78);
  LocationRecorder::EndAt((LocationRecorder *)&local_90,(Token *)&local_50);
  if (iVar2 != 0) {
    LocationRecorder::RecordLegacyLocation((LocationRecorder *)&local_90,this_00,3);
  }
  LocationRecorder::~LocationRecorder((LocationRecorder *)&local_90);
  psVar3 = *(string **)(this_00 + 0x18);
  *(uint *)(this_00 + 0x2c) = *(uint *)(this_00 + 0x2c) | 0x20;
  if (psVar3 == (string *)internal::kEmptyString_abi_cxx11_) {
    psVar3 = operator_new(0x18);
    psVar3[8] = (string)0x0;
    *(string **)psVar3 = psVar3 + 8;
    *(undefined4 *)(psVar3 + 4) = 0;
    *(string **)(this_00 + 0x18) = psVar3;
  }
  std::__cxx11::string::_M_assign(psVar3);
  iVar1 = ParseMessageField(this,this_00,param_2,param_3,param_4,(LocationRecorder *)local_b0);
  if (iVar1 == 0) {
    SkipStatement(this);
  }
  LocationRecorder::~LocationRecorder((LocationRecorder *)local_b0);
  iVar1 = TryConsumeEndOfDeclaration(this,"}",(LocationRecorder *)0x0);
  iVar2 = 0;
  if (iVar1 != 0) goto LAB_0009c998;
  goto LAB_0009c8e0;
}
