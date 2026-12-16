// 功能：初始化共享指针控制块的辅助例程：保留 r5 指向的对象，将其偏移 +4 的字段清零后返回该对象，供 ProcessCredentialsProvider 的 _Sp_counted_ptr_inplace 构造计算 vtable 地址。
// 名称：FUN_003d6b00
// 地址：0x3d6b00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_003d6b00(void)

{
  int unaff_r5;
  undefined4 in_cr0;

  coprocessor_store(0,in_cr0,unaff_r5);
  *(undefined4 *)(unaff_r5 + 4) = 0;
  return unaff_r5;
}
