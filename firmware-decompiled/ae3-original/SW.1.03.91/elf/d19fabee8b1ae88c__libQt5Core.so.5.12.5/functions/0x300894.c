// 功能：功能未能确认；检查条件 param_4 == 2。
// rea decompile_all
// name: FUN_00300894
// address: 0x300894
// body: available
// range: 0x300894-0x300a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00300894(uint param_1,long *param_2,long *param_3,int param_4)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  ushort *puVar6;
  
  uVar5 = param_1 & 0xff;
  if (uVar5 >> 7 == 0) {
    puVar2 = (undefined2 *)*param_2;
    *param_2 = (long)(puVar2 + 1);
    *puVar2 = (short)uVar5;
    return 1;
  }
  if (0xc1 < uVar5) {
    if (uVar5 < 0xe0) {
      param_1 = param_1 & 0x1f;
      uVar5 = 0x80;
      iVar1 = 2;
    }
    else if (uVar5 < 0xf0) {
      param_1 = param_1 & 0xf;
      uVar5 = 0x800;
      iVar1 = 3;
    }
    else {
      if (0xf4 < uVar5) {
        return -1;
      }
      param_1 = param_1 & 7;
      uVar5 = 0x10000;
      iVar1 = 4;
    }
    pbVar4 = (byte *)*param_3;
    param_4 = param_4 - (int)pbVar4;
    if (param_4 < iVar1 + -1) {
      if ((param_4 < 1) || ((*pbVar4 & 0xc0) == 0x80)) {
        if (param_4 == 2) {
          return ((pbVar4[1] & 0xc0) != 0x80) - 2;
        }
        return -2;
      }
    }
    else if ((*pbVar4 & 0xc0) == 0x80) {
      uVar3 = *pbVar4 & 0x3f | param_1 << 6;
      if (iVar1 != 2) {
        if ((pbVar4[1] & 0xc0) != 0x80) {
          return -1;
        }
        uVar3 = pbVar4[1] & 0x3f | uVar3 << 6;
        if (iVar1 == 4) {
          if ((pbVar4[2] & 0xc0) != 0x80) {
            return -1;
          }
          uVar3 = pbVar4[2] & 0x3f | uVar3 << 6;
        }
      }
      if (((uVar5 <= uVar3) && (0x7ff < uVar3 - 0xd800)) && (uVar3 < 0x110000)) {
        puVar6 = (ushort *)*param_2;
        if (uVar3 < 0x10000) {
          *param_2 = (long)(puVar6 + 1);
          *puVar6 = (ushort)uVar3;
        }
        else {
          *puVar6 = (short)(uVar3 >> 10) + 0xd7c0;
          *param_2 = (long)(puVar6 + 2);
          puVar6[1] = ((ushort)uVar3 & 0x3ff) + 0xdc00;
        }
        *param_3 = (long)(pbVar4 + (iVar1 + -1));
        return iVar1;
      }
    }
  }
  return -1;
}

