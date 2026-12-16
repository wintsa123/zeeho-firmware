// 功能：按套件名（及类型参数）在 TestSuite 列表中查找已有套件，未找到则创建新 TestSuite 并加入。
// 名称：GetTestSuite
// 地址：0xb4d0c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::GetTestSuite(char const*, char const*, void (*)(), void (*)())
    */

TestSuite * __thiscall
testing::internal::UnitTestImpl::GetTestSuite
          (UnitTestImpl *this,char *param_1,char *param_2,_func_void *param_3,_func_void *param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  TestSuite *pTVar4;
  undefined1 auStack_c8 [40];
  TestSuite *local_a0;
  reverse_iterator arStack_9c [4];
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  TestSuiteNameIs aTStack_90 [24];
  string asStack_78 [24];
  allocator aaStack_60 [4];
  reverse_iterator arStack_5c [4];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [2];

  std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::rbegin();
  std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::rend();
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_78,param_1,aaStack_60);
  TestSuiteNameIs::TestSuiteNameIs(aTStack_90,asStack_78);
  std::
  find_if<std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>,testing::internal::TestSuiteNameIs>
            (arStack_9c,auStack_98,auStack_94,aTStack_90);
  TestSuiteNameIs::~TestSuiteNameIs(aTStack_90);
  std::__cxx11::string::~string(asStack_78);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
  std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::rend();
  bVar1 = std::operator!=(arStack_9c,arStack_5c);
  if (bVar1) {
    puVar2 = (undefined4 *)
             std::
             reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
             ::operator*((reverse_iterator<__gnu_cxx::__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>>
                          *)arStack_9c);
    pTVar4 = (TestSuite *)*puVar2;
  }
  else {
    pTVar4 = operator_new(0xa8);
    TestSuite::TestSuite(pTVar4,param_1,param_2,param_3,param_4);
    local_a0 = pTVar4;
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_58,"*DeathTest:*DeathTest/*",aaStack_40);
    FUN_000a711a(auStack_c8,asStack_58);
    std::__cxx11::string::~string(asStack_58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_3c,param_1,aaStack_24);
    iVar3 = FUN_000a725c(auStack_c8,asStack_3c);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
    if (iVar3 == 0) {
      std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::push_back
                ((vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)(this + 0x68),
                 &local_a0);
    }
    else {
      *(int *)(this + 0xc0) = *(int *)(this + 0xc0) + 1;
      local_18 = std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::begin
                           ((vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)
                            (this + 0x68));
      local_1c = __gnu_cxx::
                 __normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                 ::operator+((__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                              *)&local_18,*(int *)(this + 0xc0));
      __gnu_cxx::
      __normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
      ::__normal_iterator<testing::TestSuite**>
                ((__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                  *)&local_20,(__normal_iterator *)&local_1c);
      std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::insert
                ((vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)(this + 0x68),
                 local_20,&local_a0);
    }
    local_14[0] = std::vector<int,std::allocator<int>>::size
                            ((vector<int,std::allocator<int>> *)(this + 0x74));
    std::vector<int,std::allocator<int>>::push_back
              ((vector<int,std::allocator<int>> *)(this + 0x74),local_14);
    pTVar4 = local_a0;
    FUN_000a72ce(auStack_c8);
  }
  return pTVar4;
}
