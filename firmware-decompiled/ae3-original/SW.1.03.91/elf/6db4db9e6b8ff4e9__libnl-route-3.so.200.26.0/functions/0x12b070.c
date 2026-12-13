// 功能：功能未能确认；可见对 nla_nest_start、nla_put 的调用。
// rea decompile_all
// name: FUN_0012b070
// address: 0x12b070
// body: available
// range: 0x12b070-0x12b22b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012b070(undefined8 param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined4 local_4;
  
  puVar3 = *(undefined1 **)(param_2 + 0x440);
  lVar2 = nla_nest_start(param_1,2);
  if (lVar2 == 0) {
    return 0xfffffff7;
  }
  if ((*(uint *)(puVar3 + 0x30) & 1) != 0) {
    local_4 = *(undefined4 *)(puVar3 + 8);
    iVar1 = nla_put(param_1,1,4);
    if (iVar1 < 0) {
      return 0;
    }
  }
  if ((((*(uint *)(puVar3 + 0x30) >> 1 & 1) == 0) ||
      (iVar1 = nla_put(param_1,2,0x10,puVar3 + 0x10), -1 < iVar1)) &&
     (((*(uint *)(puVar3 + 0x30) >> 2 & 1) == 0 ||
      (iVar1 = nla_put(param_1,3,0x10,puVar3 + 0x20), -1 < iVar1)))) {
    if ((*(uint *)(puVar3 + 0x30) >> 3 & 1) != 0) {
      local_4 = CONCAT31(local_4._1_3_,*puVar3);
      iVar1 = nla_put(param_1,4,1,&local_4);
      if (iVar1 < 0) {
        return 0;
      }
    }
    if ((*(uint *)(puVar3 + 0x30) >> 4 & 1) != 0) {
      local_4 = CONCAT31(local_4._1_3_,puVar3[1]);
      iVar1 = nla_put(param_1,5,1,&local_4);
      if (iVar1 < 0) {
        return 0;
      }
    }
    if ((*(uint *)(puVar3 + 0x30) >> 5 & 1) != 0) {
      local_4 = CONCAT31(local_4._1_3_,puVar3[2]);
      iVar1 = nla_put(param_1,6,1,&local_4);
      if (iVar1 < 0) {
        return 0;
      }
    }
    if ((*(uint *)(puVar3 + 0x30) >> 6 & 1) != 0) {
      local_4 = *(undefined4 *)(puVar3 + 4);
      iVar1 = nla_put(param_1,8,4,&local_4);
      if (iVar1 < 0) {
        return 0;
      }
    }
    if ((*(uint *)(puVar3 + 0x30) >> 8 & 1) != 0) {
      local_4 = *(undefined4 *)(puVar3 + 0xc);
      iVar1 = nla_put(param_1,7,4,&local_4);
      if (iVar1 < 0) {
        return 0;
      }
    }
    if ((*(uint *)(puVar3 + 0x30) >> 7 & 1) == 0) {
      local_4._0_1_ = 0;
    }
    else {
      local_4._0_1_ = puVar3[3];
    }
    iVar1 = nla_put(param_1,9,1,&local_4);
    if (-1 < iVar1) {
      nla_nest_end(param_1,lVar2);
    }
  }
  return 0;
}

