// 功能：功能未能确认；检查条件 param_2 == 2。
// rea decompile_all
// name: FUN_0011d0d0
// address: 0x11d0d0
// body: available
// range: 0x11d0d0-0x11d25b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011d0d0(byte *param_1,int param_2,long param_3,int *param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  bVar1 = *param_1;
  uVar5 = (uint)bVar1;
  if ((param_5 != 0) && (0xbf < bVar1)) {
    uVar6 = (uint)bVar1;
    if ((bVar1 >> 5 & 1) == 0) {
      uVar6 = (uVar6 & 0x1f) << 6;
      uVar5 = param_1[1] & 0x3f;
    }
    else {
      uVar5 = (uint)param_1[1];
      uVar8 = (uint)param_1[2];
      if ((bVar1 >> 4 & 1) == 0) {
        uVar6 = (uVar6 & 0xf) << 0xc | uVar8 & 0x3f;
        uVar5 = (uVar5 & 0x3f) << 6;
      }
      else {
        bVar2 = param_1[3];
        if ((bVar1 >> 3 & 1) != 0) {
          if ((bVar1 >> 2 & 1) == 0) {
            uVar7 = (bVar2 & 0x3f) << 6;
            uVar5 = (uVar5 & 0x3f) << 0x12 | (uVar8 & 0x3f) << 0xc |
                    (uVar6 & 3) << 0x18 | param_1[4] & 0x3f;
          }
          else {
            uVar5 = (uVar6 & 1) << 0x1e | param_1[5] & 0x3f |
                    (uVar5 & 0x3f) << 0x18 | (uVar8 & 0x3f) << 0x12;
            uVar7 = (bVar2 & 0x3f) << 0xc | (param_1[4] & 0x3f) << 6;
          }
          uVar5 = uVar5 | uVar7;
          goto LAB_0011d0f4;
        }
        uVar5 = (uVar5 & 0x3f) << 0xc | (uVar8 & 0x3f) << 6;
        uVar6 = (uVar6 & 7) << 0x12 | bVar2 & 0x3f;
      }
    }
    uVar5 = uVar5 | uVar6;
  }
LAB_0011d0f4:
  if (param_2 == 2) {
    if (uVar5 != 10) {
      if (uVar5 != 0xd) {
        return 0;
      }
      if (param_1 < (byte *)(param_3 + -1)) {
        iVar4 = 2;
        if (param_1[1] != 10) {
          iVar4 = 1;
        }
      }
      else {
        iVar4 = 1;
      }
      *param_4 = iVar4;
      return 1;
    }
LAB_0011d1f4:
    *param_4 = 1;
    return 1;
  }
  if (uVar5 == 0xd) {
    if ((byte *)(param_3 + -1) <= param_1) {
      iVar4 = 1;
      goto LAB_0011d248;
    }
    bVar3 = param_1[1] == 10;
  }
  else {
    if (uVar5 < 0xe) {
      if (uVar5 < 10) {
        return 0;
      }
      goto LAB_0011d1f4;
    }
    if (uVar5 != 0x85) {
      if (uVar5 < 0x85) {
        return 0;
      }
      if (1 < uVar5 - 0x2028) {
        return 0;
      }
      iVar4 = 3;
      goto LAB_0011d248;
    }
    bVar3 = param_5 != 0;
  }
  iVar4 = bVar3 + 1;
LAB_0011d248:
  *param_4 = iVar4;
  return 1;
}

