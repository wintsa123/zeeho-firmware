// 功能：构造 ListMultipartUploadsResult 对象。
// 名称：ListMultipartUploadsResult
// 地址：0x1fb614
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListMultipartUploadsResult::ListMultipartUploadsResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

ListMultipartUploadsResult * __thiscall
Aws::S3::Model::ListMultipartUploadsResult::ListMultipartUploadsResult
          (ListMultipartUploadsResult *this,AmazonWebServiceResult *param_1)

{
  std::__cxx11::string::string((string *)this);
  std::__cxx11::string::string((string *)(this + 0x18));
  std::__cxx11::string::string((string *)(this + 0x30));
  std::__cxx11::string::string((string *)(this + 0x48));
  std::__cxx11::string::string((string *)(this + 0x60));
  std::__cxx11::string::string((string *)(this + 0x78));
  std::__cxx11::string::string((string *)(this + 0x90));
  *(undefined4 *)(this + 0xa8) = 0;
  this[0xac] = (ListMultipartUploadsResult)0x0;
  std::vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>::
  vector((vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>> *)
         (this + 0xb0));
  std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>::vector
            ((vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>> *)
             (this + 0xbc));
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  std::__cxx11::string::string((string *)(this + 0xd0));
  operator=(this,param_1);
  return this;
}
