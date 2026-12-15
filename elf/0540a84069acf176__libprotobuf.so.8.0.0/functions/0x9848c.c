// 功能：实现 FindFileByName：查询、读取或获取所需数据；调用 google::protobuf::compiler::SourceTreeDescriptorDatabase::FindFileByName、std::__cxx11::string::_M_construct<char_const*>、operator_delete、std::__cxx11::string::_M_construct<char*>、io::Tokenizer::Tokenizer，使用字符串 "File not fou…
// 名称：FindFileByName
// 地址：0x9848c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::SourceTreeDescriptorDatabase::FindFileByName(std::__cxx11::string
   const&, google::protobuf::FileDescriptorProto*) */

byte __thiscall
google::protobuf::compiler::SourceTreeDescriptorDatabase::FindFileByName
          (SourceTreeDescriptorDatabase *this,string *param_1,FileDescriptorProto *param_2)

{
  ZeroCopyInputStream *pZVar1;
  string *psVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined **local_114;
  undefined1 *local_110 [2];
  undefined1 auStack_108 [16];
  undefined4 local_f8;
  byte local_f4;
  Parser aPStack_f0 [4];
  ErrorCollector *local_ec;
  SourceTreeDescriptorDatabase *local_e4;
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [128];

  pZVar1 = (ZeroCopyInputStream *)(**(code **)(**(int **)(this + 4) + 8))();
  if (pZVar1 == (ZeroCopyInputStream *)0x0) {
    piVar5 = *(int **)(this + 8);
    bVar4 = 0;
    if (piVar5 != (int *)0x0) {
      pcVar6 = *(code **)(*piVar5 + 8);
      local_ac[0] = auStack_a4;
      std::__cxx11::string::_M_construct<char_const*>(local_ac,"File not found.","",0);
      (*pcVar6)(piVar5,param_1,0xffffffff,0,local_ac);
      if (local_ac[0] != auStack_a4) {
        operator_delete(local_ac[0]);
      }
      return 0;
    }
  }
  else {
    uVar7 = *(undefined4 *)(this + 8);
    local_114 = &PTR__SingleFileErrorCollector_000bfe34;
    local_110[0] = auStack_108;
    std::__cxx11::string::_M_construct<char*>
              (local_110,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1,0);
    local_f4 = 0;
    local_f8 = uVar7;
    io::Tokenizer::Tokenizer((Tokenizer *)local_ac,pZVar1,(ErrorCollector *)&local_114);
    Parser::Parser(aPStack_f0);
    if (*(int *)(this + 8) != 0) {
      local_ec = (ErrorCollector *)&local_114;
    }
    if (this[0xc] != (SourceTreeDescriptorDatabase)0x0) {
      local_e4 = this + 0x10;
    }
    psVar2 = *(string **)(param_2 + 8);
    *(uint *)(param_2 + 0x84) = *(uint *)(param_2 + 0x84) | 1;
    if (psVar2 == (string *)internal::kEmptyString_abi_cxx11_) {
      psVar2 = operator_new(0x18);
      *(string **)(param_2 + 8) = psVar2;
      *(string **)psVar2 = psVar2 + 8;
      *(undefined4 *)(psVar2 + 4) = 0;
      psVar2[8] = (string)0x0;
    }
    std::__cxx11::string::_M_assign(psVar2);
    iVar3 = Parser::Parse(aPStack_f0,(Tokenizer *)local_ac,param_2);
    bVar4 = 0;
    if (iVar3 != 0) {
      bVar4 = local_f4 ^ 1;
    }
    Parser::~Parser(aPStack_f0);
    io::Tokenizer::~Tokenizer((Tokenizer *)local_ac);
    local_114 = &PTR__SingleFileErrorCollector_000bfe34;
    if (local_110[0] != auStack_108) {
      operator_delete(local_110[0]);
    }
    io::ErrorCollector::~ErrorCollector((ErrorCollector *)&local_114);
    (**(code **)(*(int *)pZVar1 + 4))(pZVar1);
  }
  return bVar4;
}
