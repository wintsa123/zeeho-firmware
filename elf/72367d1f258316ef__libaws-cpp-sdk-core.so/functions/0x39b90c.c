// 功能：JSON 结果转换函数：将传入的 Outcome<shared_ptr<HttpResponse>,AWSError<CoreErrors>> 移动成 Outcome<AmazonWebServiceResult<JsonValue>,AWSError<CoreErrors>> 返回。
// 名称：FUN_0039b90c
// 地址：0x39b90c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
* FUN_0039b90c(Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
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
