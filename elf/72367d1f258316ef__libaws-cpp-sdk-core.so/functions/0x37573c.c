// 功能：对称 SigV4 签名器对 CRT HTTP 请求的签名后处理：按错误码设置成功标志并记录 Asymmetric 签名异常日志；成功时按签名类型 0/1 分别遍历请求头或路径/查询串执行相应写入，其它类型记录无操作日志。
// 名称：FUN_0037573c
// 地址：0x37573c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0037573c(undefined4 *param_1,
                 __shared_ptr_access<Aws::Crt::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                 *param_2,int param_3)

{
  bool bVar1;
  HttpMessage *this;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  URI *this_00;
  string *psVar5;
  ostream *poVar6;
  code *pcVar7;
  undefined4 uVar8;
  char *pcVar9;
  URI aUStack_148 [200];
  Optional<aws_http_header> aOStack_80 [24];
  string asStack_68 [24];
  allocator aaStack_50 [4];
  string asStack_4c [24];
  allocator aaStack_34 [4];
  Optional<aws_byte_cursor> aOStack_30 [12];
  int *local_24;
  int *local_20;
  uint local_1c;

  *(bool *)param_1[1] = param_3 == 0;
  if (*(char *)param_1[1] == '\0') {
    local_20 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_20 == (int *)0x0) || (iVar3 = (**(code **)(*local_20 + 8))(local_20), iVar3 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aUStack_148);
      poVar6 = std::operator<<((ostream *)aUStack_148,
                               "Encountered internal error during signing process with AWS signature version 4 (Asymmetric):"
                              );
      pcVar9 = (char *)aws_error_str(param_3);
      std::operator<<(poVar6,pcVar9);
      (**(code **)(*local_20 + 0x14))(local_20,2,"AWSAuthSymmetricV4Signer",aUStack_148);
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)aUStack_148);
    }
  }
  else if (param_1[2] == 0) {
    local_1c = 0;
    while( true ) {
      this = (HttpMessage *)
             std::
             __shared_ptr_access<Aws::Crt::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_2);
      uVar2 = Aws::Crt::Http::HttpMessage::GetHeaderCount(this);
      if (uVar2 <= local_1c) break;
      std::__shared_ptr_access<Aws::Crt::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
      operator->(param_2);
      Aws::Crt::Http::HttpMessage::GetHeader((uint)aOStack_80);
      uVar8 = *param_1;
      pcVar7 = *(code **)(*(int *)*param_1 + 0x14);
      iVar3 = Aws::Crt::Optional<aws_http_header>::operator->(aOStack_80);
      pcVar9 = *(char **)(iVar3 + 4);
      puVar4 = (uint *)Aws::Crt::Optional<aws_http_header>::operator->(aOStack_80);
      uVar2 = *puVar4;
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_68,pcVar9,uVar2,aaStack_50);
      iVar3 = Aws::Crt::Optional<aws_http_header>::operator->(aOStack_80);
      pcVar9 = *(char **)(iVar3 + 0xc);
      iVar3 = Aws::Crt::Optional<aws_http_header>::operator->(aOStack_80);
      uVar2 = *(uint *)(iVar3 + 8);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_4c,pcVar9,uVar2,aaStack_34);
      (*pcVar7)(uVar8,asStack_68,asStack_4c);
      std::__cxx11::string::~string(asStack_4c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
      std::__cxx11::string::~string(asStack_68);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
      Aws::Crt::Optional<aws_http_header>::~Optional(aOStack_80);
      local_1c = local_1c + 1;
    }
  }
  else if (param_1[2] == 1) {
    std::__shared_ptr_access<Aws::Crt::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
    operator->(param_2);
    Aws::Crt::Http::HttpRequest::GetPath();
    iVar3 = Aws::Crt::Optional<aws_byte_cursor>::operator->(aOStack_30);
    Aws::Http::URI::URI(aUStack_148,*(char **)(iVar3 + 4));
    Aws::Crt::Optional<aws_byte_cursor>::~Optional(aOStack_30);
    this_00 = (URI *)Aws::Http::HttpRequest::GetUri((HttpRequest *)*param_1);
    psVar5 = (string *)Aws::Http::URI::GetQueryString_abi_cxx11_(aUStack_148);
    Aws::Http::URI::SetQueryString(this_00,psVar5);
    Aws::Http::URI::~URI(aUStack_148);
  }
  else {
    local_24 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_24 == (int *)0x0) || (iVar3 = (**(code **)(*local_24 + 8))(local_24), iVar3 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aUStack_148);
      std::operator<<((ostream *)aUStack_148,
                      "No action to take when signature type is neither \"HttpRequestViaHeaders\" nor \"HttpRequestViaQueryParams\""
                     );
      (**(code **)(*local_24 + 0x14))(local_24,2,"AWSAuthSymmetricV4Signer",aUStack_148);
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)aUStack_148);
    }
    *(undefined1 *)param_1[1] = 0;
  }
  return;
}
