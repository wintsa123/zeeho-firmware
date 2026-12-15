// 功能：ThreadLocal<TestPartResultReporterInterface*>::GetOrCreateValue：读 pthread_getspecific，若无值则经工厂创建并 pthread_setspecific（失败 GTestLog 报错），再向下转型返回 ValueHolder::pointer。
// 名称：GetOrCreateValue
// 地址：0xca57c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::GetOrCreateValue()
   const */

undefined4 __thiscall
testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::GetOrCreateValue
          (ThreadLocal<testing::TestPartResultReporterInterface*> *this)

{
  ValueHolder *this_00;
  undefined4 uVar1;
  int *piVar2;
  ostream *poVar3;
  GTestLog aGStack_1c [4];
  int local_18;
  ValueHolder *local_14;
  ValueHolder *local_10;
  ThreadLocalValueHolderBase *local_c;

  local_c = pthread_getspecific(*(pthread_key_t *)this);
  if (local_c == (ThreadLocalValueHolderBase *)0x0) {
    piVar2 = (int *)std::
                    unique_ptr<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
                    ::operator->((unique_ptr<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
                                  *)(this + 4));
    local_14 = (ValueHolder *)(**(code **)(*piVar2 + 8))(piVar2);
    local_10 = local_14;
    local_18 = pthread_setspecific(*(pthread_key_t *)this,local_14);
    if (local_18 != 0) {
      GTestLog::GTestLog(aGStack_1c,3,
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/include/aws/external/gtest/internal/gtest-port.h"
                         ,0x6f5);
      poVar3 = (ostream *)GTestLog::GetStream();
      poVar3 = std::operator<<(poVar3,"pthread_setspecific(key_, holder_base)");
      poVar3 = std::operator<<(poVar3,"failed with error ");
      std::ostream::operator<<(poVar3,local_18);
      GTestLog::~GTestLog(aGStack_1c);
    }
    uVar1 = ValueHolder::pointer(local_10);
  }
  else {
    this_00 = CheckedDowncastToActualType<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolder,testing::internal::ThreadLocalValueHolderBase>
                        (local_c);
    uVar1 = ValueHolder::pointer(this_00);
  }
  return uVar1;
}
