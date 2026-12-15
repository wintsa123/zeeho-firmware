// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42068928、png_write_chunk_data、png_write_chunk_end，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_42069488
// 地址：0x42069488
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42069488(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_1c [8];

  if (param_1 != 0) {
    FUN_42068928(param_1,0x65584966);
  }
  if (0 < param_3) {
    puVar1 = (undefined1 *)(param_2 + -1);
    puVar2 = puVar1 + param_3;
    do {
      puVar1 = puVar1 + 1;
      local_1c[0] = *puVar1;
      png_write_chunk_data(param_1,local_1c,1);
    } while (puVar1 != puVar2);
  }
  png_write_chunk_end(param_1);
  return;
}
