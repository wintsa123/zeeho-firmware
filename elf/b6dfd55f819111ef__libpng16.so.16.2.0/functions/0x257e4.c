// 功能：实现 png_write_chunk_end：设置、写入或发送数据；调用 png_save_uint_32、FUN_000235b4，根据条件分支处理，读写参数对象字段。
// 名称：png_write_chunk_end
// 地址：0x257e4
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_write_chunk_end(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_14;
  undefined4 uStack_10;

  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x40c) = 0x82;
    uStack_14 = param_2;
    uStack_10 = param_3;
    png_save_uint_32(&uStack_14,*(undefined4 *)(param_1 + 0x288),param_3,0x82,param_1);
    FUN_000235b4(param_1,&uStack_14,4);
  }
  return;
}
