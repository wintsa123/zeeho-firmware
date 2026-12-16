// 功能：实现 png_chunk_warning：输出日志或调试信息；调用 FUN_4205789c、png_warning，根据条件分支处理，读写参数对象字段。
// 名称：png_chunk_warning
// 地址：0x42057c48
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_chunk_warning(int param_1,undefined4 param_2)

{
  undefined1 auStack_e0 [216];

  if (param_1 != 0) {
    FUN_4205789c(*(undefined4 *)(param_1 + 0x264),auStack_e0,param_2);
  }
  png_warning(param_1);
  return;
}
