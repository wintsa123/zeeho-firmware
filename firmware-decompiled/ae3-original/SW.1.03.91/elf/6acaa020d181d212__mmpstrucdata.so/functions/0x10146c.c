// 功能：功能未能确认；可见对 fjson_object_new_string、fjson_object_object_add 的调用。
// rea decompile_all
// name: FUN_0010146c
// address: 0x10146c
// body: available
// range: 0x10146c-0x1015c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9a409086e1166bbe34e6e1658655ee6aaf8ded55b6f071f7d4c9d2273aaafa5
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010146c(long param_1,undefined8 param_2,int *param_3,undefined8 param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  int local_802c;
  undefined1 auStack_8028 [40];
  char local_8000 [32768];
  
  local_802c = *param_3;
  iVar3 = FUN_001013c4(param_1,param_2,&local_802c,auStack_8028);
  if (iVar3 == 0) {
    if ((*(char *)(param_1 + local_802c) == '=') && (*(char *)(param_1 + (local_802c + 1)) == '\"'))
    {
      local_802c = local_802c + 2;
      iVar3 = 0;
      while( true ) {
        cVar2 = *(char *)(param_1 + local_802c);
        if (((int)param_2 <= local_802c) || (cVar2 == '\"')) break;
        iVar1 = local_802c + 1;
        iVar5 = iVar3 + 1;
        if ((cVar2 == '\\') && ((int)param_2 != iVar1)) {
          cVar2 = *(char *)(param_1 + iVar1);
          if ((cVar2 == '\"') || (cVar2 == '\\')) {
            local_8000[iVar3] = cVar2;
          }
          else if (cVar2 == ']') {
            local_8000[iVar3] = '\"';
          }
          else {
            local_8000[iVar3] = '\\';
            local_8000[iVar5] = cVar2;
            iVar5 = iVar3 + 2;
          }
          local_802c = local_802c + 2;
        }
        else {
          local_8000[iVar3] = cVar2;
          local_802c = iVar1;
        }
        iVar3 = iVar5;
      }
      local_8000[iVar3] = '\0';
      if (cVar2 == '\"') {
        local_802c = local_802c + 1;
        uVar4 = fjson_object_new_string();
        fjson_object_object_add(param_4,auStack_8028,uVar4);
        *param_3 = local_802c;
        return 0;
      }
    }
    iVar3 = -0x92d;
  }
  return iVar3;
}

