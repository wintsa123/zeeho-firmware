// 功能：ExclusiveOwnershipResourceManager<unsigned char*>::Acquire：加锁等待缓冲池出现可用块，弹出并返回一个缓冲区指针。
// 名称：Acquire
// 地址：0x35e74
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::ExclusiveOwnershipResourceManager<unsigned char*>::Acquire() */

undefined4 Aws::Utils::ExclusiveOwnershipResourceManager<unsigned_char*>::Acquire(void)

{
  int *in_r0;
  undefined4 uVar1;
  unique_lock<std::mutex> auStack_20 [12];

  std::unique_lock<std::mutex>::unique_lock(auStack_20,(mutex *)(in_r0 + 3));
  while( true ) {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (((char)in_r0[0x16] != '\0') || (*in_r0 != in_r0[1])) break;
    while( true ) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (((char)in_r0[0x16] != '\0') || (in_r0[1] != *in_r0)) break;
      std::condition_variable::wait((unique_lock *)(in_r0 + 10));
    }
  }
  uVar1 = *(undefined4 *)(in_r0[1] + -4);
  in_r0[1] = in_r0[1] + -4;
  std::unique_lock<std::mutex>::~unique_lock(auStack_20);
  return uVar1;
}
