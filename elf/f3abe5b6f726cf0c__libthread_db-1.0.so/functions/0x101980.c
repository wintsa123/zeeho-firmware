// 功能：功能未能确认；可见对 write、ps_pdread 的调用。
// rea decompile_all
// name: td_ta_new
// address: 0x101980
// body: available
// range: 0x101980-0x101aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8508d42fe1d19ac7c3229c02e70866428ccce422c6faed072db192f404b30957
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 td_ta_new(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int local_10;
  char local_c;
  undefined8 local_8;
  
  if (DAT_001172d8 != 0) {
    write(2,"td_ta_new\n",10);
  }
  iVar1 = FUN_00104620(param_1,"libpthread.so.0",0x17,&local_8);
  if (iVar1 != 0) {
    return 0xc;
  }
  iVar1 = ps_pdread(param_1,local_8,&local_10,5);
  uVar3 = 1;
  if (iVar1 == 0) {
    if ((local_10 != 0x35322e32) || (local_c != '\0')) {
      return 0x16;
    }
    puVar2 = calloc(1,0x2a0);
    *param_2 = puVar2;
    uVar3 = 0x12;
    if (puVar2 != (undefined8 *)0x0) {
      puVar2[2] = param_1;
      *puVar2 = PTR_LOOP_00117090;
      puVar2[1] = &PTR_LOOP_00117090;
      *(undefined8 **)(PTR_LOOP_00117090 + 8) = puVar2;
      DataMemoryBarrier(2,3);
      PTR_LOOP_00117090 = (undefined *)puVar2;
      return 0;
    }
  }
  return uVar3;
}

