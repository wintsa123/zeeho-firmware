// 功能：检查属性键是否属于保留键列表，命中时通过 AssertHelper 报告 "Reserved key used in RecordProperty()"。
// 名称：FUN_000aab90
// 地址：0xaab90
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

bool FUN_000aab90(string *param_1,
                 vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  Message *pMVar4;
  undefined4 local_38;
  undefined4 local_34;
  AssertHelper aAStack_30 [4];
  Message aMStack_2c [4];
  string asStack_28 [28];

  uVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin(param_2);
  uVar3 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end(param_2);
  local_38 = std::
             find<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string>
                       (uVar2,uVar3,param_1);
  local_34 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end(param_2);
  bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_38,(__normal_iterator *)&local_34);
  if (bVar1) {
    testing::internal::AssertHelper::AssertHelper
              (aAStack_30,1,
               "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest.cc"
               ,0x922,"Failed");
    testing::Message::Message(aMStack_2c);
    pMVar4 = testing::Message::operator<<(aMStack_2c,"Reserved key used in RecordProperty(): ");
    pMVar4 = testing::Message::operator<<(pMVar4,param_1);
    pMVar4 = testing::Message::operator<<(pMVar4," (");
    FUN_000aaa9c(asStack_28,param_2);
    pMVar4 = testing::Message::operator<<(pMVar4,asStack_28);
    pMVar4 = testing::Message::operator<<(pMVar4," are reserved by ");
    pMVar4 = testing::Message::operator<<(pMVar4,"Google Test");
    pMVar4 = testing::Message::operator<<(pMVar4,")");
    testing::internal::AssertHelper::operator=(aAStack_30,pMVar4);
    std::__cxx11::string::~string(asStack_28);
    testing::Message::~Message(aMStack_2c);
    testing::internal::AssertHelper::~AssertHelper(aAStack_30);
  }
  return !bVar1;
}
