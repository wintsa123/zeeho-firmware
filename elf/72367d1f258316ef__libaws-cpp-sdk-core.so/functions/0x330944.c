// 功能：SSOCredentialsClient：构建 Endpoint。
// 名称：buildEndpoint
// 地址：0x330944
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::SSOCredentialsClient::buildEndpoint(Aws::Client::ClientConfiguration const&,
   std::__cxx11::string const&, std::__cxx11::string const&) */

ClientConfiguration *
Aws::Internal::SSOCredentialsClient::buildEndpoint
          (ClientConfiguration *param_1,string *param_2,string *param_3)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  ostream *poVar4;
  string *in_r3;
  string *in_stack_00000000;
  ostringstream aoStack_1b0 [200];
  stringstream asStack_e8 [8];
  ostream aoStack_e0 [200];
  int *local_18;
  int local_14;

  std::__cxx11::stringstream::stringstream(asStack_e8);
  if (*(int *)(param_3 + 0x1c) == 0) {
    std::operator<<(aoStack_e0,"http://");
  }
  else {
    std::operator<<(aoStack_e0,"https://");
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006882b8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_006882b8), iVar2 != 0)) {
    DAT_006882b4 = Utils::HashingUtils::HashString("cn-north-1");
    __cxa_guard_release(&DAT_006882b8);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006882c0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_006882c0), iVar2 != 0)) {
    DAT_006882bc = Utils::HashingUtils::HashString("cn-northwest-1");
    __cxa_guard_release(&DAT_006882c0);
  }
  pcVar3 = (char *)std::__cxx11::string::c_str();
  local_14 = Utils::HashingUtils::HashString(pcVar3);
  local_18 = (int *)Utils::Logging::GetLogSystem();
  if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_1b0);
    poVar4 = std::operator<<((ostream *)aoStack_1b0,"Preparing SSO client for region: ");
    std::operator<<(poVar4,param_3 + 0x20);
    (**(code **)(*local_18 + 0x14))(local_18,5,"SSOResourceClient",aoStack_1b0);
    std::__cxx11::ostringstream::~ostringstream(aoStack_1b0);
  }
  poVar4 = std::operator<<(aoStack_e0,in_r3);
  poVar4 = std::operator<<(poVar4,param_3 + 0x20);
  poVar4 = std::operator<<(poVar4,".amazonaws.com/");
  std::operator<<(poVar4,in_stack_00000000);
  if ((local_14 == DAT_006882b4) || (local_14 == DAT_006882bc)) {
    std::operator<<(aoStack_e0,".cn");
  }
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_e8);
  return param_1;
}
