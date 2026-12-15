// 功能：JSON 代理结果转换：将 HTTP Outcome 移动为 AmazonWebServiceResult<JsonValue> 的 Outcome 返回。
// 名称：FUN_0039c174
// 地址：0x39c174
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
* FUN_0039c174(Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
               *param_1,undefined4 *param_2)

{
  type *ptVar1;

  ptVar1 = std::
           move<Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>&>
                     ((Outcome *)*param_2);
  Aws::Utils::
  Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
  ::
  Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
            (param_1,(Outcome *)ptVar1);
  return param_1;
}
