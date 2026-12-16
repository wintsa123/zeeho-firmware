// 功能：实现 GetErrorForName：输出日志或调试信息；调用 Aws::S3::S3ErrorMapper::GetErrorForName、Aws::Utils::HashingUtils::HashString、allocator、std::__cxx11::string::string、AWSError，操作全局量 DAT_0034e5a0、DAT_0034e5a4，根据条件分支处理，返回处理结果。
// 名称：GetErrorForName
// 地址：0x1c8f7c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ErrorMapper::GetErrorForName(char const*) */

S3ErrorMapper * __thiscall
Aws::S3::S3ErrorMapper::GetErrorForName(S3ErrorMapper *this,char *param_1)

{
  string asStack_1cc [24];
  allocator aaStack_1b4 [4];
  string asStack_1b0 [24];
  allocator aaStack_198 [4];
  string asStack_194 [24];
  allocator aaStack_17c [4];
  string asStack_178 [24];
  allocator aaStack_160 [4];
  string asStack_15c [24];
  allocator aaStack_144 [4];
  string asStack_140 [24];
  allocator aaStack_128 [4];
  string asStack_124 [24];
  allocator aaStack_10c [4];
  string asStack_108 [24];
  allocator aaStack_f0 [4];
  string asStack_ec [24];
  allocator aaStack_d4 [4];
  string asStack_d0 [24];
  allocator aaStack_b8 [4];
  string asStack_b4 [24];
  allocator aaStack_9c [4];
  string asStack_98 [24];
  allocator aaStack_80 [4];
  string asStack_7c [24];
  allocator aaStack_64 [4];
  string asStack_60 [24];
  allocator aaStack_48 [4];
  string asStack_44 [24];
  allocator aaStack_2c [4];
  string asStack_28 [24];
  allocator aaStack_10 [4];
  int local_c;

  local_c = Aws::Utils::HashingUtils::HashString(param_1);
  if (local_c == DAT_0034e5a0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1cc,"",aaStack_1b4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1b0,"",aaStack_198);
    Client::AWSError<Aws::Client::CoreErrors>::AWSError
              ((AWSError<Aws::Client::CoreErrors> *)this,0x86,0,asStack_1cc,asStack_1b0);
    std::__cxx11::string::~string(asStack_1b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_198);
    std::__cxx11::string::~string(asStack_1cc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1b4);
  }
  else if (local_c == DAT_0034e5a4) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_194,"",aaStack_17c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_178,"",aaStack_160);
    Client::AWSError<Aws::Client::CoreErrors>::AWSError
              ((AWSError<Aws::Client::CoreErrors> *)this,0x82,0,asStack_194,asStack_178);
    std::__cxx11::string::~string(asStack_178);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_160);
    std::__cxx11::string::~string(asStack_194);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_17c);
  }
  else if (local_c == DAT_0034e5a8) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_15c,"",aaStack_144);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_140,"",aaStack_128);
    Client::AWSError<Aws::Client::CoreErrors>::AWSError
              ((AWSError<Aws::Client::CoreErrors> *)this,0x87,0,asStack_15c,asStack_140);
    std::__cxx11::string::~string(asStack_140);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_128);
    std::__cxx11::string::~string(asStack_15c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_144);
  }
  else if (local_c == DAT_0034e5ac) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_124,"",aaStack_10c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_108,"",aaStack_f0);
    Client::AWSError<Aws::Client::CoreErrors>::AWSError
              ((AWSError<Aws::Client::CoreErrors> *)this,0x84,0,asStack_124,asStack_108);
    std::__cxx11::string::~string(asStack_108);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_f0);
    std::__cxx11::string::~string(asStack_124);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10c);
  }
  else if (local_c == DAT_0034e5b0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_ec,"",aaStack_d4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_d0,"",aaStack_b8);
    Client::AWSError<Aws::Client::CoreErrors>::AWSError
              ((AWSError<Aws::Client::CoreErrors> *)this,0x85,0,asStack_ec,asStack_d0);
    std::__cxx11::string::~string(asStack_d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b8);
    std::__cxx11::string::~string(asStack_ec);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_d4);
  }
  else if (local_c == DAT_0034e5b4) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_b4,"",aaStack_9c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_98,"",aaStack_80);
    Client::AWSError<Aws::Client::CoreErrors>::AWSError
              ((AWSError<Aws::Client::CoreErrors> *)this,0x88,0,asStack_b4,asStack_98);
    std::__cxx11::string::~string(asStack_98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
    std::__cxx11::string::~string(asStack_b4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c);
  }
  else if (local_c == DAT_0034e5b8) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7c,"",aaStack_64);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_60,"",aaStack_48);
    Client::AWSError<Aws::Client::CoreErrors>::AWSError
              ((AWSError<Aws::Client::CoreErrors> *)this,0x81,0,asStack_7c,asStack_60);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
    std::__cxx11::string::~string(asStack_7c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_64);
  }
  else if (local_c == DAT_0034e5bc) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_44,"",aaStack_2c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_28,"",aaStack_10);
    Client::AWSError<Aws::Client::CoreErrors>::AWSError
              ((AWSError<Aws::Client::CoreErrors> *)this,0x83,0,asStack_44,asStack_28);
    std::__cxx11::string::~string(asStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    std::__cxx11::string::~string(asStack_44);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
  }
  else {
    Client::AWSError<Aws::Client::CoreErrors>::AWSError
              ((AWSError<Aws::Client::CoreErrors> *)this,100,0);
  }
  return this;
}
