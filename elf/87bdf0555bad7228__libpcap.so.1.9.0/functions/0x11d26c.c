// 功能：功能未能确认；检查 uVar2 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0011d26c
// address: 0x11d26c
// body: available
// range: 0x11d26c-0x11d37b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11d370 to 0x11d028 FUN_0011d028 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011d26c(int param_1,long param_2,long param_3)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uVar7;
  
  if (param_1 == 0xbd) {
    uVar6 = 0;
LAB_0011d36c:
    FUN_0011d028(*(undefined4 *)(param_2 + 0x10),param_3,uVar6);
    return;
  }
  if (param_1 < 0xbe) {
    if (param_1 == 0x71) {
      if (((0xf < *(uint *)(param_2 + 0x10) && 0xf < *(uint *)(param_2 + 0x14)) &&
          ((ushort)(CONCAT11(*(undefined1 *)(param_3 + 0xe),*(undefined1 *)(param_3 + 0xf)) - 0xcU)
           < 2)) && (0x13 < *(uint *)(param_2 + 0x10) && 0x13 < *(uint *)(param_2 + 0x14))) {
        uVar7 = (*(uint *)(param_3 + 0x10) & 0xff00ff00) >> 8 |
                (*(uint *)(param_3 + 0x10) & 0xff00ff) << 8;
        *(uint *)(param_3 + 0x10) = uVar7 >> 0x10 | uVar7 << 0x10;
      }
    }
  }
  else {
    if (param_1 == 0xdc) {
      uVar6 = 1;
      goto LAB_0011d36c;
    }
    if (param_1 == 0xef) {
      if ((3 < *(uint *)(param_2 + 0x10) && 3 < *(uint *)(param_2 + 0x14)) &&
         (*(char *)(param_3 + 1) == '\0')) {
        uVar7 = *(uint *)(param_2 + 0x14) - 4;
        puVar4 = (ushort *)(param_3 + 4);
        for (uVar5 = *(uint *)(param_2 + 0x10) - 4; 3 < uVar5; uVar5 = uVar5 - uVar3) {
          puVar4[1] = puVar4[1] >> 8 | puVar4[1] << 8;
          uVar2 = *puVar4 >> 8;
          uVar1 = (*puVar4 & 0xff00ff) << 8;
          uVar3 = uVar2 | uVar1;
          *puVar4 = (ushort)uVar3;
          if ((uVar2 & 3) != 0) {
            uVar3 = (uVar2 & 0xfffffffc | uVar1) + 4 & 0xffff;
          }
          if (uVar3 < 4) {
            return;
          }
          if (uVar5 < uVar3) {
            return;
          }
          if (uVar7 < uVar3) {
            return;
          }
          uVar7 = uVar7 - uVar3;
          puVar4 = (ushort *)((long)puVar4 + (ulong)(ushort)uVar3);
        }
      }
    }
  }
  return;
}

