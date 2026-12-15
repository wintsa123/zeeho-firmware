// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017580、FUN_00017596、png_chunk_warning、png_chunk_benign_error，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000175de
// 地址：0x175de
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_000175de(int param_1,undefined4 param_2,int param_3)

{
  if (-1 < *(int *)(param_1 + 0x1bc) << 0x10) {
    if (param_3 < 1) {
      FUN_00017580();
      return;
    }
    FUN_00017596();
    return;
  }
  if (param_3 < 2) {
    png_chunk_warning();
    return;
  }
  png_chunk_benign_error();
  return;
}
