// 功能：构造 Outcome 对象。
// 名称：Outcome
// 地址：0x3b7604
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,
   Aws::Client::AWSError<Aws::Client::CoreErrors>
   >::Outcome(Aws::Client::AWSError<Aws::Client::CoreErrors>&&) */

Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
* __thiscall
Aws::Utils::
Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
::Outcome(Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          *this,AWSError *param_1)

{
  AWSError *pAVar1;

  AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::AmazonWebServiceResult
            ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)this);
  pAVar1 = std::forward<Aws::Client::AWSError<Aws::Client::CoreErrors>>((type *)param_1);
  Client::AWSError<Aws::Client::CoreErrors>::AWSError
            ((AWSError<Aws::Client::CoreErrors> *)(this + 0x20),pAVar1);
  this[0xcc] = (Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                )0x0;
  *(undefined4 *)(this + 0xd0) = 0;
  return this;
}
