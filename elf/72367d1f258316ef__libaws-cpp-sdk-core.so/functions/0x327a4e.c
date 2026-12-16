// 功能：ShutdownAndWait 使用的条件变量等待，等待 lambda 判断资源回收完成
// 名称：wait<Aws::Utils::ExclusiveOwnershipResourceManager<void*>::ShutdownAndWait(unsigned_int)::{lambda()#1}>
// 地址：0x327a4e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   std::condition_variable::wait<Aws::Utils::ExclusiveOwnershipResourceManager<void*>::ShutdownAndWait(unsigned
   int)::{lambda()#1}>(std::unique_lock<std::mutex>&,
   Aws::Utils::ExclusiveOwnershipResourceManager<void*>::ShutdownAndWait(unsigned
   int)::{lambda()#1}) */

void std::condition_variable::
     wait<Aws::Utils::ExclusiveOwnershipResourceManager<void*>::ShutdownAndWait(unsigned_int)::_lambda()_1_>
               (unique_lock *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  unique_lock *local_c;

  local_18 = param_3;
  uStack_14 = param_4;
  local_10 = param_2;
  local_c = param_1;
  while (cVar1 = Aws::Utils::ExclusiveOwnershipResourceManager<void*>::ShutdownAndWait(unsigned_int)
                 ::{lambda()#1}::operator()((_lambda___1_ *)&local_18), cVar1 != '\x01') {
    std::condition_variable::wait(local_c);
  }
  return;
}
