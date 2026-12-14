// 功能：实现 ParseImport：解析输入并执行相应处理流程；调用 google::protobuf::compiler::Parser::ParseImport、Consume、std::__cxx11::string::compare、LocationRecorder::LocationRecorder、Reserve，使用字符串 "import"，并访问全局量 LAB_0009a814，根据条件分支处理。
// 名称：ParseImport
// 地址：0x9a744
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParseImport(google::protobuf::RepeatedPtrField<std::__cxx11::string
   >*, google::protobuf::RepeatedField<int>*, google::protobuf::RepeatedField<int>*,
   google::protobuf::compiler::Parser::LocationRecorder const&) */

int __thiscall
google::protobuf::compiler::Parser::ParseImport
          (Parser *this,RepeatedPtrField *param_1,RepeatedField *param_2,RepeatedField *param_3,
          LocationRecorder *param_4)

{
  int iVar1;
  int iVar2;
  string *psVar3;
  LocationRecorder aLStack_28 [12];

  iVar1 = Consume(this,"import");
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = std::__cxx11::string::compare((char *)(*(int *)this + 4));
  if (iVar1 == 0) {
    LocationRecorder::LocationRecorder(aLStack_28,param_4,10,*(int *)(param_2 + 4));
    iVar2 = Consume(this,"public");
    iVar1 = 0;
    if (iVar2 == 0) goto LAB_0009a814;
    iVar1 = *(int *)(param_2 + 4);
    if (iVar1 == *(int *)(param_2 + 8)) {
      RepeatedField<int>::Reserve((RepeatedField<int> *)param_2,iVar1 + 1);
      iVar1 = *(int *)(param_2 + 4);
    }
    *(int *)(param_2 + 4) = iVar1 + 1;
    *(undefined4 *)(*(int *)param_2 + iVar1 * 4) = *(undefined4 *)(param_1 + 4);
    LocationRecorder::~LocationRecorder(aLStack_28);
  }
  else {
    iVar1 = std::__cxx11::string::compare((char *)(*(int *)this + 4));
    if (iVar1 == 0) {
      LocationRecorder::LocationRecorder(aLStack_28,param_4,0xb,*(int *)(param_3 + 4));
      iVar2 = Consume(this,"weak");
      iVar1 = 0;
      if (iVar2 == 0) goto LAB_0009a814;
      iVar1 = *(int *)(param_3 + 4);
      if (iVar1 == *(int *)(param_3 + 8)) {
        RepeatedField<int>::Reserve((RepeatedField<int> *)param_3,iVar1 + 1);
        iVar1 = *(int *)(param_3 + 4);
      }
      *(int *)(param_3 + 4) = iVar1 + 1;
      *(undefined4 *)(*(int *)param_3 + iVar1 * 4) = *(undefined4 *)(param_1 + 4);
      LocationRecorder::~LocationRecorder(aLStack_28);
    }
  }
  LocationRecorder::LocationRecorder(aLStack_28,param_4,3,*(int *)(param_1 + 4));
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 8);
  if (iVar2 < iVar1) {
    *(int *)(param_1 + 4) = iVar2 + 1;
    psVar3 = *(string **)(*(int *)param_1 + iVar2 * 4);
  }
  else {
    if (iVar1 == *(int *)(param_1 + 0xc)) {
      internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)param_1,iVar1 + 1);
      iVar1 = *(int *)(param_1 + 8);
    }
    *(int *)(param_1 + 8) = iVar1 + 1;
    psVar3 = (string *)internal::StringTypeHandlerBase::New_abi_cxx11_();
    iVar1 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 4) = iVar1 + 1;
    *(string **)(*(int *)param_1 + iVar1 * 4) = psVar3;
  }
  iVar1 = ConsumeString(this,psVar3,"Expected a string naming the file to import.");
  if (iVar1 != 0) {
    LocationRecorder::EndAt(aLStack_28,(Token *)(*(int *)this + 0x28));
    iVar1 = ConsumeEndOfDeclaration(this,";",aLStack_28);
    if (iVar1 != 0) {
LAB_0009a814:
      LocationRecorder::~LocationRecorder(aLStack_28);
      return iVar1;
    }
  }
  LocationRecorder::~LocationRecorder(aLStack_28);
  return 0;
}
