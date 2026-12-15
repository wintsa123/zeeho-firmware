// 功能：解析十进制自然数字符串到 int：要求非空且首字符为数字，用 strtoull 并检查完全消费、errno 及 int 范围。
// 名称：ParseNaturalNumber<int>
// 地址：0xbf5cc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* bool testing::internal::ParseNaturalNumber<int>(std::__cxx11::string const&, int*) */

bool testing::internal::ParseNaturalNumber<int>(string *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  ostream *poVar5;
  bool bVar6;
  char *local_20;
  GTestLog aGStack_1c [11];
  char local_11;
  undefined8 local_10;

  iVar2 = std::__cxx11::string::empty();
  if (iVar2 == 0) {
    pcVar3 = (char *)std::__cxx11::string::operator[]((uint)param_1);
    cVar1 = IsDigit(*pcVar3);
    if (cVar1 == '\x01') {
      bVar6 = false;
      goto LAB_000bf606;
    }
  }
  bVar6 = true;
LAB_000bf606:
  if (bVar6) {
    bVar6 = false;
  }
  else {
    piVar4 = __errno_location();
    *piVar4 = 0;
    pcVar3 = (char *)std::__cxx11::string::c_str();
    local_10 = strtoull(pcVar3,&local_20,10);
    if ((*local_20 == '\0') && (piVar4 = __errno_location(), *piVar4 == 0)) {
      local_11 = '\x01';
    }
    else {
      local_11 = '\0';
    }
    iVar2 = IsTrue(true);
    if (iVar2 == 0) {
      GTestLog::GTestLog(aGStack_1c,3,
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest-internal-inl.h"
                         ,0x3fa);
      poVar5 = (ostream *)GTestLog::GetStream();
      std::operator<<(poVar5,"Condition sizeof(Integer) <= sizeof(parsed) failed. ");
      GTestLog::~GTestLog(aGStack_1c);
    }
    if ((local_11 == '\0') || (local_10._4_4_ != (int)local_10 >> 0x1f)) {
      bVar6 = false;
    }
    else {
      *param_2 = (int)local_10;
      bVar6 = true;
    }
  }
  return bVar6;
}
