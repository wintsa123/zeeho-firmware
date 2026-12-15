// 功能：功能未能确认；可见对 CsrPmemAlloc、rfc_find_chan_by_id 的调用。
// rea decompile_all
// name: rfc_dlc_new
// address: 0x4f49a4
// body: available
// range: 0x4f49a4-0x4f4ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
rfc_dlc_new(long *param_1,undefined1 param_2,undefined2 param_3,undefined8 param_4,char param_5,
           undefined2 param_6)

{
  ushort uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  
  puVar2 = (undefined8 *)CsrPmemAlloc(0xb0);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0;
  puVar2[0x14] = 0;
  puVar2[0x15] = 0;
  if (puVar2 == (undefined8 *)0x0) {
    return 0;
  }
  puVar2[0x10] = param_4;
  *(undefined1 *)((long)puVar2 + 10) = 0;
  *(undefined2 *)(puVar2 + 1) = param_3;
  lVar4 = param_1[1];
  do {
    uVar1 = *(short *)(*param_1 + 0x18) + 1U | 0xc000;
    *(ushort *)(*param_1 + 0x18) = uVar1;
    rfc_find_chan_by_id(param_1,uVar1);
  } while (param_1[2] != 0);
  param_1[1] = lVar4;
  *(ushort *)(puVar2 + 0xd) = uVar1;
  *(undefined1 *)((long)puVar2 + 0xb) = param_2;
  *(undefined2 *)((long)puVar2 + 0xc) = param_6;
  if (param_5 != '\0') {
    *(ushort *)(puVar2 + 0xc) = *(ushort *)(puVar2 + 0xc) | 0x80;
  }
  rfc_precalc_fcs_values(puVar2);
  puVar2[0xf] = &PTR_rfc_send_dataread_ind_006eac30;
  puVar3 = *(undefined8 **)(param_1[1] + 0x80);
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)(param_1[1] + 0x80);
  }
  else {
    while ((undefined8 *)*puVar3 != (undefined8 *)0x0) {
      puVar3 = (undefined8 *)*puVar3;
    }
  }
  *puVar3 = puVar2;
  param_1[2] = (long)puVar2;
  return 1;
}

