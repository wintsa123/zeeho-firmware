// 功能：IsAllowedIp 校验凭据提供者 HTTP URI 中的主机 IP 字符串，解析 IPv4/IPv6 并判断其是否属于回环（127.0.0.0/8、::1）或 EC2/ECS 元数据允许地址（169.254.170.2/23、fd00:ec2::23），拒绝非法格式地址。
// 名称：IsAllowedIp
// 地址：0x36db38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* IsAllowedIp(std::__cxx11::string const&) */

undefined4 IsAllowedIp(string *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  ostream *poVar5;
  undefined4 uVar6;
  ostringstream aoStack_118 [200];
  string asStack_50 [24];
  string asStack_38 [24];
  allocator aaStack_20 [4];
  int *local_1c;

  bVar1 = std::operator==(param_1,"169.254.170.2");
  if (bVar1) {
    return 1;
  }
  bVar1 = std::operator==(param_1,"169.254.170.23");
  if ((bVar1) || (bVar1 = std::operator==(param_1,"fd00:ec2::23"), bVar1)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    return 1;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_38,"127.0.0.",aaStack_20);
  iVar2 = std::__cxx11::string::rfind(param_1,(uint)asStack_38);
  if (((iVar2 == 0) && (uVar3 = std::__cxx11::string::size(), 8 < uVar3)) &&
     (uVar3 = std::__cxx11::string::size(), uVar3 < 0xc)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  std::__cxx11::string::~string(asStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
  if (!bVar1) {
    bVar1 = std::operator==(param_1,"::1");
    if (((bVar1) || (bVar1 = std::operator==(param_1,"0:0:0:0:0:0:0:1"), bVar1)) ||
       ((bVar1 = std::operator==(param_1,"[::1]"), bVar1 ||
        (bVar1 = std::operator==(param_1,"[0:0:0:0:0:0:0:1]"), bVar1)))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      return 1;
    }
    return 0;
  }
  std::__cxx11::string::substr((uint)asStack_50,(uint)param_1);
  iVar2 = std::__cxx11::string::find_first_not_of((char *)asStack_50,0x584ce0);
  if (iVar2 == -1) {
    pcVar4 = (char *)std::__cxx11::string::c_str();
    iVar2 = Aws::Utils::StringUtils::ConvertToInt32(pcVar4);
    if (iVar2 < 0x100) {
      bVar1 = false;
      goto LAB_0036dc52;
    }
  }
  bVar1 = true;
LAB_0036dc52:
  if (bVar1) {
    local_1c = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_1c == (int *)0x0) || (iVar2 = (**(code **)(*local_1c + 8))(local_1c), iVar2 < 3)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_118);
      poVar5 = std::operator<<((ostream *)aoStack_118,
                               "Can\'t use General HTTP Provider: AWS_CONTAINER_CREDENTIALS_FULL_URI ip address is malformed: "
                              );
      std::operator<<(poVar5,param_1);
      (**(code **)(*local_1c + 0x14))(local_1c,3,"GeneralHTTPCredentialsProvider",aoStack_118);
      std::__cxx11::ostringstream::~ostringstream(aoStack_118);
    }
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
  }
  std::__cxx11::string::~string(asStack_50);
  return uVar6;
}
