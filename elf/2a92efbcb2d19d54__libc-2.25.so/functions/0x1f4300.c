// 功能：功能未能确认；可见对 geteuid 的调用。
// rea decompile_all
// name: key_decryptsession_pk
// address: 0x1f4300
// body: available
// range: 0x1f4300-0x1f439f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int key_decryptsession_pk(char *param_1,netobj *param_2,des_block *param_3)

{
  _struct_1944 _Var1;
  code *pcVar2;
  int iVar3;
  __uid_t _Var4;
  undefined8 *puVar5;
  int local_30;
  u_int32_t uStack_2c;
  u_int32_t uStack_28;
  char *local_20;
  undefined8 local_18;
  char *pcStack_10;
  _struct_1944 local_8;
  
  pcVar2 = __key_decryptsession_pk_LOCAL;
  local_18 = *(undefined8 *)param_2;
  pcStack_10 = param_2->n_bytes;
  local_8 = param_3->key;
  local_20 = param_1;
  if (__key_decryptsession_pk_LOCAL == (code *)0x0) {
    iVar3 = FUN_001f3fd0(7,xdr_cryptkeyarg2,&local_20,xdr_cryptkeyres,&local_30);
    if (iVar3 == 0) {
      return -1;
    }
  }
  else {
    _Var4 = geteuid();
    puVar5 = (undefined8 *)(*pcVar2)(_Var4,&local_20);
    local_30 = (int)*puVar5;
    uStack_2c = (u_int32_t)((ulong)*puVar5 >> 0x20);
    uStack_28 = *(u_int32_t *)(puVar5 + 1);
  }
  if (local_30 == 0) {
    _Var1.low = uStack_28;
    _Var1.high = uStack_2c;
    param_3->key = _Var1;
    return 0;
  }
  return -1;
}

