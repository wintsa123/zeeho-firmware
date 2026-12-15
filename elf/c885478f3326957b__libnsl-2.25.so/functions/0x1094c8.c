// 功能：功能未能确认；可见对 __prepare_niscall、__nisbind_destroy 的调用。
// rea decompile_all
// name: FUN_001094c8
// address: 0x1094c8
// body: available
// range: 0x1094c8-0x10958b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x121f80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001094c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  directory_obj *local_50;
  undefined1 auStack_48 [72];
  
  puVar3 = PTR_00121f80;
  lVar2 = tpidr_el0;
  uVar1 = *(undefined4 *)(puVar3 + lVar2);
  local_50 = (directory_obj *)0x0;
  iVar4 = __prepare_niscall(param_1,&local_50,auStack_48,param_7);
  if (iVar4 == 0) {
    iVar4 = FUN_00108a08(auStack_48,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    __nisbind_destroy(auStack_48);
    nis_free_directory(local_50);
  }
  *(undefined4 *)(puVar3 + lVar2) = uVar1;
  return iVar4;
}

