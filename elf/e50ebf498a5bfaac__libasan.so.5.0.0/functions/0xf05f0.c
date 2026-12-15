// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000f05f0
// 地址：0xf05f0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000f05f0(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  uVar1 = *(uint *)(param_1 + 0xc);
  if (uVar1 == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 4);
  iVar5 = 0;
  uVar3 = 1;
  iVar4 = 0;
  while( true ) {
    if (*(char *)(iVar2 + 0x11) == '\0') {
      iVar5 = iVar5 + 1;
    }
    if (uVar1 <= uVar3) break;
    bVar6 = 0xfffffffe < uVar3;
    iVar2 = iVar2 + 0x14;
    if (iVar4 == 0 && uVar3 == uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1b6,"((i)) < ((size_))",iVar4,uVar3,iVar4,uVar3,iVar4);
    }
    uVar3 = uVar3 + 1;
    iVar4 = iVar4 + (uint)bVar6;
  }
  return iVar5;
}
