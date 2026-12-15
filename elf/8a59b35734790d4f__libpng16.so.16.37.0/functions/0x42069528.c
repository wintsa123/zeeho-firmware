// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42065d3c、png_error、png_write_chunk_data、png_write_chunk_end、strlen，使用字符串 "tEXt: invalid keyword"，并访问全局量 LAB_4206957a，根据条件分支处理。
// 名称：FUN_42069528
// 地址：0x42069528
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42069528(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  undefined1 auStack_68 [80];

  iVar1 = FUN_42065d3c(param_1,param_2,auStack_68);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"tEXt: invalid keyword");
  }
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    iVar3 = iVar1 + 1;
    if (param_1 == 0) {
      png_write_chunk_data(0,auStack_68,iVar3);
      png_write_chunk_end(0);
      return;
    }
    sVar2 = 0;
  }
  else {
    sVar2 = strlen(param_3);
    if (0x7ffffffeU - iVar1 < sVar2) {
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"tEXt: text too long");
    }
    if (param_1 == 0) goto LAB_4206957a;
    iVar3 = sVar2 + iVar1 + 1;
  }
  FUN_42068928(param_1,0x74455874,iVar3);
LAB_4206957a:
  png_write_chunk_data(param_1,auStack_68,iVar1 + 1);
  if (sVar2 != 0) {
    png_write_chunk_data(param_1,param_3,sVar2);
  }
  png_write_chunk_end(param_1);
  return;
}
