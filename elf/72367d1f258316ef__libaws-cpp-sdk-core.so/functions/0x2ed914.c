// 功能：通过过程链接表转发对 Aws::AmazonWebServiceResult::~AmazonWebServiceResult 的调用。
// 名称：~AmazonWebServiceResult
// 地址：0x2ed914
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>::~AmazonWebServiceResult
          (AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream> *this)

{
  ~AmazonWebServiceResult(this);
  return;
}
