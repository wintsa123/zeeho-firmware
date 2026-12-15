// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo、FUN_000ed68c、FUN_000e538c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000eaca4
// 地址：0xeaca4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_000eaca4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar3 = DAT_00187970 + 0xf & -DAT_00187970;
  uVar1 = FUN_000e538c(uVar3,"InternalMmapVector",0);
  FUN_000e29fc(uVar1,param_1[2],param_1[4] << 4);
  FUN_000e5414(param_1[2],param_1[3]);
  uVar2 = param_1[1];
  param_1[2] = uVar1;
  param_1[3] = uVar3;
  *(undefined1 *)(param_1 + 0xd) = 1;
  if (0x20 < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_suppressions.cc"
                 ,0x1c,"((suppression_types_num_)) <= ((kMaxSuppressionTypes))",1,uVar2,
                 (int)uVar2 >> 0x1f,0x20,0);
  }
  FUN_000e2a6c(param_1 + 5,0);
  return param_1;
}
