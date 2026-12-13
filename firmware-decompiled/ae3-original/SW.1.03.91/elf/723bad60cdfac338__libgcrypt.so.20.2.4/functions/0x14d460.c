// 功能：功能未能确认；可见对 gpg_err_code_from_syserror 的调用。
// rea decompile_all
// name: FUN_0014d460
// address: 0x14d460
// body: available
// range: 0x14d460-0x14d58f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014d460(undefined8 *param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  byte *pbVar2;
  long lVar3;
  uint local_44;
  undefined8 local_40;
  undefined8 local_38;
  ulong local_30;
  byte *local_28;
  undefined8 local_20;
  undefined8 local_18;
  ulong local_10;
  long local_8;
  
  iVar1 = *(int *)(param_3 + 0xc);
  *param_1 = 0;
  if (iVar1 + 7U >> 3 == 0x20) {
    pbVar2 = (byte *)FUN_0010f8a0(2,0x20);
    if (pbVar2 != (byte *)0x0) {
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = (byte *)0x0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      lVar3 = FUN_00165794(param_2,0,&local_44,0);
      if (lVar3 != 0) {
        local_30 = (ulong)(0x20 - local_44);
        local_10 = (ulong)local_44;
        if (0x1f < local_44) {
          local_30 = 0;
        }
        local_18 = 0;
        local_38 = 0;
        local_28 = pbVar2;
        local_8 = lVar3;
        iVar1 = FUN_0011fbcc(10,0,pbVar2,&local_40,2);
        FUN_0010f0e4(lVar3);
        if (iVar1 == 0) {
          FUN_0014cbf0(pbVar2,0x20);
          *param_1 = pbVar2;
          *pbVar2 = *pbVar2 & 0x3f | 0x40;
          pbVar2[0x1f] = pbVar2[0x1f] & 0xf8;
          return 0;
        }
        FUN_0010f0e4(pbVar2);
        return iVar1;
      }
      FUN_0010f0e4(pbVar2);
    }
    iVar1 = gpg_err_code_from_syserror();
  }
  else {
    iVar1 = 0x3f;
  }
  return iVar1;
}

