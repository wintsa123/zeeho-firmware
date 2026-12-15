// 功能：析构 ContentCryptoMaterial 对象。
// 名称：~ContentCryptoMaterial
// 地址：0x1a5dba
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ContentCryptoMaterial::~ContentCryptoMaterial() */

ContentCryptoMaterial * __thiscall
AlibabaCloud::OSS::ContentCryptoMaterial::~ContentCryptoMaterial(ContentCryptoMaterial *this)

{
  std::__cxx11::string::~string((string *)(this + 0x78));
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x6c));
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x60));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x48));
  std::__cxx11::string::~string((string *)(this + 0x30));
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0xc));
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
  return this;
}
