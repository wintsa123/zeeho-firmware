// 功能：实现 JoinStrings：处理相关业务逻辑；调用 google::protobuf::JoinStrings、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、strlen、std::__cxx11::string::reserve，使用字符串 "google/protobuf/stubs/strutil.cc"，根据条件分支处理，包含循环遍历。
// 名称：JoinStrings
// 地址：0x5cf3c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::JoinStrings(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > const&, char const*, std::__cxx11::string*) */

void google::protobuf::JoinStrings(vector *param_1,char *param_2,string *param_3)

{
  size_t sVar1;
  LogMessage *pLVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  LogFinisher aLStack_48 [4];
  LogMessage aLStack_44 [36];

  puVar5 = *(uint **)param_1;
  puVar6 = *(uint **)(param_1 + 4);
  if (param_3 == (string *)0x0) {
    internal::LogMessage::LogMessage(aLStack_44,3,"google/protobuf/stubs/strutil.cc",0xf1);
    pLVar2 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_44,"CHECK failed: result != NULL: ");
    internal::LogFinisher::operator=(aLStack_48,pLVar2);
    internal::LogMessage::~LogMessage(aLStack_44);
  }
  *(undefined4 *)(param_3 + 4) = 0;
  **(undefined1 **)param_3 = 0;
  sVar1 = strlen(param_2);
  puVar4 = puVar5;
  if (puVar5 == puVar6) {
    std::__cxx11::string::reserve((uint)param_3);
    return;
  }
  do {
    puVar4 = puVar4 + 6;
  } while (puVar6 != puVar4);
  std::__cxx11::string::reserve((uint)param_3);
  puVar6 = puVar5;
  while( true ) {
    if (puVar5 != puVar6) {
      if (0x3fffffffU - *(int *)(param_3 + 4) < sVar1) break;
      std::__cxx11::string::_M_append((char *)param_3,(uint)param_2);
    }
    uVar3 = *puVar6;
    if (0x3fffffffU - *(int *)(param_3 + 4) < puVar6[1]) break;
    puVar6 = puVar6 + 6;
    std::__cxx11::string::_M_append((char *)param_3,uVar3);
    if (puVar4 == puVar6) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_length_error("basic_string::append");
}
