// 功能：调用 pthread_key_create 创建线程局部键并注册 DeleteThreadLocalValue 析构函数，失败时通过 GTestLog 输出错误码。
// 名称：CreateKey
// 地址：0xc7cbc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::CreateKey() */

pthread_key_t
testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::CreateKey(void)

{
  ostream *poVar1;
  pthread_key_t local_14;
  GTestLog aGStack_10 [4];
  int local_c;

  local_c = pthread_key_create(&local_14,DeleteThreadLocalValue);
  if (local_c != 0) {
    GTestLog::GTestLog(aGStack_10,3,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/include/aws/external/gtest/internal/gtest-port.h"
                       ,0x6e7);
    poVar1 = (ostream *)GTestLog::GetStream();
    poVar1 = std::operator<<(poVar1,"pthread_key_create(&key, &DeleteThreadLocalValue)");
    poVar1 = std::operator<<(poVar1,"failed with error ");
    std::ostream::operator<<(poVar1,local_c);
    GTestLog::~GTestLog(aGStack_10);
  }
  return local_14;
}
