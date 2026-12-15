// 功能：实现 ConsumeUnsignedInteger：处理相关业务逻辑；调用 google::protobuf::TextFormat::Parser::ParserImpl::ConsumeUnsignedInteger、io::Tokenizer::ParseInteger、io::Tokenizer::Next、std::__cxx11::string::_M_create、ReportError，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ConsumeUnsignedInteger
// 地址：0x8e5d4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Parser::ParserImpl::ConsumeUnsignedInteger(unsigned long long*,
   unsigned long long) */

int google::protobuf::TextFormat::Parser::ParserImpl::ConsumeUnsignedInteger
              (ulonglong *param_1,ulonglong param_2)

{
  int iVar1;
  ulonglong *in_r1;
  int local_3c;
  int *local_38;
  int local_34;
  int local_30 [5];

  if (*(int *)((int)param_1 + 0x14) == 3) {
    iVar1 = io::Tokenizer::ParseInteger((string *)(param_1 + 3),param_2,in_r1);
    if (iVar1 != 0) {
      io::Tokenizer::Next((Tokenizer *)((int)param_1 + 0x14));
      return iVar1;
    }
    local_3c = 0x15;
    local_38 = local_30;
    local_38 = (int *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
    local_30[0] = local_3c;
    *local_38 = 0x65746e49;
    local_38[3] = 0x7220666f;
    local_38[1] = 0x20726567;
    local_38[4] = 0x65676e61;
    local_38[2] = 0x2074756f;
    *(char *)(local_38 + 5) = '.';
    local_34 = local_3c;
    *(char *)((int)local_38 + local_3c) = '\0';
    ReportError((ParserImpl *)param_1,(int)param_1[6],*(int *)((int)param_1 + 0x34),
                (string *)&local_38);
    if (local_38 != local_30) {
      operator_delete(local_38);
    }
  }
  else {
    local_3c = 0x11;
    local_38 = local_30;
    local_38 = (int *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
    local_30[0] = local_3c;
    *local_38 = 0x65707845;
    local_38[3] = 0x72656765;
    local_38[1] = 0x64657463;
    *(char *)(local_38 + 4) = '.';
    local_38[2] = 0x746e6920;
    local_34 = local_3c;
    *(char *)((int)local_38 + local_3c) = '\0';
    ReportError((ParserImpl *)param_1,(int)param_1[6],*(int *)((int)param_1 + 0x34),
                (string *)&local_38);
    if (local_38 != local_30) {
      operator_delete(local_38);
    }
  }
  return 0;
}
