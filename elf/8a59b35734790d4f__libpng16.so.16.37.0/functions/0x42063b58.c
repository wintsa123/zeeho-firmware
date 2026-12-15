// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_chunk_error，使用字符串 "invalid chunk type"，根据条件分支处理，包含循环遍历。
// 名称：FUN_42063b58
// 地址：0x42063b58
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42063b58(undefined4 param_1,uint param_2)

{
  int iVar1;

  iVar1 = 4;
  do {
    if (0x39 < (param_2 & 0xff) - 0x41 || (param_2 & 0xff) - 0x5b < 6) {
                    /* WARNING: Subroutine does not return */
      png_chunk_error(param_1,"invalid chunk type");
    }
    iVar1 = iVar1 + -1;
    param_2 = param_2 >> 8;
  } while (iVar1 != 0);
  return;
}
