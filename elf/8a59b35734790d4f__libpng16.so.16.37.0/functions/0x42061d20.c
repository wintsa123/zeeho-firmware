// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_chunk_error、FUN_420617cc、png_chunk_benign_error、FUN_42061734、png_set_PLTE，使用字符串 "missing IHDR"，并访问全局量 LAB_42061e02，根据条件分支处理。
// 名称：FUN_42061d20
// 地址：0x42061d20
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42061d20(int param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 local_32c;
  undefined1 local_32b;
  undefined1 local_32a;
  undefined1 auStack_328 [3];
  undefined1 auStack_325 [769];

  uVar3 = *(uint *)(param_1 + 0x1bc);
  if (-1 < (int)(uVar3 << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if ((int)(uVar3 << 0x1e) < 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"duplicate");
  }
  if ((int)(uVar3 << 0x1d) < 0) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"out of place");
    return;
  }
  *(uint *)(param_1 + 0x1bc) = uVar3 | 2;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x297) << 0x1e)) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"ignored in grayscale PNG");
    return;
  }
  if ((0x300 < param_3) || (0x55555555 < param_3 * -0x55555555)) {
    FUN_420617cc(param_1,param_3);
    if (*(char *)(param_1 + 0x297) == '\x03') {
                    /* WARNING: Subroutine does not return */
      png_chunk_error(param_1,"invalid");
    }
    png_chunk_benign_error(param_1,"invalid");
    return;
  }
  if (*(byte *)(param_1 + 0x297) == 3) {
    uVar3 = 1 << (uint)*(byte *)(param_1 + 0x298);
  }
  else {
    uVar3 = 0x100;
  }
  uVar7 = param_3 / 3;
  if ((int)uVar3 <= (int)(param_3 / 3)) {
    uVar7 = uVar3;
  }
  if (0 < (int)uVar7) {
    puVar5 = auStack_325;
    do {
      puVar6 = puVar5 + 3;
      FUN_42061734(param_1,&local_32c,3);
      uVar2 = local_32a;
      uVar1 = local_32b;
      puVar5[-3] = local_32c;
      puVar5[-2] = uVar1;
      puVar5[-1] = uVar2;
      puVar5 = puVar6;
    } while (auStack_325 + uVar7 * 3 != puVar6);
  }
  FUN_420617cc(param_1,param_3 + uVar7 * -3);
  png_set_PLTE(param_1,param_2,auStack_328,uVar7);
  if (*(short *)(param_1 + 0x290) == 0) {
    if (param_2 == 0) {
      return;
    }
    iVar4 = *(int *)(param_2 + 8);
    if (-1 < iVar4 << 0x1b) goto LAB_42061e02;
  }
  else {
    *(undefined2 *)(param_1 + 0x290) = 0;
    if (param_2 == 0) {
      png_chunk_benign_error(param_1,"tRNS must be after");
      return;
    }
  }
  *(undefined2 *)(param_2 + 0x16) = 0;
  png_chunk_benign_error(param_1,"tRNS must be after");
  iVar4 = *(int *)(param_2 + 8);
LAB_42061e02:
  if (iVar4 << 0x19 < 0) {
    png_chunk_benign_error(param_1,"hIST must be after");
    iVar4 = *(int *)(param_2 + 8);
  }
  if (iVar4 << 0x1a < 0) {
    png_chunk_benign_error(param_1,"bKGD must be after");
  }
  return;
}
