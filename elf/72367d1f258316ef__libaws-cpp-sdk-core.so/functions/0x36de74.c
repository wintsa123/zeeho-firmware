// 功能：GeneralHTTPCredentialsProvider 的 ShouldCreateGeneralHTTPProvider 实现：检查配置中的 container/HTTP 凭据端点、相对 URI 与认证类别，决定是否创建通用 HTTP 凭据提供器。
// 名称：ShouldCreateGeneralHTTPProvider
// 地址：0x36de74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::GeneralHTTPCredentialsProvider::ShouldCreateGeneralHTTPProvider(std::__cxx11::string
   const&, std::__cxx11::string const&, std::__cxx11::string) */

undefined1
Aws::Auth::GeneralHTTPCredentialsProvider::ShouldCreateGeneralHTTPProvider
          (uint param_1,string *param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  ostream *poVar4;
  undefined1 uVar5;
  code *pcVar6;
  bool bVar7;
  URI aUStack_1e0 [72];
  ostringstream aoStack_198 [200];
  unique_lock<std::mutex> auStack_d0 [8];
  char *local_c8;
  char *local_c4;
  ostringstream *local_c0;
  undefined4 *local_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  char local_9e;
  char local_9d;
  StringUtils aSStack_9c [24];
  string asStack_84 [24];
  allocator aaStack_6c [4];
  basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> abStack_68 [28];
  StlAllocator<char> aSStack_4c [4];
  function<void(Aws::Crt::Io::HostResolver&,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&,int)>
  afStack_48 [16];
  duration<long_long,std::ratio<1ll,1000ll>> adStack_38 [8];
  int local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  string *local_1c;

  iVar2 = std::__cxx11::string::find(param_3,0x584d7c);
  if (iVar2 != -1) {
    local_2c = (int *)Utils::Logging::GetLogSystem();
    if ((local_2c == (int *)0x0) || (iVar2 = (**(code **)(*local_2c + 8))(local_2c), iVar2 < 3)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      std::__cxx11::ostringstream::ostringstream(aoStack_198);
      std::operator<<((ostream *)aoStack_198,
                      "Can\'t use General HTTP Provider: AWS_CONTAINER_AUTHORIZATION_TOKEN env value contains invalid characters (\\r\\n)"
                     );
      (**(code **)(*local_2c + 0x14))(local_2c,3,"GeneralHTTPCredentialsProvider",aoStack_198);
      std::__cxx11::ostringstream::~ostringstream(aoStack_198);
    }
    return 0;
  }
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    pcVar3 = (char *)std::__cxx11::string::operator[](param_1);
    if (*pcVar3 == '/') {
      return 1;
    }
    local_28 = (int *)Utils::Logging::GetLogSystem();
    if ((local_28 == (int *)0x0) || (iVar2 = (**(code **)(*local_28 + 8))(local_28), iVar2 < 3)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      std::__cxx11::ostringstream::ostringstream(aoStack_198);
      std::operator<<((ostream *)aoStack_198,
                      "Can\'t use General HTTP Provider: AWS_CONTAINER_CREDENTIALS_RELATIVE_URI does not begin with /"
                     );
      (**(code **)(*local_28 + 0x14))(local_28,3,"GeneralHTTPCredentialsProvider",aoStack_198);
      std::__cxx11::ostringstream::~ostringstream(aoStack_198);
    }
    return 0;
  }
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 == '\x01') {
    return 0;
  }
  pcVar3 = (char *)std::__cxx11::string::c_str();
  Utils::StringUtils::ToLower_abi_cxx11_(aSStack_9c,pcVar3);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_84,"https://",aaStack_6c);
  iVar2 = std::__cxx11::string::rfind((string *)aSStack_9c,(uint)asStack_84);
  std::__cxx11::string::~string(asStack_84);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_6c);
  std::__cxx11::string::~string((string *)aSStack_9c);
  if (iVar2 == 0) {
    return 1;
  }
  Http::URI::URI(aUStack_1e0,param_2);
  local_1c = (string *)Http::URI::GetAuthority_abi_cxx11_(aUStack_1e0);
  iVar2 = IsAllowedIp(local_1c);
  if (iVar2 == 0) {
    local_20 = (int *)Crt::ApiHandle::GetOrCreateStaticDefaultHostResolver();
    if (local_20 != (int *)0x0) {
      local_9d = '\0';
      local_9e = '\0';
      uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_b8 = 0;
      local_a8 = 0;
      uStack_a4 = uStack_b4;
      std::condition_variable::condition_variable((condition_variable *)aoStack_198);
      local_c8 = &local_9d;
      local_c4 = &local_9e;
      local_c0 = aoStack_198;
      local_bc = &local_b8;
      pcVar6 = *(code **)(*local_20 + 8);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      Crt::StlAllocator<char>::StlAllocator(aSStack_4c);
      std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
      basic_string(abStack_68,pcVar3,(StlAllocator *)aSStack_4c);
      FUN_0039eb58(afStack_48,local_c8,local_c4,local_c0,local_bc);
      (*pcVar6)(local_20,abStack_68,afStack_48);
      std::
      function<void(Aws::Crt::Io::HostResolver&,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&,int)>
      ::~function(afStack_48);
      std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
      ~basic_string(abStack_68);
      Crt::StlAllocator<char>::~StlAllocator(aSStack_4c);
      std::unique_lock<std::mutex>::unique_lock(auStack_d0,(mutex *)&local_b8);
      if (local_9e != '\x01') {
        local_30 = 1000;
        std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::duration<int,void>
                  (adStack_38,&local_30);
        std::condition_variable::wait_for<long_long,std::ratio<1ll,1000ll>>
                  ((condition_variable *)aoStack_198,(unique_lock *)auStack_d0,adStack_38);
      }
      bVar7 = local_9d != '\0';
      std::unique_lock<std::mutex>::~unique_lock(auStack_d0);
      std::condition_variable::~condition_variable((condition_variable *)aoStack_198);
      uVar5 = 1;
      if (bVar7) goto LAB_0036e244;
    }
    local_24 = (int *)Utils::Logging::GetLogSystem();
    if ((local_24 == (int *)0x0) || (iVar2 = (**(code **)(*local_24 + 8))(local_24), iVar2 < 3)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      std::__cxx11::ostringstream::ostringstream(aoStack_198);
      poVar4 = std::operator<<((ostream *)aoStack_198,
                               "Can\'t use General HTTP Provider: AWS_CONTAINER_CREDENTIALS_FULL_URI is not HTTPS and is not within loop back CIDR: "
                              );
      std::operator<<(poVar4,local_1c);
      (**(code **)(*local_24 + 0x14))(local_24,3,"GeneralHTTPCredentialsProvider",aoStack_198);
      std::__cxx11::ostringstream::~ostringstream(aoStack_198);
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
LAB_0036e244:
  Http::URI::~URI(aUStack_1e0);
  return uVar5;
}
