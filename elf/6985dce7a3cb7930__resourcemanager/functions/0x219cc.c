// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 android::String8::String8、android::IPCThreadState::self、android::IPCThreadState::getCallingPid、android::IPCThreadState::getCallingUid、android::String8::append，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000219cc
// 地址：0x219cc
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_000219cc(int param_1,void *param_2,undefined4 param_3)

{
  int iVar1;
  void *local_1c;

  local_1c = param_2;
  android::String8::String8((String8 *)&local_1c);
  android::IPCThreadState::self();
  android::IPCThreadState::getCallingPid();
  android::IPCThreadState::getCallingUid();
  android::String8::append((char *)&local_1c);
  (**(code **)(**(int **)(param_1 + 0x10) + 4))
            (*(int **)(param_1 + 0x10),param_3,(String8 *)&local_1c);
  if (local_1c == (void *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)((int)local_1c + -0xc);
  }
  write((int)param_2,local_1c,iVar1 - 1);
  android::String8::~String8((String8 *)&local_1c);
  return 0;
}
