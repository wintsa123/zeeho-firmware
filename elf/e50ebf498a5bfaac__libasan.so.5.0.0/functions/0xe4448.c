// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e34e0、FUN_000ed6e4、reinterpret_cast<uptr>，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00189a20，根据条件分支处理。
// 名称：FUN_000e4448
// 地址：0xe4448
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e4448(void)

{
  int iVar1;
  undefined4 ***local_14 [2];

  local_14[0] = (undefined4 ***)0xffffffff;
  if (DAT_00189a20 == '\0') {
    iVar1 = FUN_000e34e0();
    local_14[0] = (undefined4 ***)((int)local_14[0] - iVar1);
    if (local_14[0] <= local_14) goto LAB_000e4490;
  }
  else if ((undefined4 ***)0xfffffffe < local_14) {
LAB_000e4490:
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux.cc"
                 ,0x43e,"((reinterpret_cast<uptr>(&addr))) < ((addr))",0,local_14,0,local_14[0],0);
  }
  return;
}
