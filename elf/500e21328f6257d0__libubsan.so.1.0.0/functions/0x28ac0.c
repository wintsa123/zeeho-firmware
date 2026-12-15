// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a528、FUN_000284e4、FUN_000284b0、FUN_00028a50、FUN_0001f954，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00028ac0
// 地址：0x28ac0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00028ac0(int *param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (param_5 != 0) {
    iVar3 = param_1[1];
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_libbacktrace.cc"
                   ,0x5c,"((last)) != (0)",param_4,0,0);
    }
    if (param_1[2] != 0) {
      iVar3 = FUN_000284e4(param_2);
      iVar2 = *param_1;
      FUN_000284b0(iVar3 + 4,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),
                   *(undefined4 *)(iVar2 + 0x10));
      *(int *)param_1[1] = iVar3;
      param_1[1] = iVar3;
    }
    if (param_2 != *(int *)(*param_1 + 4)) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_libbacktrace.cc"
                   ,0x65,"((addr)) == ((first->info.address))",0,param_2,0,*(int *)(*param_1 + 4),0)
      ;
    }
    if (param_2 != *(int *)(iVar3 + 4)) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_libbacktrace.cc"
                   ,0x66,"((addr)) == ((last->info.address))",0,param_2,0,*(int *)(iVar3 + 4),0);
    }
    uVar1 = FUN_00028a50(param_5,1);
    *(undefined4 *)(iVar3 + 0x14) = uVar1;
    if (param_3 != 0) {
      uVar1 = FUN_0001f954(param_3);
      *(undefined4 *)(iVar3 + 0x1c) = uVar1;
    }
    iVar2 = param_1[2];
    *(undefined4 *)(iVar3 + 0x20) = param_4;
    param_1[2] = iVar2 + 1;
  }
  return 0;
}
