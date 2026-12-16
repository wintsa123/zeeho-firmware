// 功能：InitGoogleTestImpl<wchar_t>：首次初始化时把宽字符 argv 逐项转为 string 存入全局向量，再解析 gtest 标志并调用 PostFlagParsingInit。
// 名称：InitGoogleTestImpl<wchar_t>
// 地址：0xc397c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void testing::internal::InitGoogleTestImpl<wchar_t>(int*, wchar_t**) */

void testing::internal::InitGoogleTestImpl<wchar_t>(int *param_1,wchar_t **param_2)

{
  int iVar1;
  UnitTestImpl *this;
  internal aiStack_24 [24];
  int local_c;

  iVar1 = FUN_000a60cc();
  if ((iVar1 == 0) && (0 < *param_1)) {
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::clear
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&DAT_000ef704);
    for (local_c = 0; local_c != *param_1; local_c = local_c + 1) {
      StreamableToString<wchar_t*>(aiStack_24,param_2 + local_c);
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&DAT_000ef704,
                 (string *)aiStack_24);
      std::__cxx11::string::~string((string *)aiStack_24);
    }
    ParseGoogleTestFlagsOnly(param_1,param_2);
    this = (UnitTestImpl *)GetUnitTestImpl();
    UnitTestImpl::PostFlagParsingInit(this);
  }
  return;
}
