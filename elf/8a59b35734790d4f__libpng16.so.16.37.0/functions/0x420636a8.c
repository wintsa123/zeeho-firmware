// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420617cc、png_chunk_benign_error、png_chunk_error、FUN_420615c4、FUN_42061734，使用字符串 "no space in chunk cache"，并访问全局量 LAB_42063726，根据条件分支处理。
// 名称：FUN_420636a8
// 地址：0x420636a8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420636a8(int param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int local_40;
  uint local_3c;
  int iStack_38;
  int local_34;
  int local_30;
  uint local_2c;
  uint uStack_28;
  uint local_24;

  iVar4 = *(int *)(param_1 + 0x3cc);
  if (iVar4 != 0) {
    if (iVar4 == 1) {
      FUN_420617cc(param_1,param_3);
      return;
    }
    *(int *)(param_1 + 0x3cc) = iVar4 + -1;
    if (iVar4 + -1 == 1) {
      FUN_420617cc(param_1,param_3);
      png_chunk_benign_error(param_1,"no space in chunk cache");
      return;
    }
  }
  uVar5 = *(uint *)(param_1 + 0x1bc);
  if (-1 < (int)(uVar5 << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if ((int)(uVar5 << 0x1d) < 0) {
    *(uint *)(param_1 + 0x1bc) = uVar5 | 8;
  }
  iVar4 = FUN_420615c4(param_1,param_3,2);
  if (iVar4 == 0) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"out of memory");
    return;
  }
  FUN_42061734(param_1,iVar4,param_3);
  iVar2 = FUN_420617cc(param_1,0);
  if (iVar2 == 0) {
    if (param_3 == 0) {
      pcVar3 = "bad keyword";
    }
    else {
      pcVar3 = (char *)(iVar4 + -1);
      uVar5 = 0;
      while (pcVar3 = pcVar3 + 1, *pcVar3 != '\0') {
        uVar7 = uVar5 + 1;
        uVar6 = uVar5;
        if (param_3 == uVar7) goto LAB_42063726;
        uVar5 = uVar7;
      }
      uVar6 = uVar5 - 1;
      uVar7 = uVar5;
LAB_42063726:
      if (uVar6 < 0x4f) {
        if (param_3 < uVar7 + 3) {
          pcVar3 = "truncated";
        }
        else {
          bVar1 = *(byte *)(iVar4 + uVar7 + 1);
          uVar5 = (uint)bVar1;
          if (uVar5 == 0) {
            local_40 = -1;
            iVar4 = FUN_42061aa8(param_1,param_3,uVar7 + 2,&local_40);
            if (iVar4 == 1) {
              iVar4 = *(int *)(param_1 + 0x3ec);
              if (iVar4 == 0) {
                pcVar3 = "Read failure in png_handle_zTXt";
              }
              else {
                local_34 = iVar4 + uVar7 + 2;
                *(byte *)(uVar7 + iVar4 + local_40 + 2) = bVar1;
                local_30 = local_40;
                local_3c = uVar5;
                iStack_38 = iVar4;
                local_2c = uVar5;
                uStack_28 = uVar5;
                local_24 = uVar5;
                iVar4 = FUN_42065484(param_1,param_2,&local_3c,1);
                if (iVar4 == 0) {
                  return;
                }
                pcVar3 = "insufficient memory";
              }
            }
            else {
              pcVar3 = *(char **)(param_1 + 0x1e4);
              if (pcVar3 == (char *)0x0) {
                return;
              }
            }
          }
          else {
            pcVar3 = "unknown compression type";
          }
        }
      }
      else {
        pcVar3 = "bad keyword";
      }
    }
    png_chunk_benign_error(param_1,pcVar3);
  }
  return;
}
