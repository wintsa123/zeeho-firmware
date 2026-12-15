// 功能：功能未能确认。
// rea decompile_all
// name: AudioATRCcodec_get_id
// address: 0x115810
// body: available
// range: 0x115810-0x115923 inclusive
// range: 0x115928-0x115933 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int AudioATRCcodec_get_id(int *param_1,undefined8 param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  
  iVar11 = *param_1;
  if (iVar11 != 0) {
    uVar4 = param_1[1];
    param_1 = param_1 + 2;
    uVar7 = (uint)param_2;
    piVar9 = param_1;
    if (uVar7 == uVar4) {
      return iVar11;
    }
    while( true ) {
      iVar5 = *piVar9;
      if (iVar5 == 0) break;
      puVar1 = (uint *)(piVar9 + 1);
      piVar9 = piVar9 + 2;
      if (*puVar1 == uVar7) {
        return iVar5;
      }
    }
    uVar2 = uVar7 & 0xff;
    uVar10 = (uint)((ulong)param_2 >> 8) & 0xff;
    uVar6 = (uint)((ulong)param_2 >> 0x10) & 0xff;
    uVar3 = uVar2 - 0x20;
    if (0x19 < uVar2 - 0x61) {
      uVar3 = uVar2;
    }
    uVar7 = uVar7 >> 0x18;
    if (uVar10 - 0x61 < 0x1a) {
      uVar10 = uVar10 - 0x20;
    }
    if (uVar6 - 0x61 < 0x1a) {
      uVar6 = uVar6 - 0x20;
    }
    if (uVar7 - 0x61 < 0x1a) {
      uVar7 = uVar7 - 0x20;
    }
    while( true ) {
      uVar2 = uVar4 & 0xff;
      uVar8 = uVar2 - 0x20;
      if (0x19 < uVar2 - 0x61) {
        uVar8 = uVar2;
      }
      if (uVar3 == uVar8) {
        uVar8 = uVar4 >> 8 & 0xff;
        uVar2 = uVar8 - 0x20;
        if (0x19 < uVar8 - 0x61) {
          uVar2 = uVar8;
        }
        if (uVar2 == uVar10) {
          uVar8 = uVar4 >> 0x10 & 0xff;
          uVar2 = uVar8 - 0x20;
          if (0x19 < uVar8 - 0x61) {
            uVar2 = uVar8;
          }
          if (uVar2 == uVar6) {
            uVar4 = uVar4 >> 0x18;
            uVar2 = uVar4 - 0x20;
            if (0x19 < uVar4 - 0x61) {
              uVar2 = uVar4;
            }
            if (uVar2 == uVar7) {
              return iVar11;
            }
          }
        }
      }
      iVar11 = *param_1;
      if (iVar11 == 0) break;
      uVar4 = param_1[1];
      param_1 = param_1 + 2;
    }
  }
  return 0;
}

