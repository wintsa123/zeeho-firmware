// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000252dc
// 地址：0x252dc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000252dc(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;

  uVar3 = *(uint *)(param_1 + 4);
  if (uVar3 <= param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stacktrace.cc"
                 ,0x78,"((count)) < ((size))",param_4,param_2,0,uVar3,0);
  }
  iVar4 = uVar3 - param_2;
  *(int *)(param_1 + 4) = iVar4;
  if (iVar4 != 0) {
    puVar1 = (undefined4 *)(param_1 + 8);
    puVar5 = (undefined4 *)(param_1 + param_2 * 4 + 8);
    puVar2 = puVar1 + iVar4;
    do {
      puVar5 = puVar5 + 1;
      puVar1 = puVar1 + 1;
      *puVar1 = *puVar5;
    } while (puVar1 != puVar2);
  }
  return;
}
