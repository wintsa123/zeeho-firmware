// 功能：构造 ListDirectoryBucketsRequest 对象。
// 名称：ListDirectoryBucketsRequest
// 地址：0x1fa7b8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListDirectoryBucketsRequest::ListDirectoryBucketsRequest() */

ListDirectoryBucketsRequest * __thiscall
Aws::S3::Model::ListDirectoryBucketsRequest::ListDirectoryBucketsRequest
          (ListDirectoryBucketsRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__ListDirectoryBucketsRequest_00342310;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (ListDirectoryBucketsRequest)0x0;
  *(undefined4 *)(this + 0xa0) = 0;
  this[0xa4] = (ListDirectoryBucketsRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0xa8));
  this[0xc0] = (ListDirectoryBucketsRequest)0x0;
  return this;
}
