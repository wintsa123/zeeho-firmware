// 功能：XML 结果转换函数：将 HTTP Outcome 移动成 AmazonWebServiceResult<XmlDocument> 的 Outcome。
// 名称：FUN_0039d720
// 地址：0x39d720
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
* FUN_0039d720(Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
               *param_1,undefined4 *param_2)

{
  type *ptVar1;

  ptVar1 = std::
           move<Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>&>
                     ((Outcome *)*param_2);
  Aws::Utils::
  Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
  ::
  Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
            (param_1,(Outcome *)ptVar1);
  return param_1;
}
