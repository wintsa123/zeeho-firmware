// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000ed6e4、empty、FUN_000ed9d4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000eda08
// 地址：0xeda08
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000eda08(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = *(int *)(param_1 + 0x60);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 8);
    uVar2 = 1;
    *(undefined4 *)(param_2 + 0x70) = 0;
    *(int *)(param_1 + 100) = param_2;
    *(int *)(param_1 + 0x68) = param_2;
    *(undefined4 *)(param_1 + 0x60) = 1;
    if (iVar1 != 0) {
      return;
    }
  }
  else {
    *(undefined4 *)(param_2 + 0x70) = 0;
    uVar2 = iVar1 + 1;
    uVar3 = *(uint *)(param_1 + 8);
    *(int *)(*(int *)(param_1 + 0x68) + 0x70) = param_2;
    *(uint *)(param_1 + 0x60) = uVar2;
    *(int *)(param_1 + 0x68) = param_2;
    if (uVar2 <= uVar3) {
      return;
    }
    param_2 = *(int *)(param_1 + 100);
    if (uVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_list.h"
                   ,0x40,"((!empty())) != (0)",0,0,0);
    }
  }
  iVar1 = *(int *)(param_2 + 0x70);
  *(int *)(param_1 + 100) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  iVar1 = *(int *)(param_2 + 100);
  *(uint *)(param_1 + 0x60) = uVar2 - 1;
  if (iVar1 != 4) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                 ,0x143,"((tctx->status)) == ((ThreadStatusDead))",0,iVar1,0,4,0);
  }
  FUN_000ed9d4(param_2);
  uVar3 = *(int *)(param_2 + 0x10) + 1;
  *(uint *)(param_2 + 0x10) = uVar3;
  if (*(uint *)(param_1 + 0xc) != 0 && *(uint *)(param_1 + 0xc) <= uVar3) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x6c);
  if (iVar1 == 0) {
    *(undefined4 *)(param_2 + 0x70) = 0;
    *(int *)(param_1 + 0x70) = param_2;
    *(int *)(param_1 + 0x74) = param_2;
    *(undefined4 *)(param_1 + 0x6c) = 1;
    return;
  }
  *(undefined4 *)(param_2 + 0x70) = 0;
  *(int *)(*(int *)(param_1 + 0x74) + 0x70) = param_2;
  *(int *)(param_1 + 0x6c) = iVar1 + 1;
  *(int *)(param_1 + 0x74) = param_2;
  return;
}
