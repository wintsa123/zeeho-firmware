// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a528，使用字符串 "undefined-behavior"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_00014770
// 地址：0x14770
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

char * FUN_00014770(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  switch(param_1) {
  case 0:
    return "undefined-behavior";
  case 1:
    return "null-pointer-use";
  case 2:
    return "pointer-overflow";
  case 3:
    return "misaligned-pointer-use";
  case 4:
    return "insufficient-object-size";
  case 5:
    return "signed-integer-overflow";
  case 6:
    return "unsigned-integer-overflow";
  case 7:
    return "integer-divide-by-zero";
  case 8:
    return "float-divide-by-zero";
  case 9:
    return "invalid-builtin-use";
  case 10:
    return "implicit-unsigned-integer-truncation";
  case 0xb:
    return "implicit-signed-integer-truncation";
  case 0xc:
    return "invalid-shift-base";
  case 0xd:
    return "invalid-shift-exponent";
  case 0xe:
    return "out-of-bounds-index";
  case 0xf:
    return "unreachable-call";
  case 0x10:
    return "missing-return";
  case 0x11:
    return "non-positive-vla-index";
  case 0x12:
    return "float-cast-overflow";
  case 0x13:
    return "invalid-bool-load";
  case 0x14:
    return "invalid-enum-load";
  case 0x15:
    return "function-type-mismatch";
  case 0x16:
    return "invalid-null-return";
  case 0x17:
    return "invalid-null-argument";
  case 0x18:
    return "dynamic-type-mismatch";
  case 0x19:
    return "cfi-bad-type";
  default:
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.cc"
                 ,0x39,"((0 && \"unknown ErrorType!\")) != (0)",param_4,0,0);
  }
}
