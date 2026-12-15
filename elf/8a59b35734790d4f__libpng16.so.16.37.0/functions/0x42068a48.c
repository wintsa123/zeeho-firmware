// 功能：实现 png_write_chunk_end：设置、写入或发送数据；调用 png_save_uint_32、FUN_420664d0，根据条件分支处理，读写参数对象字段。
// 名称：png_write_chunk_end
// 地址：0x42068a48
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_write_chunk_end(int param_1)

{
  undefined1 auStack_14 [8];

  if (param_1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x3f8) = 0x82;
  png_save_uint_32(auStack_14,*(undefined4 *)(param_1 + 0x280));
  FUN_420664d0(param_1,auStack_14,4);
  return;
}
