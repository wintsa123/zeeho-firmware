// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42061734、FUN_42061754、png_chunk_error、png_chunk_warning，使用字符串 "CRC error"，根据条件分支处理，包含循环遍历。
// 名称：FUN_420617cc
// 地址：0x420617cc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 FUN_420617cc(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_418 [1028];

  if (param_2 != 0) {
    uVar3 = param_2 & 0x3ff;
    do {
      if (uVar3 == param_2) {
        FUN_42061734(param_1,auStack_418,uVar3);
        break;
      }
      param_2 = param_2 - 0x400;
      FUN_42061734(param_1,auStack_418,0x400);
    } while (param_2 != 0);
  }
  iVar1 = FUN_42061754(param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    if ((*(uint *)(param_1 + 0x264) & 0x20000000) == 0) {
      uVar3 = (*(uint *)(param_1 + 0x1c0) & 0x7ff) >> 10;
    }
    else {
      uVar3 = ((*(uint *)(param_1 + 0x1c0) ^ 0x200) & 0x3ff) >> 9;
    }
    if (uVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      png_chunk_error(param_1,"CRC error");
    }
    png_chunk_warning(param_1,"CRC error");
    uVar2 = 1;
  }
  return uVar2;
}
