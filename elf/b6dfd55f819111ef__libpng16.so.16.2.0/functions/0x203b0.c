// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_chunk_error、FUN_0001f50c、FUN_0001f890、FUN_0001f9ce、FUN_000273ac，使用字符串 "missing IHDR"，并访问全局量 LAB_000203ea，根据条件分支处理。
// 名称：FUN_000203b0
// 地址：0x203b0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_000203b0(int param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  char *pcVar7;
  ushort *puVar8;
  byte *pbVar9;
  undefined8 uVar10;
  char *local_30;
  char local_2c;
  ushort *local_28;
  uint local_24;

  iVar6 = *(int *)(param_1 + 0x3e0);
  if (iVar6 == 0) {
LAB_000203ea:
    if (-1 < (int)(*(uint *)(param_1 + 0x1bc) << 0x1f)) {
                    /* WARNING: Subroutine does not return */
      png_chunk_error(param_1,"missing IHDR");
    }
    if ((*(uint *)(param_1 + 0x1bc) & 4) == 0) {
      pcVar3 = (char *)FUN_0001f50c(param_1,param_3 + 1,2);
      if (pcVar3 != (char *)0x0) {
        FUN_0001f890(param_1,pcVar3,param_3);
        iVar6 = FUN_0001f9ce(param_1,0);
        if (iVar6 != 0) {
          return;
        }
        pcVar3[param_3] = '\0';
        pcVar1 = pcVar3;
        do {
          pcVar7 = pcVar1;
          pcVar1 = pcVar7 + 1;
        } while (*pcVar7 != '\0');
        if (pcVar3 + param_3 + -2 < pcVar7 + 1) {
          pcVar3 = "malformed sPLT chunk";
        }
        else {
          local_2c = pcVar7[1];
          pbVar9 = (byte *)(pcVar7 + 2);
          if (local_2c == '\b') {
            uVar4 = 6;
          }
          else {
            uVar4 = 10;
          }
          uVar10 = FUN_000273ac(param_3 - ((int)pbVar9 - (int)pcVar3),uVar4);
          uVar2 = (uint)uVar10;
          if ((int)((ulonglong)uVar10 >> 0x20) == 0) {
            if (uVar2 < 0x1999999a) {
              local_24 = uVar2;
              local_28 = (ushort *)png_malloc_warn(param_1,uVar2 * 10);
              if (local_28 != (ushort *)0x0) {
                puVar8 = local_28;
                for (iVar6 = 0; iVar6 < (int)local_24; iVar6 = iVar6 + 1) {
                  if (local_2c == '\b') {
                    *puVar8 = (ushort)*pbVar9;
                    puVar8[1] = (ushort)pbVar9[1];
                    puVar8[2] = (ushort)pbVar9[2];
                    pbVar5 = pbVar9 + 4;
                    puVar8[3] = (ushort)pbVar9[3];
                  }
                  else {
                    *puVar8 = CONCAT11(*pbVar9,pbVar9[1]);
                    puVar8[1] = CONCAT11(pbVar9[2],pbVar9[3]);
                    puVar8[2] = CONCAT11(pbVar9[4],pbVar9[5]);
                    puVar8[3] = CONCAT11(pbVar9[6],pbVar9[7]);
                    pbVar5 = pbVar9 + 8;
                  }
                  pbVar9 = pbVar5 + 2;
                  puVar8[4] = CONCAT11(*pbVar5,pbVar5[1]);
                  puVar8 = puVar8 + 5;
                }
                local_30 = pcVar3;
                png_set_sPLT(param_1,param_2,&local_30,1);
                png_free(param_1,local_28);
                return;
              }
              pcVar3 = "sPLT chunk requires too much memory";
              local_28 = (ushort *)0x0;
            }
            else {
              pcVar3 = "sPLT chunk too long";
            }
          }
          else {
            pcVar3 = "sPLT chunk has bad length";
          }
        }
        png_warning(param_1,pcVar3);
        return;
      }
      FUN_0001f9ce(param_1,param_3);
      pcVar3 = "out of memory";
    }
    else {
      FUN_0001f9ce(param_1,param_3);
      pcVar3 = "out of place";
    }
    png_chunk_benign_error(param_1,pcVar3);
  }
  else {
    if (iVar6 != 1) {
      *(int *)(param_1 + 0x3e0) = iVar6 + -1;
      if (iVar6 + -1 != 1) goto LAB_000203ea;
      png_warning(param_1,"No space in chunk cache for sPLT");
    }
    FUN_0001f9ce(param_1,param_3);
  }
  return;
}
