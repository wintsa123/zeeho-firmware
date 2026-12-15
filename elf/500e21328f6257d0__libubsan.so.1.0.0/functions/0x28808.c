// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000212fc、FUN_0001ddd8、IsPowerOfTwo、FUN_0002a4d0、FUN_000221d0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_000c0a70，根据条件分支处理。
// 名称：FUN_00028808
// 地址：0x28808
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00028808(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_000288f0:
    FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  uVar2 = DAT_000c0a70 + 3 & -DAT_000c0a70;
  uVar1 = FUN_000221d0(uVar2,"InternalMmapVector",0);
  FUN_0001f840(uVar1,*param_1,param_1[2] << 2);
  FUN_00022258(*param_1,param_1[1]);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  param_1[3] = 0;
  param_1[4] = param_1 + 0xe;
  if (uVar2 < 4000) {
    if (1000 < (uint)param_1[2]) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1fd,"((size_)) <= ((new_capacity))",0,param_1[2],0,1000,0);
    }
    if (DAT_000c0a70 == 0) {
      DAT_000c0a70 = FUN_000212fc();
    }
    if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_000288f0;
    uVar2 = DAT_000c0a70 + 3999 & -DAT_000c0a70;
    uVar1 = FUN_000221d0(uVar2,"InternalMmapVector");
    FUN_0001f840(uVar1,*param_1,param_1[2] << 2);
    FUN_00022258(*param_1,param_1[1]);
    *param_1 = uVar1;
    param_1[1] = uVar2;
  }
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  FUN_00020818(param_1 + 0xe);
  param_1[0x1a] = param_2;
  param_1[0x1b] = param_3;
  param_1[0x1c] = param_4;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  return param_1;
}
