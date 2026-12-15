// 功能：析构 ThreadLocal 对象。
// 名称：~ThreadLocal
// 地址：0xc2ad8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::~ThreadLocal() */

ThreadLocal<testing::TestPartResultReporterInterface*> * __thiscall
testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::~ThreadLocal
          (ThreadLocal<testing::TestPartResultReporterInterface*> *this)

{
  void *pvVar1;
  ostream *poVar2;
  GTestLog aGStack_10 [4];
  int local_c;

  pvVar1 = pthread_getspecific(*(pthread_key_t *)this);
  DeleteThreadLocalValue(pvVar1);
  local_c = pthread_key_delete(*(pthread_key_t *)this);
  if (local_c != 0) {
    GTestLog::GTestLog(aGStack_10,3,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/include/aws/external/gtest/internal/gtest-port.h"
                       ,0x6cc);
    poVar2 = (ostream *)GTestLog::GetStream();
    poVar2 = std::operator<<(poVar2,"pthread_key_delete(key_)");
    poVar2 = std::operator<<(poVar2,"failed with error ");
    std::ostream::operator<<(poVar2,local_c);
    GTestLog::~GTestLog(aGStack_10);
  }
  std::
  unique_ptr<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
  ::~unique_ptr((unique_ptr<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
                 *)(this + 4));
  return this;
}
