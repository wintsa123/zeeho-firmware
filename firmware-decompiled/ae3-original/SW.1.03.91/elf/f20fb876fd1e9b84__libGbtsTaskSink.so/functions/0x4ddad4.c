// 功能：功能未能确认；可见对 CsrPmemAlloc、sm_data_sign_stage1 的调用。
// rea decompile_all
// name: sm_handle_data_sign_req
// address: 0x4ddad4
// body: available
// range: 0x4ddad4-0x4ddc0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sm_handle_data_sign_req(undefined8 *param_1)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  puVar3 = (undefined8 *)CsrPmemAlloc(0x60);
  puVar1 = puVar3 + 5;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  puVar3[9] = 0;
  puVar3[10] = 0;
  puVar3[0xb] = 0;
  uVar4 = param_1[1];
  *puVar3 = *param_1;
  puVar3[1] = uVar4;
  uVar4 = param_1[3];
  puVar3[2] = param_1[2];
  puVar3[3] = uVar4;
  puVar3[4] = param_1[4];
  cVar2 = sm_data_sign_stage1(puVar3,puVar1);
  if (cVar2 == '\0') {
    CsrPmemFree(puVar3);
    return;
  }
  if (*(char *)((long)puVar3 + 0x12) == '\0') {
    if (*(char *)(puVar3 + 4) != '\0') {
LAB_004ddbf8:
      FUN_004dd148(puVar3);
      return;
    }
  }
  else {
    uVar4 = read_uint32();
    cVar2 = dm_sm_verify_counter(uVar4,(long)puVar3 + 4);
    *(char *)(puVar3 + 4) = cVar2;
    if (cVar2 != '\0') goto LAB_004ddbf8;
    if (*(char *)((long)puVar3 + 0x12) != '\0') {
      FUN_004dd04c(puVar3 + 7,puVar1,0,puVar3,0x10);
      return;
    }
  }
  *(undefined2 *)((long)puVar3 + 0x2a) = 1;
  FUN_004dd04c(puVar1,&DAT_007364ee,0,puVar3,0xf);
  return;
}

