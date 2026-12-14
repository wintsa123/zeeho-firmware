// 功能：实现 Parse：解析输入并执行相应处理流程；调用 google::protobuf::compiler::Parser::Parse、SourceCodeInfo::SourceCodeInfo、io::Tokenizer::NextWithComments、LocationRecorder::LocationRecorder、std::__cxx11::string::compare，使用字符串 "Unmatched "}"."，并访问全局量 LAB_0009d9b2，根据条件分支处理。
// 名称：Parse
// 地址：0x9d958
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::Parse(google::protobuf::io::Tokenizer*,
   google::protobuf::FileDescriptorProto*) */

byte __thiscall
google::protobuf::compiler::Parser::Parse
          (Parser *this,Tokenizer *param_1,FileDescriptorProto *param_2)

{
  Parser PVar1;
  int iVar2;
  uint uVar3;
  SourceCodeInfo *this_00;
  byte bVar4;
  LocationRecorder aLStack_68 [8];
  char *local_60;
  undefined4 local_5c;
  char local_58 [16];
  SourceCodeInfo aSStack_48 [36];

  *(Tokenizer **)this = param_1;
  this[0x10] = (Parser)0x0;
  *(undefined4 *)(this + 0x18) = 0;
  **(undefined1 **)(this + 0x14) = 0;
  SourceCodeInfo::SourceCodeInfo(aSStack_48);
  *(SourceCodeInfo **)(this + 8) = aSStack_48;
  if (*(int *)*(Tokenizer **)this == 0) {
    io::Tokenizer::NextWithComments
              (*(Tokenizer **)this,(string *)0x0,(vector *)0x0,(string *)(this + 0x2c));
  }
  LocationRecorder::LocationRecorder(aLStack_68,this);
  if ((this[0x11] == (Parser)0x0) &&
     (iVar2 = std::__cxx11::string::compare((char *)(*(int *)this + 4)), iVar2 != 0)) {
    if (this[0x12] == (Parser)0x0) {
      std::__cxx11::string::_M_replace((uint)(this + 0x14),0,*(char **)(this + 0x18),0xa52e8);
      goto LAB_0009d9b2;
    }
  }
  else {
    iVar2 = ParseSyntaxIdentifier(this);
    bVar4 = 0;
    if (iVar2 == 0) goto LAB_0009da22;
LAB_0009d9b2:
    if (this[0x12] == (Parser)0x0) {
      while (**(int **)this != 1) {
        iVar2 = ParseTopLevelStatement(this,param_2,aLStack_68);
        if (iVar2 == 0) {
          SkipStatement(this);
          iVar2 = std::__cxx11::string::compare((char *)(*(int *)this + 4));
          if (iVar2 == 0) {
            local_5c = 0xe;
            builtin_strncpy(local_58,"Unmatched \"}\".",0xf);
            local_60 = local_58;
            AddError((string *)this);
            if (local_60 != local_58) {
              operator_delete(local_60);
            }
            io::Tokenizer::NextWithComments
                      (*(Tokenizer **)this,(string *)0x0,(vector *)0x0,(string *)(this + 0x2c));
          }
        }
      }
      LocationRecorder::~LocationRecorder(aLStack_68);
      this_00 = *(SourceCodeInfo **)(param_2 + 0x7c);
      uVar3 = *(uint *)(param_2 + 0x84);
      *(undefined4 *)this = 0;
      *(undefined4 *)(this + 8) = 0;
      *(uint *)(param_2 + 0x84) = uVar3 | 0x400;
      if (this_00 == (SourceCodeInfo *)0x0) {
        this_00 = operator_new(0x20);
        SourceCodeInfo::SourceCodeInfo(this_00);
        *(SourceCodeInfo **)(param_2 + 0x7c) = this_00;
      }
      SourceCodeInfo::Swap(aSStack_48,this_00);
      PVar1 = this[0x10];
      SourceCodeInfo::~SourceCodeInfo(aSStack_48);
      return (byte)PVar1 ^ 1;
    }
  }
  bVar4 = (byte)this[0x10] ^ 1;
LAB_0009da22:
  LocationRecorder::~LocationRecorder(aLStack_68);
  SourceCodeInfo::~SourceCodeInfo(aSStack_48);
  return bVar4;
}
