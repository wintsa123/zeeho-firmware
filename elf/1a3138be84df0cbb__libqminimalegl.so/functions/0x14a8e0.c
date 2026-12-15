// 功能：功能未能确认；可见对 FT_MulDiv 的调用。
// rea decompile_all
// name: FUN_0014a8e0
// address: 0x14a8e0
// body: available
// range: 0x14a8e0-0x14ab7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014a8e0(long param_1,ulong param_2,ushort *param_3)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  char cVar5;
  short sVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ushort uVar10;
  int iVar11;
  undefined8 uVar12;
  
  if (*(long *)(param_1 + 0x500) == 0) {
    if (*(uint *)(param_1 + 0x4fc) <= param_2) {
      return 6;
    }
  }
  else {
    if ((ulong)(long)*(int *)(param_1 + 0x38) <= param_2) {
      return 6;
    }
    param_2 = (ulong)*(uint *)(*(long *)(param_1 + 0x500) + param_2 * 4);
  }
  uVar1 = *(uint *)(param_1 + 0x4f8);
  if (uVar1 != 0) {
    if (uVar1 < 3) {
      lVar9 = *(long *)(param_1 + 0x4e8) + param_2 * 0x30 + 8;
      bVar2 = *(byte *)(lVar9 + 0x2c);
      *param_3 = (ushort)bVar2;
      bVar3 = *(byte *)(lVar9 + 0x2d);
      param_3[1] = (ushort)bVar3;
      iVar11 = (int)*(char *)(lVar9 + 0x10) << 6;
      *(long *)(param_3 + 0xc) = (long)iVar11;
      iVar7 = *(char *)(lVar9 + 0x11) * 0x40;
      *(long *)(param_3 + 0x10) = (long)iVar7;
      cVar5 = *(char *)(lVar9 + 0x19);
      if (iVar7 < 1) {
        if ((iVar7 == 0) && (iVar11 == 0)) {
          if (*(char *)(lVar9 + 0x18) == '\0' && cVar5 == '\0') {
            *(ulong *)(param_3 + 0xc) = (ulong)bVar3 << 6;
            param_3[0x10] = 0;
            param_3[0x11] = 0;
            param_3[0x12] = 0;
            param_3[0x13] = 0;
          }
          else {
            *(long *)(param_3 + 0xc) = (long)((int)*(char *)(lVar9 + 0x18) << 6);
            *(long *)(param_3 + 0x10) = (long)((int)cVar5 << 6);
          }
        }
      }
      else if (cVar5 < '\0') {
        *(long *)(param_3 + 0x10) = -(long)iVar7;
      }
      lVar8 = *(long *)(param_3 + 0xc) - *(long *)(param_3 + 0x10);
      if (lVar8 == 0) {
        *(ulong *)(param_3 + 0x14) = (ulong)bVar3 << 6;
        *(ulong *)(param_3 + 0x10) = *(long *)(param_3 + 0xc) + (ulong)bVar3 * -0x40;
      }
      else {
        *(long *)(param_3 + 0x14) = lVar8;
      }
      uVar4 = *(undefined2 *)(param_1 + 0x152);
      *(long *)(param_3 + 0x18) =
           (long)(int)(((int)*(char *)(lVar9 + 0x16) + (uint)*(byte *)(lVar9 + 0x12) +
                       (int)*(char *)(lVar9 + 0x17)) * 0x40);
      uVar12 = FT_MulDiv(bVar2,0x400000,uVar4);
      uVar4 = *(undefined2 *)(param_1 + 0x152);
      *(undefined8 *)(param_3 + 4) = uVar12;
      uVar12 = FT_MulDiv(param_3[1],0x400000,uVar4);
      *(undefined8 *)(param_3 + 8) = uVar12;
      return 0;
    }
    if (uVar1 == 3) {
      uVar1 = *(uint *)(*(long *)(param_1 + 0x4e8) + (param_2 + 2) * 4);
      uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
      uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
      if (*(ulong *)(param_1 + 0x568) < (ulong)(uVar1 + 4)) {
        return 3;
      }
      uVar12 = *(undefined8 *)(param_1 + 0xc0);
      iVar11 = FUN_00124f70(uVar12,*(long *)(param_1 + 0x560) + (ulong)uVar1);
      if (iVar11 != 0) {
        return iVar11;
      }
      iVar11 = FUN_001274a0(uVar12,4);
      if (iVar11 == 0) {
        uVar10 = FUN_001251d8(uVar12);
        FUN_001251d8(uVar12);
        FUN_001275d0(uVar12);
        sVar6 = *(short *)(param_1 + 0x198);
        uVar4 = *(undefined2 *)(param_1 + 0x152);
        *param_3 = uVar10;
        param_3[1] = uVar10;
        lVar9 = (ulong)uVar10 << 6;
        uVar12 = FT_MulDiv((long)sVar6,lVar9,uVar4);
        *(undefined8 *)(param_3 + 0xc) = uVar12;
        uVar12 = FT_MulDiv((long)*(short *)(param_1 + 0x19a),lVar9,uVar4);
        sVar6 = *(short *)(param_1 + 0x19a);
        *(undefined8 *)(param_3 + 0x10) = uVar12;
        uVar12 = FT_MulDiv((long)(((int)*(short *)(param_1 + 0x198) - (int)sVar6) +
                                 (int)*(short *)(param_1 + 0x19c)),lVar9,uVar4);
        *(undefined8 *)(param_3 + 0x14) = uVar12;
        uVar12 = FT_MulDiv(*(undefined2 *)(param_1 + 0x19e),lVar9,uVar4);
        uVar4 = *(undefined2 *)(param_1 + 0x152);
        *(undefined8 *)(param_3 + 0x18) = uVar12;
        uVar12 = FT_MulDiv(*param_3,0x400000,uVar4);
        uVar4 = *(undefined2 *)(param_1 + 0x152);
        *(undefined8 *)(param_3 + 4) = uVar12;
        uVar12 = FT_MulDiv(param_3[1],0x400000,uVar4);
        *(undefined8 *)(param_3 + 8) = uVar12;
        return 0;
      }
      return iVar11;
    }
  }
  return 2;
}

