// 功能：按 HttpRequest 的 HTTP 方法为 curl 句柄设置选项：GET/HEAD 设 HTTPGET 或 NOBODY，POST/PUT/PATCH/DELETE 按 content-length/transfer-encoding 选择 POSTFIELDS 或上传模式
// 名称：SetOptCodeForHttpMethod
// 地址：0x3295f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* SetOptCodeForHttpMethod(void*, std::shared_ptr<Aws::Http::HttpRequest> const&) */

void SetOptCodeForHttpMethod(void *param_1,shared_ptr *param_2)

{
  char cVar1;
  bool bVar2;
  HttpRequest *this;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  string *psVar6;

  this = (HttpRequest *)
         std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
         operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                     *)param_2);
  uVar3 = Aws::Http::HttpRequest::GetMethod(this);
  switch(uVar3) {
  case 0:
    curl_easy_setopt(param_1,0x50,1);
    break;
  case 1:
    piVar5 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_2);
    iVar4 = (**(code **)(*piVar5 + 0x24))(piVar5,"content-length");
    if (iVar4 == 0) {
LAB_0032968e:
      bVar2 = false;
    }
    else {
      piVar5 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)param_2);
      psVar6 = (string *)(**(code **)(*piVar5 + 0xc))(piVar5,"content-length");
      bVar2 = std::operator==(psVar6,"0");
      if (!bVar2) goto LAB_0032968e;
      bVar2 = true;
    }
    if (bVar2) {
      curl_easy_setopt(param_1,0x2734,&DAT_0057cb74);
    }
    else {
      curl_easy_setopt(param_1,0x2f,1);
    }
    break;
  case 2:
    curl_easy_setopt(param_1,0x2734,"DELETE");
    break;
  case 3:
    piVar5 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_2);
    cVar1 = (**(code **)(*piVar5 + 0x24))(piVar5,"content-length");
    if (cVar1 == '\x01') {
      piVar5 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)param_2);
      psVar6 = (string *)(**(code **)(*piVar5 + 0xc))(piVar5,"content-length");
      bVar2 = std::operator==(psVar6,"0");
      if (bVar2) goto LAB_003296fe;
LAB_00329724:
      bVar2 = false;
    }
    else {
LAB_003296fe:
      piVar5 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)param_2);
      cVar1 = (**(code **)(*piVar5 + 0x24))(piVar5,"transfer-encoding");
      if (cVar1 == '\x01') goto LAB_00329724;
      bVar2 = true;
    }
    if (bVar2) {
      curl_easy_setopt(param_1,0x2734,&DAT_0057cb7c);
    }
    else {
      curl_easy_setopt(param_1,0x2e,1);
    }
    break;
  case 4:
    curl_easy_setopt(param_1,0x50,1);
    curl_easy_setopt(param_1,0x2c,1);
    break;
  case 5:
    piVar5 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_2);
    cVar1 = (**(code **)(*piVar5 + 0x24))(piVar5,"content-length");
    if (cVar1 == '\x01') {
      piVar5 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)param_2);
      psVar6 = (string *)(**(code **)(*piVar5 + 0xc))(piVar5,"content-length");
      bVar2 = std::operator==(psVar6,"0");
      if (bVar2) goto LAB_003297aa;
LAB_003297d0:
      bVar2 = false;
    }
    else {
LAB_003297aa:
      piVar5 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)param_2);
      cVar1 = (**(code **)(*piVar5 + 0x24))(piVar5,"transfer-encoding");
      if (cVar1 == '\x01') goto LAB_003297d0;
      bVar2 = true;
    }
    if (bVar2) {
      curl_easy_setopt(param_1,0x2734,"PATCH");
    }
    else {
      curl_easy_setopt(param_1,0x2f,1);
      curl_easy_setopt(param_1,0x2734,"PATCH");
    }
    break;
  default:
                    /* WARNING: Subroutine does not return */
    __assert_fail("0",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/http/curl/CurlHttpClient.cpp"
                  ,500,
                  "void SetOptCodeForHttpMethod(CURL*, const std::shared_ptr<Aws::Http::HttpRequest>&)"
                 );
  }
  return;
}
