// 功能：MakeRequestWithUnparsedResponse 核心实现：AttemptExhaustively 发送请求，成功时把响应体封装为 ResponseStream 的 AmazonWebServiceResult 返回。
// 名称：MakeRequestWithUnparsedResponse
// 地址：0x398d78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::MakeRequestWithUnparsedResponse(Aws::AmazonWebServiceRequest const&,
   Aws::Endpoint::AWSEndpoint const&, Aws::Http::HttpMethod, char const*, char const*, char const*)
   const */

undefined4
Aws::Client::AWSClient::MakeRequestWithUnparsedResponse
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,AWSEndpoint *param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  bool bVar1;
  undefined4 uVar2;
  Optional *pOVar3;
  Optional<Aws::Internal::Endpoint::EndpointAttributes> *pOVar4;
  EndpointAuthScheme *pEVar5;
  Optional<std::__cxx11::string> *pOVar6;

  uVar2 = Endpoint::AWSEndpoint::GetURI(param_4);
  pOVar3 = (Optional *)Endpoint::AWSEndpoint::GetAttributes(param_4);
  bVar1 = Crt::Optional::operator_cast_to_bool(pOVar3);
  if (bVar1) {
    pOVar4 = (Optional<Aws::Internal::Endpoint::EndpointAttributes> *)
             Endpoint::AWSEndpoint::GetAttributes(param_4);
    pEVar5 = (EndpointAuthScheme *)
             Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::operator->(pOVar4);
    Internal::Endpoint::EndpointAuthScheme::GetName_abi_cxx11_(pEVar5);
    param_6 = std::__cxx11::string::c_str();
    pOVar4 = (Optional<Aws::Internal::Endpoint::EndpointAttributes> *)
             Endpoint::AWSEndpoint::GetAttributes(param_4);
    pEVar5 = (EndpointAuthScheme *)
             Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::operator->(pOVar4);
    pOVar3 = (Optional *)Internal::Endpoint::EndpointAuthScheme::GetSigningRegion_abi_cxx11_(pEVar5)
    ;
    bVar1 = Crt::Optional::operator_cast_to_bool(pOVar3);
    if (bVar1) {
      pOVar4 = (Optional<Aws::Internal::Endpoint::EndpointAttributes> *)
               Endpoint::AWSEndpoint::GetAttributes(param_4);
      pEVar5 = (EndpointAuthScheme *)
               Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::operator->(pOVar4);
      pOVar6 = (Optional<std::__cxx11::string> *)
               Internal::Endpoint::EndpointAuthScheme::GetSigningRegion_abi_cxx11_(pEVar5);
      Crt::Optional<std::__cxx11::string>::operator->(pOVar6);
      param_7 = std::__cxx11::string::c_str();
    }
    pOVar4 = (Optional<Aws::Internal::Endpoint::EndpointAttributes> *)
             Endpoint::AWSEndpoint::GetAttributes(param_4);
    pEVar5 = (EndpointAuthScheme *)
             Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::operator->(pOVar4);
    pOVar3 = (Optional *)
             Internal::Endpoint::EndpointAuthScheme::GetSigningRegionSet_abi_cxx11_(pEVar5);
    bVar1 = Crt::Optional::operator_cast_to_bool(pOVar3);
    if (bVar1) {
      pOVar4 = (Optional<Aws::Internal::Endpoint::EndpointAttributes> *)
               Endpoint::AWSEndpoint::GetAttributes(param_4);
      pEVar5 = (EndpointAuthScheme *)
               Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::operator->(pOVar4);
      pOVar6 = (Optional<std::__cxx11::string> *)
               Internal::Endpoint::EndpointAuthScheme::GetSigningRegionSet_abi_cxx11_(pEVar5);
      Crt::Optional<std::__cxx11::string>::operator->(pOVar6);
      param_7 = std::__cxx11::string::c_str();
    }
    pOVar4 = (Optional<Aws::Internal::Endpoint::EndpointAttributes> *)
             Endpoint::AWSEndpoint::GetAttributes(param_4);
    pEVar5 = (EndpointAuthScheme *)
             Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::operator->(pOVar4);
    pOVar3 = (Optional *)Internal::Endpoint::EndpointAuthScheme::GetSigningName_abi_cxx11_(pEVar5);
    bVar1 = Crt::Optional::operator_cast_to_bool(pOVar3);
    if (bVar1) {
      pOVar4 = (Optional<Aws::Internal::Endpoint::EndpointAttributes> *)
               Endpoint::AWSEndpoint::GetAttributes(param_4);
      pEVar5 = (EndpointAuthScheme *)
               Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::operator->(pOVar4);
      pOVar6 = (Optional<std::__cxx11::string> *)
               Internal::Endpoint::EndpointAuthScheme::GetSigningName_abi_cxx11_(pEVar5);
      Crt::Optional<std::__cxx11::string>::operator->(pOVar6);
      param_8 = std::__cxx11::string::c_str();
    }
  }
  MakeRequestWithUnparsedResponse(param_1,param_2,uVar2,param_3,param_5,param_6,param_7,param_8);
  return param_1;
}
