// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f9ce、FUN_00021308、FUN_0001f50c、FUN_0001f890、inflate，使用字符串 "Extra compressed data"，并访问全局量 LAB_00021aea，根据条件分支处理。
// 名称：FUN_00021a08
// 地址：0x21a08
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00021a08(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_420 [1024];

  if (param_2 == 0) {
    param_3 = 0;
  }
  *(int *)(param_1 + 0x1d8) = param_2;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x1d0) == 0) {
      while (uVar3 = *(uint *)(param_1 + 0x284), uVar3 == 0) {
        FUN_0001f9ce(param_1);
        uVar1 = FUN_00021308(param_1);
        *(undefined4 *)(param_1 + 0x284) = uVar1;
        if (*(int *)(param_1 + 0x264) != 0x49444154) goto LAB_00021aea;
      }
      uVar6 = *(uint *)(param_1 + 0x408);
      if (uVar3 <= *(uint *)(param_1 + 0x408)) {
        uVar6 = uVar3;
      }
      uVar1 = FUN_0001f50c(param_1,uVar6,0);
      FUN_0001f890(param_1,uVar1,uVar6);
      *(undefined4 *)(param_1 + 0x1cc) = uVar1;
      *(uint *)(param_1 + 0x1d0) = uVar6;
      *(uint *)(param_1 + 0x284) = *(int *)(param_1 + 0x284) - uVar6;
    }
    if (param_2 == 0) {
      *(undefined1 **)(param_1 + 0x1d8) = auStack_420;
      *(undefined4 *)(param_1 + 0x1dc) = 0x400;
    }
    else {
      *(int *)(param_1 + 0x1dc) = param_3;
      param_3 = 0;
    }
    iVar2 = inflate(param_1 + 0x1cc,0);
    iVar5 = *(int *)(param_1 + 0x1dc);
    if (param_2 == 0) {
      iVar5 = 0x400 - iVar5;
    }
    param_3 = param_3 + iVar5;
    *(undefined4 *)(param_1 + 0x1dc) = 0;
    if (iVar2 == 1) break;
    if (iVar2 != 0) {
      FUN_000153f2(param_1);
      pcVar4 = *(char **)(param_1 + 0x1e4);
      if (param_2 != 0) {
                    /* WARNING: Subroutine does not return */
        png_chunk_error(param_1,pcVar4);
      }
      goto LAB_00021acc;
    }
    if (param_3 == 0) {
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 8;
  *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 8;
  if ((*(int *)(param_1 + 0x1d0) != 0) || (*(int *)(param_1 + 0x284) != 0)) {
    png_chunk_benign_error(param_1,"Extra compressed data");
  }
  if (param_3 == 0) {
    return;
  }
  if (param_2 != 0) {
LAB_00021aea:
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Not enough image data");
  }
  pcVar4 = "Too much image data";
LAB_00021acc:
  png_chunk_benign_error(param_1,pcVar4);
  return;
}
