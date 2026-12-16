// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f9ce、png_chunk_error、FUN_0001f50c、FUN_0001f890、FUN_0001f644，使用字符串 "no space in chunk cache"，并访问全局量 LAB_00020f1e，根据条件分支处理。
// 名称：FUN_00020ee8
// 地址：0x20ee8
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00020ee8(int param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_40;
  uint local_3c;
  int iStack_38;
  int local_34;
  int local_30;
  uint uStack_2c;
  uint local_28;
  uint uStack_24;

  iVar4 = *(int *)(param_1 + 0x3e0);
  if (iVar4 != 0) {
    if (iVar4 == 1) {
      FUN_0001f9ce(param_1,param_3);
      return;
    }
    *(int *)(param_1 + 0x3e0) = iVar4 + -1;
    if (iVar4 + -1 == 1) {
      FUN_0001f9ce(param_1,param_3);
      pcVar3 = "no space in chunk cache";
      goto LAB_00020f1e;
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
  iVar4 = FUN_0001f50c(param_1,param_3,2);
  if (iVar4 == 0) {
    FUN_0001f9ce(param_1,param_3);
    pcVar3 = "out of memory";
  }
  else {
    FUN_0001f890(param_1,iVar4,param_3);
    iVar2 = FUN_0001f9ce(param_1,0);
    uVar5 = 0;
    if (iVar2 != 0) {
      return;
    }
    for (; (uVar5 != param_3 && (*(char *)(iVar4 + uVar5) != '\0')); uVar5 = uVar5 + 1) {
    }
    if (uVar5 - 1 < 0x4f) {
      if (param_3 < uVar5 + 3) {
        pcVar3 = "truncated";
      }
      else {
        bVar1 = *(byte *)(iVar4 + uVar5 + 1);
        uVar6 = (uint)bVar1;
        if (uVar6 == 0) {
          local_40 = -1;
          iVar4 = FUN_0001f644(param_1,param_3,uVar5 + 2,&local_40);
          if (iVar4 == 1) {
            iStack_38 = *(int *)(param_1 + 0x400);
            *(byte *)(uVar5 + iStack_38 + local_40 + 2) = bVar1;
            local_34 = iStack_38 + uVar5 + 2;
            local_30 = local_40;
            local_3c = uVar6;
            uStack_2c = uVar6;
            local_28 = uVar6;
            uStack_24 = uVar6;
            iVar4 = FUN_0002286c(param_1,param_2,&local_3c,1);
            if (iVar4 == 0) {
              return;
            }
            pcVar3 = "insufficient memory";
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
LAB_00020f1e:
  png_chunk_benign_error(param_1,pcVar3);
  return;
}
