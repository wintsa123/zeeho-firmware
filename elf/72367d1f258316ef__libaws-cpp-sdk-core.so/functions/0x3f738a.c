// 功能：控制块释放内存：通过 __allocated_ptr 以保存的 allocator 归还控制块内存并销毁控制块。
// 名称：FUN_003f738a
// 地址：0x3f738a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003f738a(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_003f7436(param_1 + 0xc);
  FUN_003f7004(auStack_c,uVar1);
  FUN_003f7182(auStack_14,auStack_c,param_1);
  FUN_003f730e(param_1);
  FUN_003f7066(auStack_14);
  FUN_003f7028(auStack_c);
  return;
}
