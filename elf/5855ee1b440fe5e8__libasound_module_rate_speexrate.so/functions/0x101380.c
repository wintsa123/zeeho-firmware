// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_00101380
// address: 0x101380
// body: available
// range: 0x101380-0x10142f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d77ad59a47b631502c190de9814857e414c77e49275c7bcb0c269ba9c1c4bc7c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00101380(int param_1,undefined8 *param_2,undefined8 *param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  puVar3 = calloc(1,0x10);
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = 0xfffffff4;
  }
  else {
    *puVar3 = param_4;
    *param_2 = puVar3;
    puVar1 = PTR_FUN_00114090;
    uVar4 = 0;
    *param_3 = PTR_LAB_00114088;
    param_3[1] = puVar1;
    puVar1 = PTR_LAB_001140a0;
    param_3[2] = PTR_LAB_00114098;
    param_3[3] = puVar1;
    uVar2 = DAT_001140b0;
    param_3[4] = PTR_FUN_001140a8;
    param_3[5] = uVar2;
    puVar1 = PTR_FUN_001140c0;
    param_3[6] = PTR_FUN_001140b8;
    param_3[7] = puVar1;
    uVar2 = DAT_001140d0;
    if (param_1 == 0x10001) {
      param_3[8] = PTR_FUN_001140c8;
      return uVar4;
    }
    param_3[8] = PTR_FUN_001140c8;
    param_3[9] = uVar2;
    puVar1 = PTR_LAB_001140e0;
    param_3[10] = PTR_LAB_001140d8;
    param_3[0xb] = puVar1;
  }
  return uVar4;
}

