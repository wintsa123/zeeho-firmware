// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4、FUN_000e6f30，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_000fff88，根据条件分支处理。
// 名称：FUN_00040d50
// 地址：0x40d50
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00040d50(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_2 + 0x18);
  iVar1 = *(int *)(param_2 + 0x10);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
  }
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_globals.cc"
                 ,0x11c,"((res)) != (0)",piVar2,0,0);
  }
  FUN_000e6f30(param_1,&DAT_000fff88);
  iVar1 = *(int *)(param_2 + 0x18);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 4) == 0) {
      iVar1 = *(int *)(iVar1 + 8);
    }
    else {
      FUN_000e6f30(param_1,&DAT_001033d4);
      iVar1 = *(int *)(*(int *)(param_2 + 0x18) + 8);
    }
    if (iVar1 != 0) {
      FUN_000e6f30(param_1,&DAT_001033d4);
      return;
    }
  }
  return;
}
