// 功能：析构 Mutex 对象。
// 名称：~Mutex
// 地址：0xb9b74
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::Mutex::~Mutex() */

Mutex * __thiscall testing::internal::Mutex::~Mutex(Mutex *this)

{
  ostream *poVar1;
  GTestLog aGStack_10 [4];
  int local_c;

  local_c = pthread_mutex_destroy((pthread_mutex_t *)this);
  if (local_c != 0) {
    GTestLog::GTestLog(aGStack_10,3,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/include/aws/external/gtest/internal/gtest-port.h"
                       ,0x690);
    poVar1 = (ostream *)GTestLog::GetStream();
    poVar1 = std::operator<<(poVar1,"pthread_mutex_destroy(&mutex_)");
    poVar1 = std::operator<<(poVar1,"failed with error ");
    std::ostream::operator<<(poVar1,local_c);
    GTestLog::~GTestLog(aGStack_10);
  }
  return this;
}
