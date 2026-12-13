// 功能：功能未能确认；可见对 FT_Bitmap_Init、FT_Bitmap_Convert 的调用。
// rea decompile_all
// name: FT_Bitmap_Embolden
// address: 0x173bd0
// body: available
// range: 0x173bd0-0x1740af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FT_Bitmap_Embolden(undefined8 *param_1,uint *param_2,long param_3,long param_4)

{
  void *pvVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  byte *__s;
  undefined8 uVar6;
  void *__s_00;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  byte *pbVar16;
  void *__src;
  void *pvVar17;
  ulong __n;
  uint uVar18;
  ulong __n_00;
  uint local_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if (param_1 == (undefined8 *)0x0) {
    return 0x21;
  }
  if ((((param_2 == (uint *)0x0) || (*(long *)(param_2 + 4) == 0)) ||
      (0x7fffffff < param_3 + 0x20 >> 6)) || (0x7fffffff < param_4 + 0x20 >> 6)) {
    return 6;
  }
  uVar11 = (int)param_3 + 0x20;
  uVar12 = (int)param_4 + 0x20;
  iVar5 = (int)uVar11 >> 6;
  iVar15 = (int)uVar12 >> 6;
  if ((int)(uVar11 | uVar12) >> 6 != 0) {
    if ((iVar5 >= 0 && iVar15 < 0) != iVar5 < 0) {
      return 6;
    }
    switch(*(undefined1 *)((long)param_2 + 0x1a)) {
    case 1:
      if (8 < iVar5) {
        iVar5 = 8;
      }
      break;
    case 3:
    case 4:
      FT_Bitmap_Init(&local_28);
      iVar4 = FT_Bitmap_Convert(param_1,param_2,&local_28,1);
      if (iVar4 != 0) {
        return iVar4;
      }
      FT_Bitmap_Done(param_1,param_2);
      *(ulong *)param_2 = CONCAT44(uStack_24,local_28);
      *(undefined8 *)(param_2 + 2) = uStack_20;
      *(undefined8 *)(param_2 + 4) = local_18;
      *(undefined8 *)(param_2 + 6) = uStack_10;
      *(undefined8 *)(param_2 + 8) = local_8;
      break;
    case 5:
      iVar5 = iVar5 * 3;
      break;
    case 6:
      iVar15 = iVar15 * 3;
      break;
    case 7:
      goto LAB_00173d10;
    }
    uVar12 = param_2[1];
    uVar13 = param_2[2];
    uVar11 = -uVar13;
    if (-1 < (int)uVar13) {
      uVar11 = uVar13;
    }
    switch(*(undefined1 *)((long)param_2 + 0x1a)) {
    case 1:
      iVar4 = 1;
      uVar13 = uVar12 + 7 + iVar5 >> 3;
      break;
    case 2:
    case 5:
    case 6:
      uVar13 = iVar5 + uVar12;
      iVar4 = 8;
      break;
    case 3:
      iVar4 = 2;
      uVar13 = uVar12 + 3 + iVar5 >> 2;
      break;
    case 4:
      iVar4 = 4;
      uVar13 = uVar12 + 1 + iVar5 >> 1;
      break;
    default:
      return 0x12;
    }
    uVar18 = *param_2;
    if (iVar15 == 0 && uVar13 <= uVar11) {
      uVar12 = (iVar5 + uVar12) * iVar4;
      if (uVar12 < uVar11 << 3) {
        pbVar16 = *(byte **)(param_2 + 4);
        pbVar14 = pbVar16 + (uVar12 >> 3);
        for (; pbVar16 = pbVar16 + uVar11, uVar18 != 0; uVar18 = uVar18 - 1) {
          if ((uVar12 & 7) == 0) {
            __s = pbVar14;
          }
          else {
            *pbVar14 = (byte)(0xff00 >> (ulong)(uVar12 & 7)) & *pbVar14;
            __s = pbVar14 + 1;
          }
          if (__s < pbVar16) {
            memset(__s,0,(long)pbVar16 - (long)__s);
          }
          pbVar14 = pbVar14 + uVar11;
        }
      }
    }
    else {
      uVar6 = *param_1;
      __s_00 = (void *)FUN_0012f074(uVar6,uVar13,0,iVar15 + uVar18,0,&local_28);
      if (local_28 != 0) {
        return local_28;
      }
      __src = *(void **)(param_2 + 4);
      uVar12 = uVar12 * iVar4 + 7 >> 3;
      uVar7 = (ulong)uVar12;
      __n_00 = (ulong)(uVar13 - uVar12);
      pvVar1 = (void *)((long)__src + (ulong)(uVar11 * *param_2));
      __n = (ulong)(iVar15 * uVar13);
      if ((int)param_2[2] < 1) {
        pvVar17 = __s_00;
        for (; __src < pvVar1; __src = (void *)((long)__src + (long)(int)uVar11)) {
          memcpy(pvVar17,__src,uVar7);
          memset((void *)((long)pvVar17 + uVar7),0,__n_00);
          pvVar17 = (void *)(uVar7 + __n_00 + (long)pvVar17);
        }
        memset(pvVar17,0,__n);
      }
      else {
        memset(__s_00,0,__n);
        pvVar17 = (void *)((long)__s_00 + __n);
        for (; __src < pvVar1; __src = (void *)((long)__src + (long)(int)uVar11)) {
          memcpy(pvVar17,__src,uVar7);
          memset((void *)((long)pvVar17 + uVar7),0,__n_00);
          pvVar17 = (void *)(uVar7 + __n_00 + (long)pvVar17);
        }
      }
      FUN_0012d9b8(uVar6,*(undefined8 *)(param_2 + 4));
      *(void **)(param_2 + 4) = __s_00;
      uVar11 = -uVar13;
      if (-1 < (int)param_2[2]) {
        uVar11 = uVar13;
      }
      param_2[2] = uVar11;
    }
    uVar11 = param_2[2];
    if ((int)uVar11 < 1) {
      uVar11 = -uVar11;
      uVar7 = (ulong)((*param_2 - 1) * uVar11);
    }
    else {
      uVar7 = (ulong)(int)(iVar15 * uVar11);
    }
    lVar10 = *(long *)(param_2 + 4) + uVar7;
    for (uVar12 = 0; uVar12 < *param_2; uVar12 = uVar12 + 1) {
      for (lVar8 = (long)(int)(uVar11 - 1); iVar4 = (int)lVar8, iVar4 != -1; lVar8 = lVar8 + -1) {
        bVar2 = *(byte *)(lVar10 + lVar8);
        for (uVar13 = 1; (int)uVar13 <= iVar5; uVar13 = uVar13 + 1) {
          if (*(char *)((long)param_2 + 0x1a) == '\x01') {
            bVar3 = (byte)((int)(uint)bVar2 >> (uVar13 & 0x1f)) | *(byte *)(lVar10 + lVar8);
            *(byte *)(lVar10 + lVar8) = bVar3;
            if (iVar4 != 0) {
              *(byte *)(lVar10 + lVar8) =
                   bVar3 | *(char *)(lVar10 + lVar8 + -1) << (ulong)(8 - uVar13 & 0x1f);
            }
          }
          else {
            if ((int)(iVar4 - uVar13) < 0) break;
            uVar18 = (uint)*(byte *)(lVar10 + lVar8) +
                     (uint)*(byte *)(lVar10 + (int)(iVar4 - uVar13));
            if ((ushort)param_2[6] <= uVar18) {
              *(char *)(lVar10 + lVar8) = (char)param_2[6] + -1;
              break;
            }
            *(char *)(lVar10 + lVar8) = (char)uVar18;
            if ((ushort)param_2[6] - 1 == (uVar18 & 0xff)) break;
          }
        }
      }
      for (iVar4 = 1; iVar4 <= iVar15; iVar4 = iVar4 + 1) {
        lVar9 = lVar10 - (int)(iVar4 * param_2[2]);
        for (lVar8 = 0; (int)lVar8 < (int)uVar11; lVar8 = lVar8 + 1) {
          *(byte *)(lVar9 + lVar8) = *(byte *)(lVar9 + lVar8) | *(byte *)(lVar10 + lVar8);
        }
      }
      lVar10 = lVar10 + (int)param_2[2];
    }
    *param_2 = iVar15 + *param_2;
    param_2[1] = param_2[1] + iVar5;
  }
LAB_00173d10:
  return 0;
}

