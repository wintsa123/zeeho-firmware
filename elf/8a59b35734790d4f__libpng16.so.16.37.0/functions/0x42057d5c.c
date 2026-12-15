// 功能：实现 png_chunk_error：输出日志或调试信息；调用 FUN_4205789c、png_error，根据条件分支处理，读写参数对象字段。
// 名称：png_chunk_error
// 地址：0x42057d5c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_chunk_error(int param_1,undefined4 param_2)

{
  undefined1 auStack_e0 [220];

  if (param_1 != 0) {
    FUN_4205789c(*(undefined4 *)(param_1 + 0x264),auStack_e0,param_2);
  }
                    /* WARNING: Subroutine does not return */
  png_error(param_1);
}
