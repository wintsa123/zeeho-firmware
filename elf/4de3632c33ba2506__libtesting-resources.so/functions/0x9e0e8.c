// 功能：ExactTestMemorySystem 释放入口：加锁后按指针定位桶，沿跟踪链表找到该块并摘除回收到空闲链，再调用基类释放。
// 名称：FreeMemory
// 地址：0x9e0e8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* ExactTestMemorySystem::FreeMemory(void*) */

void __thiscall ExactTestMemorySystem::FreeMemory(ExactTestMemorySystem *this,void *param_1)

{
  lock_guard<std::mutex> alStack_24 [4];
  int local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  char local_11;

  std::lock_guard<std::mutex>::lock_guard(alStack_24,(mutex *)(this + 0x4c));
  local_20 = CalculateBucketIndex(this,param_1);
  local_11 = '\0';
  local_18 = (undefined4 *)(local_20 * 4 + *(int *)(this + 0x48));
  local_1c = *(undefined4 **)(local_20 * 4 + *(int *)(this + 0x48));
  do {
    if (local_1c == (undefined4 *)0x0) {
LAB_0009e164:
      if (local_11 == '\x01') {
        BaseTestMemorySystem::FreeMemory((BaseTestMemorySystem *)this,param_1);
      }
      std::lock_guard<std::mutex>::~lock_guard(alStack_24);
      return;
    }
    if (param_1 == (void *)local_1c[3]) {
      *local_18 = *local_1c;
      *local_1c = *(undefined4 *)(this + 0x44);
      *(undefined4 **)(this + 0x44) = local_1c;
      local_11 = '\x01';
      goto LAB_0009e164;
    }
    local_18 = local_1c;
    local_1c = (undefined4 *)*local_1c;
  } while( true );
}
