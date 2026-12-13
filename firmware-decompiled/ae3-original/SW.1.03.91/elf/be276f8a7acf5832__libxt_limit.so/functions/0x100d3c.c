// 功能：功能未能确认；可见对 xt_xlate_add 的调用。
// rea decompile_all
// name: FUN_00100d3c
// address: 0x100d3c
// body: available
// range: 0x100d3c-0x100e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 928bd57c92f7571a0025faea33ccd08896d03e7daa9cbdcd9738e981b63b488c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00100d3c(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_2 + 8);
  xt_xlate_add(param_1,"limit rate");
  uVar1 = *(uint *)(lVar4 + 0x20);
  if (uVar1 == 0) {
    xt_xlate_add(0x7ff0000000000000,param_1,&DAT_00101363);
    goto LAB_00100d7c;
  }
  if (uVar1 < 0x2255101) {
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = 36000000 / uVar1;
    }
    if (uVar2 < 36000000 - uVar2 * uVar1) goto LAB_00100e38;
    if (uVar1 < 0x927c1) {
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = 600000 / uVar1;
      }
      if (uVar2 < 600000 - uVar2 * uVar1) goto LAB_00100e40;
      if (uVar1 < 0x2711) {
        uVar2 = 0;
        if (uVar1 != 0) {
          uVar2 = 10000 / uVar1;
        }
        iVar3 = (10000 - uVar2 * uVar1 <= uVar2) + 3;
      }
      else {
        iVar3 = 3;
      }
    }
    else {
LAB_00100e40:
      iVar3 = 2;
    }
  }
  else {
LAB_00100e38:
    iVar3 = 1;
  }
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = (uint)(&DAT_00111c78)[(ulong)(iVar3 - 1) * 4] / uVar1;
  }
  xt_xlate_add(param_1," %u/%s",uVar2,(&PTR_DAT_00111c70)[(ulong)(iVar3 - 1) * 2]);
LAB_00100d7c:
  if (*(int *)(lVar4 + 0x24) != 0) {
    xt_xlate_add(param_1," burst %u packets");
  }
  return 1;
}

