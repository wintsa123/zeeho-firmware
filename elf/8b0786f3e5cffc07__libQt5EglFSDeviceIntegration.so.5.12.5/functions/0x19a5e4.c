// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0019a5e4
// address: 0x19a5e4
// body: available
// range: 0x19a5e4-0x19a9b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019a5e4(uint *param_1,long param_2,int param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  void *pvVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  void *__src;
  void *pvVar16;
  undefined1 auStack_8 [8];
  
  if (param_2 == 0 || param_1 == (uint *)0x0) {
    return;
  }
  uVar7 = *param_1;
  iVar1 = *(int *)(&DAT_001cc924 + (long)param_3 * 4);
  uVar8 = uVar7 - 1;
  uVar3 = uVar7 * iVar1;
  bVar2 = *(byte *)((long)param_1 + 0x13);
  uVar13 = uVar3 - 1;
  if (bVar2 == 2) {
    pbVar10 = (byte *)(param_2 + (ulong)(uVar8 >> 2));
    pbVar6 = (byte *)(param_2 + (ulong)(uVar13 >> 2));
    if ((param_4 >> 0x10 & 1) == 0) {
      uVar12 = 6;
      uVar13 = 0;
      uVar8 = (~(uVar7 + 3) & 3) << 1;
      uVar7 = (~(uVar3 + 3) & 3) << 1;
      iVar15 = 2;
    }
    else {
      uVar8 = (uVar7 + 3) * 2 & 6;
      uVar7 = (uVar3 + 3) * 2 & 6;
      iVar15 = -2;
      uVar12 = 0;
      uVar13 = 6;
    }
    for (uVar11 = 0; uVar11 < *param_1; uVar11 = uVar11 + 1) {
      bVar2 = *pbVar10;
      for (iVar14 = 0; iVar14 < iVar1; iVar14 = iVar14 + 1) {
        *pbVar6 = (byte)(((int)(uint)bVar2 >> (uVar8 & 0x1f) & 3U) << (ulong)(uVar7 & 0x1f)) |
                  (byte)(0x3f3f >> (6 - uVar7 & 0x1f)) & *pbVar6;
        if (uVar7 == uVar12) {
          pbVar6 = pbVar6 + -1;
          uVar7 = uVar13;
        }
        else {
          uVar7 = uVar7 + iVar15;
        }
      }
      if (uVar8 == uVar12) {
        pbVar10 = pbVar10 + -1;
        uVar8 = uVar13;
      }
      else {
        uVar8 = uVar8 + iVar15;
      }
    }
  }
  else if (bVar2 == 4) {
    pbVar10 = (byte *)(param_2 + (ulong)(uVar8 >> 1));
    pbVar6 = (byte *)(param_2 + (ulong)(uVar13 >> 1));
    uVar8 = uVar3 + 1;
    uVar13 = param_4 & 0x10000;
    if ((param_4 >> 0x10 & 1) == 0) {
      uVar12 = uVar8 & 1;
      uVar7 = (uint)((uVar7 + 1 & 1) == 0) << 2;
      uVar11 = 4;
      uVar9 = uVar11;
      if ((uVar8 & 1) == 0) {
        uVar13 = 4;
      }
      else {
        uVar12 = 0;
      }
    }
    else {
      uVar7 = (uVar7 + 1) * 4 & 4;
      uVar13 = uVar8 * 4 & 4;
      uVar11 = 0;
      uVar12 = 4;
      uVar9 = 0xfffffffc;
    }
    for (uVar8 = 0; uVar8 < *param_1; uVar8 = uVar8 + 1) {
      bVar2 = *pbVar10;
      for (iVar15 = 0; iVar15 < iVar1; iVar15 = iVar15 + 1) {
        *pbVar6 = (byte)(((int)(uint)bVar2 >> (uVar7 & 0x1f) & 0xfU) << (ulong)(uVar13 & 0x1f)) |
                  (byte)(0xf0f >> (4 - uVar13 & 0x1f)) & *pbVar6;
        if (uVar13 == uVar11) {
          pbVar6 = pbVar6 + -1;
          uVar13 = uVar12;
        }
        else {
          uVar13 = uVar13 + uVar9;
        }
      }
      if (uVar7 == uVar11) {
        pbVar10 = pbVar10 + -1;
        uVar7 = uVar12;
      }
      else {
        uVar7 = uVar7 + uVar9;
      }
    }
  }
  else if (bVar2 == 1) {
    pbVar10 = (byte *)(param_2 + (ulong)(uVar8 >> 3));
    uVar7 = uVar7 + 7;
    pbVar6 = (byte *)(param_2 + (ulong)(uVar13 >> 3));
    uVar8 = uVar3 + 7;
    if ((param_4 >> 0x10 & 1) == 0) {
      uVar7 = ~uVar7;
      uVar8 = ~uVar8;
      uVar12 = 7;
      uVar13 = 0;
      iVar15 = 1;
    }
    else {
      iVar15 = -1;
      uVar12 = 0;
      uVar13 = 7;
    }
    uVar8 = uVar8 & 7;
    uVar7 = uVar7 & 7;
    for (uVar11 = 0; uVar11 < *param_1; uVar11 = uVar11 + 1) {
      bVar2 = *pbVar10;
      for (iVar14 = 0; iVar14 < iVar1; iVar14 = iVar14 + 1) {
        *pbVar6 = (byte)(((int)(uint)bVar2 >> (uVar7 & 0x1f) & 1U) << (ulong)(uVar8 & 0x1f)) |
                  (byte)(0x7f7f >> (7 - uVar8 & 0x1f)) & *pbVar6;
        if (uVar8 == uVar12) {
          pbVar6 = pbVar6 + -1;
          uVar8 = uVar13;
        }
        else {
          uVar8 = uVar8 + iVar15;
        }
      }
      if (uVar7 == uVar12) {
        pbVar10 = pbVar10 + -1;
        uVar7 = uVar13;
      }
      else {
        uVar7 = uVar7 + iVar15;
      }
    }
  }
  else {
    uVar4 = (ulong)(uint)(bVar2 >> 3);
    iVar15 = iVar1;
    if (iVar1 < 0) {
      iVar15 = 0;
    }
    __src = (void *)(param_2 + uVar4 * uVar8);
    pvVar16 = (void *)(param_2 + uVar4 * uVar13);
    for (uVar7 = 0; uVar7 < *param_1; uVar7 = uVar7 + 1) {
      memcpy(auStack_8,__src,uVar4);
      pvVar5 = pvVar16;
      for (iVar14 = 0; iVar14 < iVar1; iVar14 = iVar14 + 1) {
        pvVar5 = memcpy(pvVar5,auStack_8,uVar4);
        pvVar5 = (void *)((long)pvVar5 + -uVar4);
      }
      pvVar16 = (void *)((long)pvVar16 - (long)(int)(uint)(bVar2 >> 3) * (long)iVar15);
      __src = (void *)((long)__src + -uVar4);
    }
  }
  bVar2 = *(byte *)((long)param_1 + 0x13);
  *param_1 = uVar3;
  uVar4 = (ulong)(bVar2 >> 3) * (ulong)uVar3;
  if (bVar2 < 8) {
    uVar4 = (ulong)uVar3 * (ulong)bVar2 + 7 >> 3;
  }
  *(ulong *)(param_1 + 2) = uVar4;
  return;
}

