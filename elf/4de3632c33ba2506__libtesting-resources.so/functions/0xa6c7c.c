// 功能：UnitTestOptions::GetAbsolutePathToOutputFile：依据 --gtest_output 与工作目录生成输出文件绝对路径。
// 名称：GetAbsolutePathToOutputFile[abi:cxx11]
// 地址：0xa6c7c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestOptions::GetAbsolutePathToOutputFile[abi:cxx11]() */

UnitTestOptions * __thiscall
testing::internal::UnitTestOptions::GetAbsolutePathToOutputFile_abi_cxx11_(UnitTestOptions *this)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  string *psVar4;
  FilePath aFStack_1e0 [24];
  FilePath aFStack_1c8 [24];
  UnitTestOptions aUStack_1b0 [24];
  string asStack_198 [24];
  string asStack_180 [24];
  allocator aaStack_168 [4];
  FilePath aFStack_164 [24];
  FilePath aFStack_14c [24];
  string asStack_134 [24];
  allocator aaStack_11c [4];
  FilePath aFStack_118 [24];
  string asStack_100 [24];
  allocator aaStack_e8 [4];
  string asStack_e4 [24];
  allocator aaStack_cc [4];
  FilePath aFStack_c8 [24];
  FilePath aFStack_b0 [24];
  string asStack_98 [24];
  allocator aaStack_80 [4];
  FilePath aFStack_7c [24];
  string asStack_64 [24];
  allocator aaStack_4c [4];
  internal aiStack_48 [24];
  UnitTestOptions aUStack_30 [24];
  char *local_18;
  char *local_14;

  std::__cxx11::string::string(asStack_198,(string *)FLAGS_gtest_output_abi_cxx11_);
  local_14 = (char *)std::__cxx11::string::c_str();
  GetOutputFormat_abi_cxx11_(aUStack_1b0);
  iVar2 = std::__cxx11::string::empty();
  if (iVar2 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_180,"xml",aaStack_168);
    std::__cxx11::string::operator=((string *)aUStack_1b0,asStack_180);
    std::__cxx11::string::~string(asStack_180);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_168);
  }
  local_18 = strchr(local_14,0x3a);
  if (local_18 == (char *)0x0) {
    UnitTest::GetInstance();
    pcVar3 = (char *)UnitTest::original_working_dir();
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_134,pcVar3,aaStack_11c);
    FilePath::FilePath(aFStack_14c,asStack_134);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_100,"test_detail",aaStack_e8);
    FilePath::FilePath(aFStack_118,asStack_100);
    std::__cxx11::string::c_str();
    FilePath::MakeFileName(aFStack_164,aFStack_14c,(int)aFStack_118,(char *)0x0);
    psVar4 = (string *)FilePath::string_abi_cxx11_(aFStack_164);
    std::__cxx11::string::string((string *)this,psVar4);
    FilePath::~FilePath(aFStack_164);
    FilePath::~FilePath(aFStack_118);
    std::__cxx11::string::~string(asStack_100);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_e8);
    FilePath::~FilePath(aFStack_14c);
    std::__cxx11::string::~string(asStack_134);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_11c);
  }
  else {
    pcVar3 = local_18 + 1;
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_e4,pcVar3,aaStack_cc);
    FilePath::FilePath(aFStack_1c8,asStack_e4);
    std::__cxx11::string::~string(asStack_e4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_cc);
    cVar1 = FilePath::IsAbsolutePath();
    if (cVar1 != '\x01') {
      UnitTest::GetInstance();
      pcVar3 = (char *)UnitTest::original_working_dir();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_98,pcVar3,aaStack_80);
      FilePath::FilePath(aFStack_b0,asStack_98);
      pcVar3 = local_18 + 1;
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_64,pcVar3,aaStack_4c);
      FilePath::FilePath(aFStack_7c,asStack_64);
      FilePath::ConcatPaths(aFStack_c8,aFStack_b0,aFStack_7c);
      FilePath::operator=(aFStack_1c8,aFStack_c8);
      FilePath::~FilePath(aFStack_c8);
      FilePath::~FilePath(aFStack_7c);
      std::__cxx11::string::~string(asStack_64);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_4c);
      FilePath::~FilePath(aFStack_b0);
      std::__cxx11::string::~string(asStack_98);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
    }
    cVar1 = FilePath::IsDirectory();
    if (cVar1 == '\x01') {
      GetCurrentExecutableName(aiStack_48);
      GetOutputFormat_abi_cxx11_(aUStack_30);
      std::__cxx11::string::c_str();
      FilePath::GenerateUniqueFileName(aFStack_1e0,aFStack_1c8,(char *)aiStack_48);
      std::__cxx11::string::~string((string *)aUStack_30);
      FilePath::~FilePath((FilePath *)aiStack_48);
      psVar4 = (string *)FilePath::string_abi_cxx11_(aFStack_1e0);
      std::__cxx11::string::string((string *)this,psVar4);
      FilePath::~FilePath(aFStack_1e0);
    }
    else {
      psVar4 = (string *)FilePath::string_abi_cxx11_(aFStack_1c8);
      std::__cxx11::string::string((string *)this,psVar4);
    }
    FilePath::~FilePath(aFStack_1c8);
  }
  std::__cxx11::string::~string((string *)aUStack_1b0);
  std::__cxx11::string::~string(asStack_198);
  return this;
}
