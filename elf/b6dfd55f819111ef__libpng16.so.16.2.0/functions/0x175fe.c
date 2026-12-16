// 功能：实现 png_benign_error：输出日志或调试信息；调用 png_error、png_chunk_error、png_warning、png_chunk_warning，根据条件分支处理，读写参数对象字段。
// 名称：png_benign_error
// 地址：0x175fe
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_benign_error(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x1bc) & 0x8000;
  if (-1 < *(int *)(param_1 + 0x1c0) << 0xb) {
    if ((uVar1 == 0) || (*(int *)(param_1 + 0x264) == 0)) {
                    /* WARNING: Subroutine does not return */
      png_error(param_1,param_2);
    }
                    /* WARNING: Subroutine does not return */
    png_chunk_error();
  }
  if ((uVar1 == 0) || (*(int *)(param_1 + 0x264) == 0)) {
    png_warning(param_1,param_2,param_2,param_4);
    return;
  }
  png_chunk_warning();
  return;
}
