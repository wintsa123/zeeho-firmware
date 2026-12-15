// 功能：实现 SignRequest：转换、编码或序列化数据；调用 Aws::S3::S3ExpressSigner::SignRequest、Http::HttpRequest::GetServiceSpecificParameters、allocator、std::__cxx11::string::string、Aws::Utils::UUID::RandomUUID，使用字符串 "dedupeId"，并访问全局量 DAT_0034e588，根据条件分支处理。
// 名称：SignRequest
// 地址：0x1ca628
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ExpressSigner::SignRequest(Aws::Http::HttpRequest&, char const*, char const*, bool)
   const */

undefined1
Aws::S3::S3ExpressSigner::SignRequest(HttpRequest *param_1,char *param_2,char *param_3,bool param_4)

{
  bool bVar1;
  undefined4 uVar2;
  map *pmVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  code *pcVar8;
  S3ExpressIdentity aSStack_e0 [92];
  Aws aAStack_84 [24];
  __shared_ptr_access<Aws::Http::ServiceSpecificParameters,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_6c [8];
  string asStack_64 [24];
  allocator aaStack_4c [4];
  UUID aUStack_48 [40];
  shared_ptr<Aws::Http::ServiceSpecificParameters> asStack_20 [8];
  int *local_18;
  undefined1 local_11;

  Http::HttpRequest::GetServiceSpecificParameters();
  pmVar3 = (map *)std::
                  __shared_ptr_access<Aws::Http::ServiceSpecificParameters,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(a_Stack_6c);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_64,"dedupeId",aaStack_4c);
  Aws::Utils::UUID::RandomUUID();
  Aws::Utils::UUID::operator_cast_to_string(aUStack_48);
  GetWithDefault<std::__cxx11::string,std::__cxx11::string>
            (aAStack_84,pmVar3,asStack_64,(string *)aUStack_48);
  std::__cxx11::string::~string((string *)aUStack_48);
  std::__cxx11::string::~string(asStack_64);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_4c);
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr
            ((shared_ptr<Aws::Http::ServiceSpecificParameters> *)a_Stack_6c);
  iVar4 = hasRequestId((S3ExpressSigner *)param_1,(string *)aAStack_84);
  if (iVar4 == 0) {
    putRequestId((string *)param_1);
    puVar5 = (undefined4 *)
             std::
             __shared_ptr_access<Aws::S3::S3ExpressIdentityProvider,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<Aws::S3::S3ExpressIdentityProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)(param_1 + 0x180));
    pcVar8 = *(code **)*puVar5;
    Http::HttpRequest::GetServiceSpecificParameters();
    (*pcVar8)(aSStack_e0,puVar5,asStack_20);
    std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr(asStack_20);
    uVar2 = DAT_0034e588;
    pcVar8 = *(code **)(*(int *)param_2 + 0x10);
    uVar6 = S3ExpressIdentity::getSessionToken_abi_cxx11_(aSStack_e0);
    (*pcVar8)(param_2,uVar2,uVar6);
    local_11 = Aws::Client::AWSAuthV4Signer::SignRequest(param_1,param_2,param_3,param_4);
    deleteRequestId((string *)param_1);
    uVar7 = local_11;
    S3ExpressIdentity::~S3ExpressIdentity(aSStack_e0);
  }
  else {
    local_18 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar4 = (**(code **)(*local_18 + 8))(local_18), iVar4 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      (**(code **)(*local_18 + 0xc))
                (local_18,2,DAT_0034e584,"Refusing to sign request more than once");
    }
    uVar7 = 0;
  }
  std::__cxx11::string::~string((string *)aAStack_84);
  return uVar7;
}
