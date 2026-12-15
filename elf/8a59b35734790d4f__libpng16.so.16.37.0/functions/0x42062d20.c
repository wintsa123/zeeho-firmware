// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_chunk_error、FUN_420617cc、png_chunk_benign_error、png_malloc_warn、FUN_42061734，使用字符串 "missing IHDR"，并访问全局量 LAB_42062dd0，根据条件分支处理。
// 名称：FUN_42062d20
// 地址：0x42062d20
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42062d20(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte local_24 [8];

  uVar3 = *(uint *)(param_1 + 0x1bc) & 1;
  if (uVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if (param_3 < 2) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"too short");
    return;
  }
  if ((param_2 == 0) || ((*(uint *)(param_2 + 8) & 0x10000) != 0)) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"duplicate");
  }
  else {
    *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 0x8000;
    iVar1 = png_malloc_warn(param_1,param_3);
    *(int *)(param_2 + 0xd4) = iVar1;
    if (iVar1 == 0) {
      FUN_420617cc(param_1,param_3);
      png_chunk_benign_error(param_1,"out of memory");
    }
    else {
      FUN_42061734(param_1,local_24,1);
      **(byte **)(param_2 + 0xd4) = local_24[0];
      uVar2 = 0;
      while (uVar2 = uVar2 + 1, param_3 != uVar2) {
        while( true ) {
          FUN_42061734(param_1,local_24,1);
          *(byte *)(*(int *)(param_2 + 0xd4) + uVar2) = local_24[0];
          if (uVar2 != 1 || (local_24[0] & 0xfb) == 0x49) break;
          if (**(byte **)(param_2 + 0xd4) != local_24[0]) {
            FUN_420617cc(param_1,param_3);
            png_chunk_benign_error(param_1,"incorrect byte-order specifier");
            png_free(param_1,*(undefined4 *)(param_2 + 0xd4));
            *(undefined4 *)(param_2 + 0xd4) = 0;
            return;
          }
          uVar2 = uVar3 + 1;
          if (param_3 == uVar2) goto LAB_42062dd0;
        }
      }
LAB_42062dd0:
      iVar1 = FUN_420617cc(param_1,0);
      if (iVar1 == 0) {
        png_set_eXIf_1(param_1,param_2,param_3,*(undefined4 *)(param_2 + 0xd4));
        png_free(param_1,*(undefined4 *)(param_2 + 0xd4));
        *(undefined4 *)(param_2 + 0xd4) = 0;
        return;
      }
    }
  }
  return;
}
