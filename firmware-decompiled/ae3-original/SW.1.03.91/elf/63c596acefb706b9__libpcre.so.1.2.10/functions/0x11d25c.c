// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: FUN_0011d25c
// address: 0x11d25c
// body: available
// range: 0x11d25c-0x11d403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011d25c(long param_1,int param_2,byte *param_3,int *param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  
  pbVar8 = (byte *)(param_1 + -1);
  uVar4 = (uint)*(byte *)(param_1 + -1);
  if (param_5 != 0) {
    while( true ) {
      bVar1 = *pbVar8;
      uVar4 = (uint)bVar1;
      if ((bVar1 & 0xc0) != 0x80) break;
      pbVar8 = pbVar8 + -1;
    }
    if (0xbf < bVar1) {
      uVar5 = (uint)bVar1;
      if ((bVar1 >> 5 & 1) == 0) {
        uVar5 = (uVar5 & 0x1f) << 6;
        uVar4 = pbVar8[1] & 0x3f;
      }
      else {
        uVar7 = (uint)pbVar8[1];
        uVar9 = (uint)pbVar8[2];
        if ((bVar1 >> 4 & 1) != 0) {
          bVar2 = pbVar8[3];
          if ((bVar1 >> 3 & 1) == 0) {
            uVar4 = (uVar7 & 0x3f) << 0xc | (uVar9 & 0x3f) << 6 | (uVar5 & 7) << 0x12 | bVar2 & 0x3f
            ;
          }
          else {
            if ((bVar1 >> 2 & 1) == 0) {
              uVar4 = (bVar2 & 0x3f) << 6;
              uVar5 = (uVar7 & 0x3f) << 0x12 | (uVar9 & 0x3f) << 0xc |
                      (uVar5 & 3) << 0x18 | pbVar8[4] & 0x3f;
            }
            else {
              uVar5 = (uVar5 & 1) << 0x1e | pbVar8[5] & 0x3f |
                      (uVar7 & 0x3f) << 0x18 | (uVar9 & 0x3f) << 0x12;
              uVar4 = (bVar2 & 0x3f) << 0xc | (pbVar8[4] & 0x3f) << 6;
            }
            uVar4 = uVar4 | uVar5;
          }
          goto LAB_0011d268;
        }
        uVar5 = (uVar5 & 0xf) << 0xc | uVar9 & 0x3f;
        uVar4 = (uVar7 & 0x3f) << 6;
      }
      uVar4 = uVar4 | uVar5;
    }
  }
LAB_0011d268:
  if (param_2 == 2) {
    if (uVar4 == 10) {
      if (param_3 < pbVar8) {
        iVar6 = 2;
        if (pbVar8[-1] != 0xd) {
          iVar6 = 1;
        }
      }
      else {
        iVar6 = 1;
      }
      *param_4 = iVar6;
      return 1;
    }
    if (uVar4 != 0xd) {
      return 0;
    }
LAB_0011d388:
    *param_4 = 1;
    return 1;
  }
  if (uVar4 < 0xe) {
    if (10 < uVar4) goto LAB_0011d388;
    if (uVar4 != 10) {
      return 0;
    }
    if (pbVar8 <= param_3) {
      iVar6 = 1;
      goto LAB_0011d3f0;
    }
    bVar3 = pbVar8[-1] == 0xd;
  }
  else {
    if (uVar4 != 0x85) {
      if (uVar4 < 0x85) {
        return 0;
      }
      if (1 < uVar4 - 0x2028) {
        return 0;
      }
      iVar6 = 3;
      goto LAB_0011d3f0;
    }
    bVar3 = param_5 != 0;
  }
  iVar6 = bVar3 + 1;
LAB_0011d3f0:
  *param_4 = iVar6;
  return 1;
}

