// 功能：std::__deque_buf_size：若元素大小小于 512 则返回 512/元素大小（DirectoryEntry 为 0x40 时得 8），否则返回 1。
// 名称：__deque_buf_size
// 地址：0x343442
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__deque_buf_size(unsigned int) */

undefined4 std::__deque_buf_size(uint param_1)

{
  undefined4 uVar1;

  if (param_1 < 0x200) {
    uVar1 = __aeabi_uidiv(0x200,param_1);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
