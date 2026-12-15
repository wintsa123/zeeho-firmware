// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4、FUN_000e6ef0、p，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000f0064
// 地址：0xf0064
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000f0064(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  if (*(uint *)(param_1 + 0xc) <= param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                 ,0x1b6,"((i)) < ((size_))",param_2,param_2,0,*(uint *)(param_1 + 0xc),0);
  }
  uVar1 = *(uint *)(param_1 + 0x18);
  iVar5 = *(int *)(*(int *)(param_1 + 4) + param_2 * 0x14);
  if (uVar1 == 0) {
    return;
  }
  uVar3 = 0;
  iVar2 = *(int *)(param_1 + 0x10);
  do {
    iVar4 = iVar2 + uVar3 * 0xc;
    if (*(int *)(iVar2 + uVar3 * 0xc) == iVar5) {
      FUN_000e6ef0("%p (%zu bytes)\n",*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8));
      uVar1 = *(uint *)(param_1 + 0x18);
      if (uVar1 <= uVar3 + 1) {
        return;
      }
    }
    else if (uVar1 <= uVar3 + 1) {
      return;
    }
    uVar3 = uVar3 + 1;
    iVar2 = *(int *)(param_1 + 0x10);
  } while (uVar3 < uVar1);
                    /* WARNING: Subroutine does not return */
  FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
               ,0x1b6,"((i)) < ((size_))",iVar2,uVar3,0,uVar1,0);
}
