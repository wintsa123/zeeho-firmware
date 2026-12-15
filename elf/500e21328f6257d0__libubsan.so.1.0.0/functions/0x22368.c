// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a528、IsPowerOfTwo、FUN_000222d4、FUN_00022258，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00022368
// 地址：0x22368
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

uint FUN_00022368(uint param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar2 = param_1 - 1;
  if ((uVar2 & param_1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix.cc"
                 ,0x55,"((IsPowerOfTwo(size))) != (0)",uVar2,0,0);
  }
  uVar4 = param_2 - 1;
  if ((param_2 & uVar4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_posix.cc"
                 ,0x56,"((IsPowerOfTwo(alignment))) != (0)",uVar2,0,0);
  }
  uVar2 = FUN_000222d4(param_1 + param_2,param_3);
  if (uVar2 != 0) {
    iVar3 = param_1 + param_2 + uVar2;
    if ((uVar2 & uVar4) != 0) {
      uVar4 = uVar4 + uVar2 & -param_2;
      FUN_00022258(uVar2,uVar4 - uVar2);
      uVar2 = uVar4;
    }
    iVar1 = uVar2 + param_1;
    if (iVar3 != iVar1) {
      FUN_00022258(iVar1,iVar3 - iVar1);
      return uVar2;
    }
  }
  return uVar2;
}
