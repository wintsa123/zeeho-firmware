// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020a40
// 地址：0x20a40
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00020a40(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = param_2 - 1;
  if (0x3ff < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux.cc"
                 ,0x381,"((signum)) < ((sizeof(*set) * 8))",(int)uVar1 >> 0x1f,uVar1,
                 (int)uVar1 >> 0x1f,0x400,0);
  }
  *(byte *)(param_1 + (uVar1 >> 3)) = *(byte *)(param_1 + (uVar1 >> 3)) & ~(byte)(1 << (uVar1 & 7));
  return;
}
