// 功能：功能未能确认；可见对 dsd_read_raw、memcmp 的调用。
// rea decompile_all
// name: FUN_001038ac
// address: 0x1038ac
// body: available
// range: 0x1038ac-0x1038af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8ef2e22111f72903fc50458f390a6fdca03863911c97470d3c5907ed2117243d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001038ac(undefined4 *param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 uStack_38;
  undefined1 auStack_34 [8];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 auStack_14 [8];
  undefined4 uStack_c;
  
  iVar1 = dsd_read_raw(&uStack_38,0x34,param_2);
  if (iVar1 != 0) {
    *param_1 = uStack_38;
    iVar1 = memcmp(param_1,&DAT_00105400,4);
    if (iVar1 == 0) {
      lVar2 = load64(auStack_34);
      *(long *)(param_1 + 2) = lVar2;
      if (lVar2 == 0x34) {
        param_1[8] = uStack_1c;
        param_1[9] = uStack_18;
        param_1[4] = uStack_2c;
        param_1[5] = uStack_28;
        param_1[6] = uStack_24;
        param_1[7] = uStack_20;
        uVar3 = load64(auStack_14);
        *(undefined8 *)(param_1 + 10) = uVar3;
        param_1[0xc] = uStack_c;
        return 1;
      }
    }
  }
  return 0;
}

