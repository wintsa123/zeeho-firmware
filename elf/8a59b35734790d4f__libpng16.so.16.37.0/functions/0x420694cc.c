// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_warning、FUN_42068928、png_save_uint_16、png_write_chunk_data、png_write_chunk_end，使用字符串 "Invalid number of histogram entries specified"，根据条件分支处理，包含循环遍历。
// 名称：FUN_420694cc
// 地址：0x420694cc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420694cc(int param_1,undefined2 *param_2,int param_3)

{
  undefined2 *puVar2;
  undefined2 *puVar1;
  undefined1 auStack_1c [8];

  if ((int)(uint)*(ushort *)(param_1 + 0x288) < param_3) {
    png_warning(param_1,"Invalid number of histogram entries specified");
    return;
  }
  FUN_42068928(param_1,0x68495354,param_3 * 2);
  if (0 < param_3) {
    puVar1 = param_2;
    do {
      puVar2 = puVar1 + 1;
      png_save_uint_16(auStack_1c,*puVar1);
      png_write_chunk_data(param_1,auStack_1c,2);
      puVar1 = puVar2;
    } while (puVar2 != param_2 + param_3);
  }
  png_write_chunk_end(param_1);
  return;
}
