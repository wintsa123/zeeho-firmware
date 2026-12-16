// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4、size、FUN_000e6ef0、FUN_000f05f0、leak，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_000eeb2c_1，根据条件分支处理。
// 名称：FUN_000f1298
// 地址：0xf1298
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000f1298(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  if (5000 < *(uint *)(param_1 + 0xc)) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/lsan/lsan_common.cc"
                 ,0x2be,"((leaks_.size() <= kMaxLeaksConsidered)) != (0)",*(uint *)(param_1 + 0xc),0
                 ,0);
  }
  FUN_000e6ef0("\n");
  if (*(int *)(param_1 + 0xc) == 5000) {
    FUN_000e6ef0("Too many leaks! Only the first %zu leaks encountered will be reported.\n");
  }
  uVar1 = FUN_000f05f0(param_1);
  if ((param_2 == 0 || param_2 <= uVar1) && (param_2 != 0 && uVar1 != param_2)) {
    FUN_000e6ef0("The %zu top leak(s):\n",param_2);
  }
  FUN_000f1888(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),&LAB_000eeb2c_1);
  uVar2 = *(uint *)(param_1 + 0xc);
  uVar5 = 0;
  if (uVar2 == 0) {
LAB_000f1332:
    if (uVar5 < uVar1) {
      FUN_000e6ef0("Omitting %zu more leak(s).\n",uVar1 - uVar5);
      return;
    }
    return;
  }
  iVar3 = *(int *)(param_1 + 4);
  uVar4 = 0;
  uVar5 = 0;
  do {
    if (*(char *)(uVar4 * 0x14 + iVar3 + 0x11) == '\0') {
      uVar5 = uVar5 + 1;
      FUN_000f0120(param_1,uVar4);
      if (param_2 == uVar5) goto LAB_000f1332;
      uVar2 = *(uint *)(param_1 + 0xc);
    }
    uVar4 = uVar4 + 1;
    if (uVar2 <= uVar4) goto LAB_000f1332;
    iVar3 = *(int *)(param_1 + 4);
    if (uVar2 <= uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1b6,"((i)) < ((size_))",0,uVar4,0,uVar2,0);
    }
  } while( true );
}
