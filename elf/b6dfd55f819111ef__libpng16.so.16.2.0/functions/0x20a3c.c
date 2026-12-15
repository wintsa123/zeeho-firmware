// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_chunk_error、FUN_0001f9ce、FUN_0001f50c、FUN_0001f890、png_chunk_benign_error，使用字符串 "missing IHDR"，并访问全局量 LAB_00020a66，根据条件分支处理。
// 名称：FUN_00020a3c
// 地址：0x20a3c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00020a3c(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  uint uVar16;
  bool bVar17;

  if (-1 < *(int *)(param_1 + 0x1bc) << 0x1f) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if (*(int *)(param_1 + 0x1bc) << 0x1d < 0) {
    FUN_0001f9ce(param_1,param_3);
    pcVar13 = "out of place";
    goto LAB_00020a66;
  }
  if ((param_2 != 0) && (*(int *)(param_2 + 8) << 0x15 < 0)) {
    FUN_0001f9ce(param_1,param_3);
    pcVar13 = "duplicate";
    goto LAB_00020a66;
  }
  pcVar13 = (char *)FUN_0001f50c(param_1,param_3 + 1,2);
  if (pcVar13 == (char *)0x0) {
    FUN_0001f9ce(param_1,param_3);
    pcVar13 = "out of memory";
    goto LAB_00020a66;
  }
  FUN_0001f890(param_1,pcVar13,param_3);
  iVar11 = FUN_0001f9ce(param_1,0);
  if (iVar11 != 0) {
    return;
  }
  pcVar13[param_3] = '\0';
  pcVar10 = pcVar13;
  do {
    pcVar14 = pcVar10;
    pcVar10 = pcVar14 + 1;
  } while (*pcVar14 != '\0');
  if (pcVar13 + param_3 <= pcVar14 + 0xc) {
    pcVar13 = "invalid";
    goto LAB_00020a66;
  }
  bVar1 = pcVar14[1];
  cVar9 = pcVar14[9];
  uVar16 = (uint)(byte)pcVar14[10];
  bVar2 = pcVar14[2];
  bVar3 = pcVar14[3];
  bVar4 = pcVar14[4];
  bVar5 = pcVar14[5];
  bVar6 = pcVar14[6];
  bVar7 = pcVar14[7];
  bVar8 = pcVar14[8];
  if (cVar9 == '\0') {
    bVar17 = uVar16 == 2;
LAB_00020b16:
    if (!bVar17) {
      pcVar13 = "invalid parameter count";
      goto LAB_00020a66;
    }
  }
  else {
    if ((cVar9 == '\x01') || (cVar9 == '\x02')) {
      bVar17 = uVar16 == 3;
      goto LAB_00020b16;
    }
    if (cVar9 == '\x03') {
      bVar17 = uVar16 == 4;
      goto LAB_00020b16;
    }
    png_chunk_benign_error(param_1,"unrecognized equation type");
  }
  pcVar10 = pcVar14 + 0xb;
  do {
    pcVar15 = pcVar10;
    pcVar10 = pcVar15 + 1;
  } while (*pcVar15 != '\0');
  iVar12 = png_malloc_warn(param_1,uVar16 << 2);
  iVar11 = 0;
  if (iVar12 != 0) {
    do {
      if ((int)uVar16 <= iVar11) {
        png_set_pCAL(param_1,param_2,pcVar13,
                     (uint)bVar2 * 0x10000 + (uint)bVar1 * 0x1000000 + (uint)bVar4 +
                     (uint)bVar3 * 0x100,
                     (uint)bVar6 * 0x10000 + (uint)bVar5 * 0x1000000 + (uint)bVar8 +
                     (uint)bVar7 * 0x100,cVar9,uVar16,pcVar14 + 0xb,iVar12);
        png_free(param_1,iVar12);
        return;
      }
      *(char **)(iVar12 + iVar11 * 4) = pcVar15 + 1;
      pcVar10 = pcVar15 + 1;
      do {
        pcVar15 = pcVar10;
        if (pcVar13 + param_3 < pcVar15) {
          png_free(param_1,iVar12);
          pcVar13 = "invalid data";
          goto LAB_00020a66;
        }
        pcVar10 = pcVar15 + 1;
      } while (*pcVar15 != '\0');
      iVar11 = iVar11 + 1;
    } while( true );
  }
  pcVar13 = "out of memory";
LAB_00020a66:
  png_chunk_benign_error(param_1,pcVar13);
  return;
}
