// 功能：构造 DeleteObjectResult 对象。
// 名称：DeleteObjectResult
// 地址：0x1dd82e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteObjectResult::DeleteObjectResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

DeleteObjectResult * __thiscall
Aws::S3::Model::DeleteObjectResult::DeleteObjectResult
          (DeleteObjectResult *this,AmazonWebServiceResult *param_1)

{
  *this = (DeleteObjectResult)0x0;
  std::__cxx11::string::string((string *)(this + 4));
  *(undefined4 *)(this + 0x1c) = 0;
  std::__cxx11::string::string((string *)(this + 0x20));
  operator=(this,param_1);
  return this;
}
