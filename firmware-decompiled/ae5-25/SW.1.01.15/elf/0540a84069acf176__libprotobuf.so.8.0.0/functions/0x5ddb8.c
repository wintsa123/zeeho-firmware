// 功能：实现 LocalizeRadix[abi:cxx11]：处理相关业务逻辑；调用 google::protobuf::LocalizeRadix_abi_cxx11_、sprintf、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage、strlen，使用字符串 "%.1f"，根据条件分支处理，读写参数对象字段。
// 名称：LocalizeRadix[abi:cxx11]
// 地址：0x5ddb8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::LocalizeRadix[abi:cxx11](char const*, char const*) */

protobuf * __thiscall
google::protobuf::LocalizeRadix_abi_cxx11_(protobuf *this,char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  LogMessage *pLVar3;
  size_t sVar4;
  LogFinisher aLStack_50 [3];
  char acStack_4d [17];
  LogMessage aLStack_3c [36];

  iVar2 = sprintf(acStack_4d + 1,"%.1f",0,0x3ff80000);
  if (acStack_4d[1] == '1') {
    cVar1 = acStack_4d[iVar2];
  }
  else {
    internal::LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/stubs/strutil.cc",0x48a);
    pLVar3 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_3c,"CHECK failed: (temp[0]) == (\'1\'): ");
    internal::LogFinisher::operator=(aLStack_50,pLVar3);
    internal::LogMessage::~LogMessage(aLStack_3c);
    cVar1 = acStack_4d[iVar2];
  }
  if (cVar1 != '5') {
    internal::LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/stubs/strutil.cc",0x48b);
    pLVar3 = (LogMessage *)
             internal::LogMessage::operator<<
                       (aLStack_3c,"CHECK failed: (temp[size-1]) == (\'5\'): ");
    internal::LogFinisher::operator=(aLStack_50,pLVar3);
    internal::LogMessage::~LogMessage(aLStack_3c);
  }
  if (6 < iVar2) {
    internal::LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/stubs/strutil.cc",0x48c);
    pLVar3 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_3c,"CHECK failed: (size) <= (6): ");
    internal::LogFinisher::operator=(aLStack_50,pLVar3);
    internal::LogMessage::~LogMessage(aLStack_3c);
  }
  *(undefined4 *)(this + 4) = 0;
  this[8] = (protobuf)0x0;
  *(protobuf **)this = this + 8;
  strlen(param_1);
  std::__cxx11::string::reserve((uint)this);
  std::__cxx11::string::_M_replace((uint)this,*(uint *)(this + 4),(char *)0x0,(uint)param_1);
  if (0x3fffffffU - *(int *)(this + 4) < iVar2 - 2U) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)this,(uint)(acStack_4d + 2));
  sVar4 = strlen(param_2 + 1);
  if (0x3fffffffU - *(int *)(this + 4) < sVar4) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)this,(uint)(param_2 + 1));
  return this;
}
