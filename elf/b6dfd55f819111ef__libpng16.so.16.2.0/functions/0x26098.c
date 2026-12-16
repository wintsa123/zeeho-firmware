// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_warning、FUN_000256e0、png_save_uint_16、png_write_chunk_data、png_write_chunk_end，使用字符串 "Invalid number of histogram entries specified"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00026098
// 地址：0x26098
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00026098(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iStack_1c;

  iStack_1c = param_2;
  if ((int)(uint)*(ushort *)(param_1 + 0x290) < param_3) {
    png_warning(param_1,"Invalid number of histogram entries specified");
  }
  else {
    FUN_000256e0(param_1,0x68495354,param_3 << 1,(uint)*(ushort *)(param_1 + 0x290),param_1);
    for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
      png_save_uint_16(&iStack_1c,*(undefined2 *)(param_2 + iVar1 * 2));
      png_write_chunk_data(param_1,&iStack_1c,2);
    }
    png_write_chunk_end(param_1);
  }
  return;
}
