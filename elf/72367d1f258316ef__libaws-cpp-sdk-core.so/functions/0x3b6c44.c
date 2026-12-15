// 功能：构造 Outcome 对象。
// 名称：Outcome
// 地址：0x3b6c44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,
   Aws::Client::AWSError<Aws::Client::CoreErrors>
   >::Outcome(Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,
   Aws::Client::AWSError<Aws::Client::CoreErrors> >&&) */

Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
* __thiscall
Aws::Utils::
Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
::Outcome(Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          *this,Outcome *param_1)

{
  type *ptVar1;
  type *ptVar2;
  type *ptVar3;

  ptVar1 = std::move<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>&>
                     ((AmazonWebServiceResult *)param_1);
  AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::AmazonWebServiceResult
            ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)this,
             (AmazonWebServiceResult *)ptVar1);
  ptVar2 = std::move<Aws::Client::AWSError<Aws::Client::CoreErrors>&>((AWSError *)(param_1 + 0x20));
  Client::AWSError<Aws::Client::CoreErrors>::AWSError
            ((AWSError<Aws::Client::CoreErrors> *)(this + 0x20),(AWSError *)ptVar2);
  this[0xcc] = *(Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                 *)(param_1 + 0xcc);
  ptVar3 = std::move<unsigned_int&>((uint *)(param_1 + 0xd0));
  *(undefined4 *)(this + 0xd0) = *(undefined4 *)ptVar3;
  return this;
}
