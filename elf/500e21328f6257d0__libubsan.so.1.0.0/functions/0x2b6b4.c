// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a528、FUN_0002b670、FUN_000212fc，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_000c0a70，根据条件分支处理。
// 名称：FUN_0002b6b4
// 地址：0x2b6b4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b6b4(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if ((uint)param_2[1] <= *(uint *)(*param_2 + 4)) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_unwind_linux_libcdep.cc"
                 ,0x6d,"((arg->stack->size)) < ((arg->max_depth))",0,*(uint *)(*param_2 + 4),0,
                 param_2[1],0);
  }
  uVar1 = FUN_0002b670();
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if (DAT_000c0a70 <= uVar1) {
    iVar5 = *param_2;
    iVar2 = param_2[1];
    iVar3 = *(int *)(iVar5 + 4);
    iVar4 = iVar3 + 1;
    *(int *)(iVar5 + 4) = iVar4;
    *(uint *)(iVar5 + iVar3 * 4 + 0xc) = uVar1;
    if (iVar4 != iVar2) {
      return 0;
    }
  }
  return 5;
}
