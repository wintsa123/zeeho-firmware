// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_chunk_error、FUN_0001f9ce、png_chunk_benign_error，使用字符串 "out of place"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001fd08
// 地址：0x1fd08
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001fd08(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x1bc);
  if ((uVar1 & 5) != 5) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"out of place",uVar1 & 5,uVar1,param_4);
  }
  *(uint *)(param_1 + 0x1bc) = uVar1 | 0x18;
  FUN_0001f9ce(param_1,param_3);
  if (param_3 == 0) {
    return;
  }
  png_chunk_benign_error(param_1,"invalid");
  return;
}
