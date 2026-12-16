// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_42061848、FUN_420617cc、png_chunk_error、png_chunk_warning、FUN_42057d2c，使用字符串 "error in user chunk"，并访问全局量 LAB_42063a6a，根据条件分支处理。
// 名称：FUN_42063a38
// 地址：0x42063a38
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42063a38(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = param_4;
  if (*(int *)(param_1 + 0x380) == 0) {
    if (param_4 == 0) {
      iVar2 = *(int *)(param_1 + 900);
    }
    if (iVar2 == 3) {
      iVar2 = FUN_42061848(param_1,param_3,param_3,param_4,param_4);
      if (iVar2 != 0) goto LAB_42063a6a;
    }
    else if ((iVar2 == 2) && (*(int *)(param_1 + 0x264) << 2 < 0)) {
      iVar2 = FUN_42061848(param_1,param_3,param_3,*(int *)(param_1 + 0x264),param_4);
      if (iVar2 != 0) goto LAB_42063afe;
    }
    else {
      FUN_420617cc();
LAB_42063afa:
      if (iVar2 == 2) {
LAB_42063afe:
        if (-1 < *(int *)(param_1 + 0x264) << 2) {
          iVar2 = *(int *)(param_1 + 0x3dc);
          goto joined_r0x42063b0c;
        }
        goto LAB_42063a6a;
      }
    }
  }
  else {
    iVar1 = FUN_42061848(param_1,param_3,param_3,param_4,param_4);
    if (iVar1 != 0) {
      iVar1 = (**(code **)(param_1 + 0x380))(param_1,param_1 + 0x3d4);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        png_chunk_error(param_1,"error in user chunk");
      }
      if (iVar1 != 0) goto LAB_42063a8c;
      if (param_4 < 2) {
        if (*(int *)(param_1 + 900) < 2) {
          png_chunk_warning(param_1,"Saving unknown chunk:");
          FUN_42057d2c(param_1,
                       "forcing save of an unhandled chunk; please call png_set_keep_unknown_chunks"
                      );
        }
        goto LAB_42063afe;
      }
      if (param_4 != 3) goto LAB_42063afa;
LAB_42063a6a:
      iVar2 = *(int *)(param_1 + 0x3cc);
      if (iVar2 != 1) {
        if (iVar2 != 2) {
          if (iVar2 != 0) {
            *(int *)(param_1 + 0x3cc) = iVar2 + -1;
          }
          png_set_unknown_chunks(param_1,param_2,param_1 + 0x3d4,1);
LAB_42063a8c:
          if (*(int *)(param_1 + 0x3dc) == 0) {
            return;
          }
          png_free(param_1);
          *(undefined4 *)(param_1 + 0x3dc) = 0;
          return;
        }
        *(undefined4 *)(param_1 + 0x3cc) = 1;
        png_chunk_benign_error(param_1,"no space in chunk cache");
      }
    }
  }
  iVar2 = *(int *)(param_1 + 0x3dc);
joined_r0x42063b0c:
  if (iVar2 != 0) {
    png_free(param_1);
    *(undefined4 *)(param_1 + 0x3dc) = 0;
  }
  if (-1 < *(int *)(param_1 + 0x264) << 2) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"unhandled critical chunk");
  }
  return;
}
