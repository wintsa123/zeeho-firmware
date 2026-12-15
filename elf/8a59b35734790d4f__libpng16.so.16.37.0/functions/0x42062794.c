// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_420617cc、png_warning、png_chunk_error、png_chunk_benign_error、FUN_420615c4，使用字符串 "No space in chunk cache for sPLT"，并访问全局量 LAB_4206298e，根据条件分支处理。
// 名称：FUN_42062794
// 地址：0x42062794
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42062794(int param_1,undefined4 param_2,uint param_3)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  char *pcVar4;
  byte *pbVar5;
  int iVar6;
  ushort *puVar7;
  ushort *puVar8;
  byte *pbVar9;
  char *local_30;
  char local_2c;
  ushort *local_28;
  uint local_24;

  iVar6 = *(int *)(param_1 + 0x3cc);
  if (iVar6 != 0) {
    if (iVar6 == 1) {
      FUN_420617cc(param_1,param_3);
      return;
    }
    *(int *)(param_1 + 0x3cc) = iVar6 + -1;
    if (iVar6 + -1 == 1) {
      png_warning(param_1,"No space in chunk cache for sPLT");
      FUN_420617cc(param_1,param_3);
      return;
    }
  }
  if (-1 < (int)(*(uint *)(param_1 + 0x1bc) << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x1bc) & 4) != 0) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"out of place");
    return;
  }
  pcVar4 = (char *)FUN_420615c4(param_1,param_3 + 1,2);
  if (pcVar4 == (char *)0x0) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"out of memory");
    return;
  }
  FUN_42061734(param_1,pcVar4,param_3);
  iVar6 = FUN_420617cc(param_1,0);
  if (iVar6 != 0) {
    return;
  }
  pcVar4[param_3] = '\0';
  cVar2 = *pcVar4;
  pcVar1 = pcVar4;
  while (cVar2 != '\0') {
    pcVar1 = pcVar1 + 1;
    cVar2 = *pcVar1;
  }
  if ((param_3 < 2) || (pcVar4 + (param_3 - 2) < pcVar1 + 1)) {
    png_warning(param_1,"malformed sPLT chunk");
    return;
  }
  local_2c = pcVar1[1];
  pbVar9 = (byte *)(pcVar1 + 2);
  if (local_2c == '\b') {
    param_3 = param_3 - ((int)pbVar9 - (int)pcVar4);
    if (0x2aaaaaaa < (param_3 * -0x55555555 >> 1 | param_3 * -0x80000000)) goto LAB_4206298e;
    if (0x9999999b < param_3) {
      png_warning(param_1,"sPLT chunk too long");
      return;
    }
    lVar3 = (ulonglong)param_3 * 0xaaaaaaab;
    local_24 = param_3 / 6;
  }
  else {
    param_3 = param_3 - ((int)pbVar9 - (int)pcVar4);
    if (0x19999999 < (param_3 * -0x33333333 >> 1 | param_3 * -0x80000000)) {
LAB_4206298e:
      png_warning(param_1,"sPLT chunk has bad length");
      return;
    }
    lVar3 = CONCAT44(param_3 * -0x33333333,0xcccccccd);
    local_24 = param_3 / 10;
  }
  local_28 = (ushort *)
             png_malloc_warn(param_1,local_24 * 10,(int)lVar3,(int)((ulonglong)lVar3 >> 0x20));
  if (local_28 == (ushort *)0x0) {
    png_warning(param_1,"sPLT chunk requires too much memory");
  }
  else {
    if (0 < (int)local_24) {
      puVar8 = local_28;
      do {
        if (local_2c == '\b') {
          pbVar5 = pbVar9 + 4;
          *puVar8 = (ushort)*pbVar9;
          puVar8[1] = (ushort)pbVar9[1];
          puVar8[2] = (ushort)pbVar9[2];
          puVar8[3] = (ushort)pbVar9[3];
        }
        else {
          pbVar5 = pbVar9 + 8;
          *puVar8 = CONCAT11(*pbVar9,pbVar9[1]);
          puVar8[1] = CONCAT11(pbVar9[2],pbVar9[3]);
          puVar8[2] = CONCAT11(pbVar9[4],pbVar9[5]);
          puVar8[3] = CONCAT11(pbVar9[6],pbVar9[7]);
        }
        puVar7 = puVar8 + 5;
        pbVar9 = pbVar5 + 2;
        puVar8[4] = CONCAT11(*pbVar5,pbVar5[1]);
        puVar8 = puVar7;
      } while (local_28 + local_24 * 5 != puVar7);
    }
    local_30 = pcVar4;
    png_set_sPLT(param_1,param_2,&local_30,1);
    png_free(param_1,local_28);
  }
  return;
}
