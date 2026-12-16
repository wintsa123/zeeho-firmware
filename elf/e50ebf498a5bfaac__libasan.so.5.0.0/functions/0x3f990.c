// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e3aa8、FUN_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015aeb0，根据条件分支处理。
// 名称：FUN_0003f990
// 地址：0x3f990
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003f990(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;

  FUN_000e3aa8(&DAT_0015aeb0);
  if (DAT_0015aee0 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_globals.cc"
                 ,0x60,"((global_registration_site_vector)) != (0)",0,0,0);
  }
  uVar1 = DAT_0015aee0[2];
  uVar2 = 0;
  if (uVar1 != 0) {
    puVar3 = (undefined4 *)*DAT_0015aee0;
    uVar4 = 1;
    iVar5 = 0;
    while ((param_1 < (uint)puVar3[1] || ((uint)puVar3[2] < param_1))) {
      if (uVar1 <= uVar4) {
        return 0;
      }
      bVar6 = 0xfffffffe < uVar4;
      puVar3 = puVar3 + 3;
      if (iVar5 == 0 && uVar1 == uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1b6,"((i)) < ((size_))",iVar5,uVar1,0,uVar1,0);
      }
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + (uint)bVar6;
    }
    uVar2 = *puVar3;
  }
  return uVar2;
}
