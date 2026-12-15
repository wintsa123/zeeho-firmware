// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a528、FUN_0001b048，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理。
// 名称：FUN_00023e80
// 地址：0x23e80
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00023e80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1[0xb] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_procmaps_common.cc"
                 ,0x43,"((!data_)) != (0)",param_4,0,0);
  }
  FUN_0001b048(param_2,*param_1,param_1[1],(param_1[5] & 7) >> 2,(param_1[5] & 3) >> 1,0);
  return;
}
