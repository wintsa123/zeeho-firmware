// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a528、FUN_0001f840，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025188
// 地址：0x25188
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00025188(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;

  uVar1 = param_3;
  if (param_4 != 0) {
    uVar1 = param_3 + 1;
  }
  *(uint *)(param_1 + 4) = uVar1;
  if (0x100 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stacktrace.cc"
                 ,0x22,"((size)) <= ((kStackTraceMax))",0,uVar1,0,0x100,0);
  }
  FUN_0001f840(param_1 + 0xc,param_2,param_3 << 2);
  if (param_4 != 0) {
    *(int *)(param_1 + param_3 * 4 + 0xc) = param_4;
  }
  *(undefined4 *)(param_1 + 0x40c) = 0;
  return;
}
