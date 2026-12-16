// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000de378、FUN_000ed6e4、size，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000ebea8
// 地址：0xebea8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000ebea8(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_1[2] == 0) {
    return 0;
  }
  uVar3 = 0;
  while( true ) {
    iVar1 = FUN_000de378(*param_1 + uVar3 * 0x30,param_2);
    uVar2 = param_1[2];
    if (iVar1 != 0) {
      if (uVar2 <= uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x2f9,"((i)) < ((modules_.size()))",0,uVar3,0,uVar2,0);
      }
      return *param_1 + uVar3 * 0x30;
    }
    uVar3 = uVar3 + 1;
    if (uVar2 <= uVar3) break;
    if (uVar2 <= uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x2f9,"((i)) < ((modules_.size()))",0,uVar3,0,uVar2,0);
    }
  }
  return 0;
}
