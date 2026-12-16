// 功能：GeneralHTTPCredentialsProvider 的 LoadTokenFromFile 实现：读取并解析本地令牌文件中的访问令牌、过期时间等字段，失败时记录日志并返回加载状态。
// 名称：LoadTokenFromFile[abi:cxx11]
// 地址：0x36e63e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::GeneralHTTPCredentialsProvider::LoadTokenFromFile[abi:cxx11]() const */

GeneralHTTPCredentialsProvider * __thiscall
Aws::Auth::GeneralHTTPCredentialsProvider::LoadTokenFromFile_abi_cxx11_
          (GeneralHTTPCredentialsProvider *this)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  ostringstream aoStack_300 [200];
  stringstream asStack_238 [208];
  string asStack_168 [24];
  ifstream aiStack_150 [280];
  undefined1 auStack_38 [8];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  int *local_18;
  int *local_14;

  uVar2 = std::__cxx11::string::c_str();
  std::ifstream::ifstream(aiStack_150,uVar2,8);
  iVar3 = std::ifstream::is_open();
  if ((iVar3 == 0) || (iVar3 = std::ios::good(), iVar3 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::stringstream::stringstream(asStack_238);
    std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator((istream *)&local_30)
    ;
    std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator
              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_28);
    std::ostreambuf_iterator<char,std::char_traits<char>>::ostreambuf_iterator((ostream *)&local_20)
    ;
    std::copy<char>(auStack_38,local_30,uStack_2c,local_28,local_24,local_20,uStack_1c);
    std::__cxx11::stringstream::str();
    iVar3 = std::__cxx11::string::find((char *)asStack_168,0x584d7c);
    if (iVar3 == -1) {
      std::__cxx11::string::string((string *)this,asStack_168);
    }
    else {
      local_18 = (int *)Utils::Logging::GetLogSystem();
      if ((local_18 == (int *)0x0) || (iVar3 = (**(code **)(*local_18 + 8))(local_18), iVar3 < 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_300);
        std::operator<<((ostream *)aoStack_300,
                        "Unable to retrieve credentials: file in AWS_CONTAINER_AUTHORIZATION_TOKEN_FILE contains invalid characters (\\r\\n)"
                       );
        (**(code **)(*local_18 + 0x14))(local_18,2,"GeneralHTTPCredentialsProvider",aoStack_300);
        std::__cxx11::ostringstream::~ostringstream(aoStack_300);
      }
      std::__cxx11::string::string((string *)this);
    }
    std::__cxx11::string::~string(asStack_168);
    std::__cxx11::stringstream::~stringstream(asStack_238);
  }
  else {
    local_14 = (int *)Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar3 = (**(code **)(*local_14 + 8))(local_14), iVar3 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)asStack_238);
      std::operator<<((ostream *)asStack_238,
                      "Unable to retrieve credentials: failed to open Auth Token file .");
      (**(code **)(*local_14 + 0x14))(local_14,2,"GeneralHTTPCredentialsProvider",asStack_238);
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)asStack_238);
    }
    std::__cxx11::string::string((string *)this);
  }
  std::ifstream::~ifstream(aiStack_150);
  return this;
}
