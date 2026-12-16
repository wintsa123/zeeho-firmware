// 功能：析构 Outcome 对象。
// 名称：~Outcome
// 地址：0x3adf14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,
   Aws::Client::AWSError<Aws::Client::CoreErrors> >::~Outcome() */

Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
* __thiscall
Aws::Utils::
Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
::~Outcome(Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
           *this)

{
  Client::AWSError<Aws::Client::CoreErrors>::~AWSError
            ((AWSError<Aws::Client::CoreErrors> *)(this + 0x3c));
  AmazonWebServiceResult<Aws::Utils::Json::JsonValue>::~AmazonWebServiceResult
            ((AmazonWebServiceResult<Aws::Utils::Json::JsonValue> *)this);
  return this;
}
