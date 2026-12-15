// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "unexpected zlib return code"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000153f2
// 地址：0x153f2
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_000153f2(int param_1,undefined4 param_2)

{
  char *pcVar1;

  if (*(int *)(param_1 + 0x1e4) == 0) {
    switch(param_2) {
    default:
      pcVar1 = "unexpected zlib return code";
      break;
    case 1:
      pcVar1 = "unexpected end of LZ stream";
      break;
    case 2:
      pcVar1 = "missing LZ dictionary";
      break;
    case 0xfffffff9:
      pcVar1 = "unexpected zlib return";
      break;
    case 0xfffffffa:
      pcVar1 = "unsupported zlib version";
      break;
    case 0xfffffffb:
      pcVar1 = "truncated";
      break;
    case 0xfffffffc:
      pcVar1 = "insufficient memory";
      break;
    case 0xfffffffd:
      pcVar1 = "damaged LZ stream";
      break;
    case 0xfffffffe:
      pcVar1 = "bad parameters to zlib";
      break;
    case 0xffffffff:
      pcVar1 = "zlib IO error";
    }
    *(char **)(param_1 + 0x1e4) = pcVar1;
  }
  return;
}
