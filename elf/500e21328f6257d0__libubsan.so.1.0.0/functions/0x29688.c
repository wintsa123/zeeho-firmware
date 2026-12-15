// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a528、FUN_00023b8c、FUN_000295f4、FUN_00023d54，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00029688
// 地址：0x29688
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00029688(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;

  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_libcdep.cc"
                 ,0x173,"((module_name)) != (0)",param_4,0,0);
  }
  if (param_2 == 0) {
    pcVar4 = "";
  }
  else {
    pcVar4 = "DATA ";
  }
  if (param_5 == 0) {
    iVar1 = FUN_00023b8c(param_1 + 0xc,0x4000,"%s\"%s\" 0x%zx\n",pcVar4,param_3,param_4);
  }
  else {
    switch(param_5) {
    case 1:
      pcVar3 = "i386";
      break;
    case 2:
      pcVar3 = "x86_64";
      break;
    case 3:
      pcVar3 = "x86_64h";
      break;
    case 4:
      pcVar3 = "armv6";
      break;
    case 5:
      pcVar3 = "armv7";
      break;
    case 6:
      pcVar3 = "armv7s";
      break;
    case 7:
      pcVar3 = "armv7k";
      break;
    case 8:
      pcVar3 = "arm64";
      break;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x2a9,"((0 && \"Invalid module arch\")) != (0)",pcVar4,0,0);
    }
    iVar1 = FUN_00023b8c(param_1 + 0xc,0x4000,"%s\"%s:%s\" 0x%zx\n",pcVar4,param_3,pcVar3,param_4);
  }
  if (iVar1 < 0x4000) {
    uVar2 = FUN_000295f4(*(undefined4 *)(param_1 + 8),param_1 + 0xc);
    return uVar2;
  }
  FUN_00023d54("WARNING: Command buffer too small");
  return 0;
}
