// 功能：构造 ListObjectsRequest 对象。
// 名称：ListObjectsRequest
// 地址：0x1fd1d0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListObjectsRequest::ListObjectsRequest() */

ListObjectsRequest * __thiscall
Aws::S3::Model::ListObjectsRequest::ListObjectsRequest(ListObjectsRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__ListObjectsRequest_00342124;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (ListObjectsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (ListObjectsRequest)0x0;
  *(undefined4 *)(this + 0xbc) = 0;
  this[0xc0] = (ListObjectsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xc4));
  this[0xdc] = (ListObjectsRequest)0x0;
  *(undefined4 *)(this + 0xe0) = 0;
  this[0xe4] = (ListObjectsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xe8));
  this[0x100] = (ListObjectsRequest)0x0;
  *(undefined4 *)(this + 0x104) = 0;
  this[0x108] = (ListObjectsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x10c));
  this[0x124] = (ListObjectsRequest)0x0;
  std::
  vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>
  ::vector((vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>
            *)(this + 0x128));
  this[0x134] = (ListObjectsRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x138));
  this[0x150] = (ListObjectsRequest)0x0;
  return this;
}
