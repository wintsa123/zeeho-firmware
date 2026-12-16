// 功能：析构 DeathTestImpl 对象。
// 名称：~DeathTestImpl
// 地址：0xbcaf4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DeathTestImpl::~DeathTestImpl() */

DeathTestImpl * __thiscall testing::internal::DeathTestImpl::~DeathTestImpl(DeathTestImpl *this)

{
  char cVar1;
  int iVar2;
  string asStack_b8 [24];
  string asStack_a0 [24];
  string asStack_88 [24];
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  internal aiStack_24 [24];
  int local_c;

  *(undefined **)this = &DAT_000eb9a4;
  do {
    cVar1 = IsTrue(*(int *)(this + 0x24) == -1);
    if (cVar1 != '\x01') {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_40,"CHECK failed: File ",aaStack_28);
      std::operator+(asStack_58,(char *)asStack_40);
      std::operator+(asStack_70,(char *)asStack_58);
      local_c = 0x19c;
      StreamableToString<int>(aiStack_24,&local_c);
      std::operator+(asStack_88,asStack_70);
      std::operator+(asStack_a0,(char *)asStack_88);
      std::operator+(asStack_b8,(char *)asStack_a0);
      FUN_000a0904(asStack_b8);
      std::__cxx11::string::~string(asStack_b8);
      std::__cxx11::string::~string(asStack_a0);
      std::__cxx11::string::~string(asStack_88);
      std::__cxx11::string::~string((string *)aiStack_24);
      std::__cxx11::string::~string(asStack_70);
      std::__cxx11::string::~string(asStack_58);
      std::__cxx11::string::~string(asStack_40);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    }
    iVar2 = AlwaysFalse();
  } while (iVar2 != 0);
  Matcher<std::__cxx11::string_const&>::~Matcher((Matcher<std::__cxx11::string_const&> *)(this + 8))
  ;
  DeathTest::~DeathTest((DeathTest *)this);
  return this;
}
