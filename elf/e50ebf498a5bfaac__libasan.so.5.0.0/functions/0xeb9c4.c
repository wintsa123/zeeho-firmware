// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo、FUN_000ed68c、FUN_000e538c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000eb9c4
// 地址：0xeb9c4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 *
FUN_000eb9c4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
LAB_000ebaac:
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar2 = DAT_00187970 + 3 & -DAT_00187970;
  uVar1 = FUN_000e538c(uVar2,"InternalMmapVector",0);
  FUN_000e29fc(uVar1,*param_1,param_1[2] << 2);
  FUN_000e5414(*param_1,param_1[1]);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  param_1[3] = 0;
  param_1[4] = param_1 + 0xe;
  if (uVar2 < 4000) {
    if (1000 < (uint)param_1[2]) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1fd,"((size_)) <= ((new_capacity))",0,param_1[2],0,1000,0);
    }
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
    }
    if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000ebaac;
    uVar2 = DAT_00187970 + 3999 & -DAT_00187970;
    uVar1 = FUN_000e538c(uVar2,"InternalMmapVector");
    FUN_000e29fc(uVar1,*param_1,param_1[2] << 2);
    FUN_000e5414(*param_1,param_1[1]);
    *param_1 = uVar1;
    param_1[1] = uVar2;
  }
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  FUN_000e39d4(param_1 + 0xe);
  param_1[0x1a] = param_2;
  param_1[0x1b] = param_3;
  param_1[0x1c] = param_4;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  return param_1;
}
