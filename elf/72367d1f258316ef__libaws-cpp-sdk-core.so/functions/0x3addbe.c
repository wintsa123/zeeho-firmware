// 功能：析构 Outcome 对象。
// 名称：~Outcome
// 地址：0x3addbe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,
   Aws::Client::AWSError<Aws::Client::CoreErrors> >::~Outcome() */

Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
* __thiscall
Aws::Utils::
Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
::~Outcome(Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
           *this)

{
  Client::AWSError<Aws::Client::CoreErrors>::~AWSError
            ((AWSError<Aws::Client::CoreErrors> *)(this + 0x20));
  AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::~AmazonWebServiceResult
            ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)this);
  return this;
}
