// 功能：实现 spawnPooledThread：处理相关业务逻辑；调用 android::ProcessState::spawnPooledThread、makeBinderThreadName、operator_new、PoolThread::PoolThread、android::RefBase::incStrong，根据条件分支处理，返回处理结果。
// 名称：spawnPooledThread
// 地址：0x2cc38
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::ProcessState::spawnPooledThread(bool) */

void __thiscall android::ProcessState::spawnPooledThread(ProcessState *this,bool param_1)

{
  PoolThread *this_00;
  ProcessState *local_18;
  PoolThread *local_14;

  local_14 = (PoolThread *)(uint)param_1;
  if (this[0x5c] != (ProcessState)0x0) {
    local_18 = this;
    makeBinderThreadName();
    this_00 = operator_new(0x70);
    PoolThread::PoolThread(this_00,param_1);
    local_14 = this_00;
    android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
    (**(code **)(*(int *)local_14 + 8))(local_14,local_18,0);
    sp<android::Thread>::~sp((sp<android::Thread> *)&local_14);
    android::String8::~String8((String8 *)&local_18);
  }
  return;
}
