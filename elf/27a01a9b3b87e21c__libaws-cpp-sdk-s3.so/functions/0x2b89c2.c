// 功能：析构 Outcome 对象。
// 名称：~Outcome
// 地址：0x2b89c2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>,
   Aws::Client::AWSError<Aws::Client::CoreErrors> >::~Outcome() */

Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
* __thiscall
Aws::Utils::
Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
::~Outcome(Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
           *this)

{
  Client::AWSError<Aws::Client::CoreErrors>::~AWSError
            ((AWSError<Aws::Client::CoreErrors> *)(this + 0x20));
  AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>::~AmazonWebServiceResult
            ((AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream> *)this);
  return this;
}
