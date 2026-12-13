// 功能：读取 decorr_weights。
// rea decompile_all
// name: read_decorr_weights
// address: 0x102cd0
// body: available
// range: 0x102cd0-0x102dc3 inclusive
// range: 0x102dc8-0x102de3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7f50ab2e1f108de5cb9972e1c118d37605b360c0208594e627b92021b875a076
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 read_decorr_weights(long param_1,uint *param_2)

{
  undefined1 *puVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined1 *puVar8;
  uint uVar9;
  
  uVar9 = *param_2;
  if ((*(uint *)(param_1 + 0x18) & 0x40000004) == 0) {
    uVar9 = (int)uVar9 / 2;
  }
  iVar4 = *(int *)(param_1 + 0xa4);
  uVar6 = 0;
  if ((int)uVar9 <= iVar4) {
    uVar2 = param_1 + 0xbc;
    puVar8 = *(undefined1 **)(param_2 + 2);
    if (iVar4 == 0) {
      uVar7 = uVar2;
    }
    else {
      uVar7 = uVar2;
      do {
        *(undefined2 *)(uVar7 + 6) = 0;
        uVar3 = uVar7 + 0x48;
        *(undefined2 *)(uVar7 + 4) = 0;
        uVar7 = uVar3;
      } while (uVar3 != uVar2 + ((ulong)(iVar4 - 1) + 1) * 0x48);
      uVar7 = uVar2 + ((ulong)(iVar4 - 1) + 1) * 0x48;
    }
    uVar3 = uVar7 + (ulong)uVar9 * -0x48 + -0x48;
    while (uVar7 = uVar7 - 0x48, uVar2 <= uVar7) {
      while( true ) {
        if (uVar7 == uVar3) goto LAB_00102dac;
        uVar5 = restore_weight(*puVar8);
        uVar9 = *(uint *)(param_1 + 0x18);
        *(undefined2 *)(uVar7 + 4) = uVar5;
        if ((uVar9 & 0x40000004) == 0) break;
        uVar7 = uVar7 - 0x48;
        puVar8 = puVar8 + 1;
        if (uVar7 < uVar2) goto LAB_00102dac;
      }
      puVar1 = puVar8 + 1;
      puVar8 = puVar8 + 2;
      uVar5 = restore_weight(*puVar1);
      *(undefined2 *)(uVar7 + 6) = uVar5;
    }
LAB_00102dac:
    uVar6 = 1;
  }
  return uVar6;
}

