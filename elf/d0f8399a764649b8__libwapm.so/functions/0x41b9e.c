// 功能：实现 CreateRWLock：中止执行流程或报告断言失败；调用 webrtc::RWLockWrapper::CreateRWLock、operator_new、RWLockWrapperGeneric::RWLockWrapperGeneric、RWLockWrapperGeneric::Init、__assert_fail，使用字符串 "false"，根据条件分支处理，返回处理结果。
// 名称：CreateRWLock
// 地址：0x41b9e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::RWLockWrapper::CreateRWLock() */

RWLockWrapperGeneric * webrtc::RWLockWrapper::CreateRWLock(void)

{
  RWLockWrapperGeneric *this;
  int iVar1;

  this = operator_new(0x20);
  RWLockWrapperGeneric::RWLockWrapperGeneric(this);
  iVar1 = RWLockWrapperGeneric::Init();
  if (iVar1 != 0) {
    (**(code **)(*(int *)this + 4))(this);
                    /* WARNING: Subroutine does not return */
    __assert_fail("false","src/system_wrappers/source/rw_lock.cc",0x25,
                  "static webrtc::RWLockWrapper* webrtc::RWLockWrapper::CreateRWLock()");
  }
  return this;
}
