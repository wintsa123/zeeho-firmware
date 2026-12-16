// 功能：发起 HTTP 请求 SigV4 签名：构造 aws_signable 封装与签名完成回调参数，按配置选择静态凭证或凭证提供器，调用 aws_signable_new_http_request/aws_sign_request，并处理失败。
// 名称：SignRequest
// 地址：0x3f1e12
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::Sigv4HttpRequestSigner::SignRequest(std::shared_ptr<Aws::Crt::Http::HttpRequest>
   const&, Aws::Crt::Auth::ISigningConfig const&, std::function<void
   (std::shared_ptr<Aws::Crt::Http::HttpRequest> const&, int)> const&) */

bool __thiscall
Aws::Crt::Auth::Sigv4HttpRequestSigner::SignRequest
          (Sigv4HttpRequestSigner *this,shared_ptr *param_1,ISigningConfig *param_2,
          function *param_3)

{
  bool bVar1;
  int iVar2;
  __shared_ptr *p_Var3;
  HttpMessage *this_00;
  undefined4 uVar4;
  undefined4 uVar5;
  unique_ptr<aws_signable,std::function<void(aws_signable*)>> *this_01;
  undefined4 uVar6;
  unique_ptr<aws_signable,std::function<void(aws_signable*)>> auStack_44 [20];
  function<void(aws_signable*)> afStack_30 [16];
  HttpSignerCallbackData *local_20;
  ISigningConfig *local_1c;

  iVar2 = (**(code **)(*(int *)param_2 + 8))(param_2);
  if (iVar2 != 1) {
    FUN_003f16f0(0x22);
    return false;
  }
  local_1c = param_2;
  p_Var3 = (__shared_ptr *)AwsSigningConfig::GetCredentialsProvider((AwsSigningConfig *)param_2);
  bVar1 = std::__shared_ptr::operator_cast_to_bool(p_Var3);
  if (!bVar1) {
    p_Var3 = (__shared_ptr *)AwsSigningConfig::GetCredentials((AwsSigningConfig *)local_1c);
    bVar1 = std::__shared_ptr::operator_cast_to_bool(p_Var3);
    if (!bVar1) {
      bVar1 = true;
      goto LAB_003f1e88;
    }
  }
  bVar1 = false;
LAB_003f1e88:
  if (bVar1) {
    FUN_003f16f0(0x22);
    bVar1 = false;
  }
  else {
    local_20 = New<Aws::Crt::Auth::HttpSignerCallbackData>(*(aws_allocator **)(this + 4));
    if (local_20 == (HttpSignerCallbackData *)0x0) {
      bVar1 = false;
    }
    else {
      *(undefined4 *)local_20 = *(undefined4 *)(this + 4);
      std::function<void(std::shared_ptr<Aws::Crt::Http::HttpRequest>const&,int)>::operator=
                ((function<void(std::shared_ptr<Aws::Crt::Http::HttpRequest>const&,int)> *)
                 (local_20 + 0x18),param_3);
      std::shared_ptr<Aws::Crt::Http::HttpRequest>::operator=
                ((shared_ptr<Aws::Crt::Http::HttpRequest> *)(local_20 + 0x28),param_1);
      this_01 = (unique_ptr<aws_signable,std::function<void(aws_signable*)>> *)(local_20 + 4);
      uVar6 = *(undefined4 *)(this + 4);
      this_00 = (HttpMessage *)
                std::
                __shared_ptr_access<Aws::Crt::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<Aws::Crt::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)param_1);
      uVar4 = Http::HttpMessage::GetUnderlyingMessage(this_00);
      uVar4 = aws_signable_new_http_request(uVar6,uVar4);
      std::function<void(aws_signable*)>::function<void(*)(aws_signable*),void,void>
                (afStack_30,aws_signable_destroy);
      std::unique_ptr<aws_signable,std::function<void(aws_signable*)>>::
      unique_ptr<std::function<void(aws_signable*)>,void>(auStack_44,uVar4,afStack_30);
      std::unique_ptr<aws_signable,std::function<void(aws_signable*)>>::operator=
                (this_01,(unique_ptr *)auStack_44);
      std::unique_ptr<aws_signable,std::function<void(aws_signable*)>>::~unique_ptr(auStack_44);
      std::function<void(aws_signable*)>::~function(afStack_30);
      uVar5 = *(undefined4 *)(this + 4);
      uVar4 = std::unique_ptr<aws_signable,std::function<void(aws_signable*)>>::get
                        ((unique_ptr<aws_signable,std::function<void(aws_signable*)>> *)
                         (local_20 + 4));
      uVar6 = AwsSigningConfig::GetUnderlyingHandle((AwsSigningConfig *)local_1c);
      iVar2 = aws_sign_request_aws(uVar5,uVar4,uVar6,0x3f1db9,local_20);
      bVar1 = iVar2 == 0;
    }
  }
  return bVar1;
}
