// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000ed6e4、size、FUN_000e6998、FUN_000e2c34，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000e6f30
// 地址：0xe6f30
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e6f30(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = param_1[2];
  uVar1 = param_1[3];
  if (uVar3 <= uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_printf.cc"
                 ,0x15c,"((length_)) < ((size()))",0,uVar1,0,uVar3,0);
  }
  FUN_000e6998(uVar1 + *param_1,uVar3 - uVar1,param_2);
  iVar2 = FUN_000e2c34(*param_1 + param_1[3]);
  uVar1 = param_1[3] + iVar2;
  param_1[3] = uVar1;
  if ((uint)param_1[2] <= uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_printf.cc"
                 ,0x162,"((length_)) < ((size()))",0,uVar1,0,param_1[2],0);
  }
  return;
}
