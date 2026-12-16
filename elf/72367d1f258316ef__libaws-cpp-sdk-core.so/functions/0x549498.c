// 功能：调用 s_parse_cursor 并返回其结果。
// 名称：s_decoder_parse
// 地址：0x549498
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s_decoder_parse(int param_1)

{
  undefined4 uVar1;

  uVar1 = s_parse_cursor(param_1,*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20));
  return uVar1;
}
