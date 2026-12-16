// 功能：创建线程局部存储键：调用 pthread_key_create 为 DAT_006928d0 创建键，析构回调指向 FUN_004f9368+1 的地址，并把返回结果写入 DAT_006928d8。
// 名称：FUN_004f9384
// 地址：0x4f9384
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004f9384(void)

{
  DAT_006928d8 = pthread_key_create(&DAT_006928d0,FUN_004f9368 + 1);
  return;
}
