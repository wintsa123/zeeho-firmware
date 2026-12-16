// 功能：Random::Generate(range)：推进线性同余随机数状态并返回 [0,range) 内的值，同时校验 range 上限。
// 名称：Generate
// 地址：0xa5f74
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::Random::Generate(unsigned int) */

undefined4 __thiscall testing::internal::Random::Generate(Random *this,uint param_1)

{
  int iVar1;
  ostream *poVar2;
  undefined4 extraout_r1;
  GTestLog aGStack_10 [4];
  GTestLog aGStack_c [4];

  *(uint *)this = *(int *)this * 0x41c64e6d + 0x3039U & 0x7fffffff;
  iVar1 = IsTrue(param_1 != 0);
  if (iVar1 == 0) {
    GTestLog::GTestLog(aGStack_10,3,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest.cc"
                       ,0x17f);
    poVar2 = (ostream *)GTestLog::GetStream();
    poVar2 = std::operator<<(poVar2,"Condition range > 0 failed. ");
    std::operator<<(poVar2,"Cannot generate a number in the range [0, 0).");
    GTestLog::~GTestLog(aGStack_10);
  }
  iVar1 = IsTrue(param_1 < 0x80000001);
  if (iVar1 == 0) {
    GTestLog::GTestLog(aGStack_c,3,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest.cc"
                       ,0x180);
    poVar2 = (ostream *)GTestLog::GetStream();
    poVar2 = std::operator<<(poVar2,"Condition range <= kMaxRange failed. ");
    poVar2 = std::operator<<(poVar2,"Generation of a number in [0, ");
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_1);
    poVar2 = std::operator<<(poVar2,") was requested, ");
    poVar2 = std::operator<<(poVar2,"but this can only generate numbers in [0, ");
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,0x80000000);
    std::operator<<(poVar2,").");
    GTestLog::~GTestLog(aGStack_c);
  }
  __aeabi_uidivmod(*(undefined4 *)this,param_1);
  return extraout_r1;
}
