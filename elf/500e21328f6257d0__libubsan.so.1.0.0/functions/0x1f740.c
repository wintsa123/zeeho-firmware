// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f740
// 地址：0x1f740
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001f740(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  uVar1 = param_1[1];
  if (199 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_flag_parser.cc"
                 ,0x9e,"((n_flags_)) < ((kMaxFlags))",param_4,uVar1,(int)uVar1 >> 0x1f,200,0);
  }
  iVar2 = *param_1 + uVar1 * 0xc;
  *(undefined4 *)(*param_1 + uVar1 * 0xc) = param_2;
  *(undefined4 *)(iVar2 + 4) = param_4;
  *(undefined4 *)(iVar2 + 8) = param_3;
  param_1[1] = uVar1 + 1;
  return;
}
