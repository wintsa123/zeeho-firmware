// 功能：功能未能确认；可见对 nla_get_u32、nl_data_alloc_attr 的调用。
// rea decompile_all
// name: FUN_00122c78
// address: 0x122c78
// body: available
// range: 0x122c78-0x122d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00122c78(undefined8 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auStack_30 [8];
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  uVar2 = FUN_001470a4(auStack_30,5,param_1,&DAT_00169960);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  if (local_28 != 0) {
    uVar1 = nla_get_u32();
    *param_2 = uVar1;
    param_2[0xb] = param_2[0xb] | 1;
  }
  if (local_10 == 0) {
LAB_00122cf0:
    if (local_20 != 0) {
      lVar3 = nl_data_alloc_attr();
      *(long *)(param_2 + 4) = lVar3;
      if (lVar3 == 0) goto LAB_00122cd4;
      param_2[0xb] = param_2[0xb] | 4;
    }
    if (local_18 != 0) {
      nla_strlcpy(param_2 + 6,local_18,0x10);
      param_2[0xb] = param_2[0xb] | 8;
    }
    if (local_8 != 0) {
      uVar1 = nla_get_u32();
      param_2[10] = uVar1;
      param_2[0xb] = param_2[0xb] | 0x10;
    }
    uVar2 = 0;
  }
  else {
    lVar3 = nl_data_alloc_attr();
    *(long *)(param_2 + 2) = lVar3;
    if (lVar3 != 0) {
      param_2[0xb] = param_2[0xb] | 2;
      goto LAB_00122cf0;
    }
LAB_00122cd4:
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}

