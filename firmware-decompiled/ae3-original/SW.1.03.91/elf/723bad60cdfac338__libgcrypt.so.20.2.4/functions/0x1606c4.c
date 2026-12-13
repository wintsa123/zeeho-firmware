// 功能：功能未能确认；可见对 gpg_err_code_from_syserror、getpid 的调用。
// rea decompile_all
// name: FUN_001606c4
// address: 0x1606c4
// body: available
// range: 0x1606c4-0x1607bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001606c4(uint param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  __pid_t _Var3;
  ulong uVar4;
  undefined4 local_4;
  
  local_4 = 0;
  if (param_1 == 0) {
    if (DAT_001aaad0 != 0) {
      uVar4 = (ulong)DAT_001aaad8;
      goto LAB_00160700;
    }
    uVar4 = 0x1040;
  }
  else {
    uVar4 = (ulong)param_1;
  }
  DAT_001aaad8 = (uint)uVar4;
LAB_00160700:
  iVar2 = FUN_0015fa38(uVar4,&local_4);
  if (iVar2 == 0) {
    if (DAT_001aaad0 == 0) {
      DAT_001aaad0 = FUN_0010f8a0(1,0x58);
      if (DAT_001aaad0 == 0) {
        iVar2 = gpg_err_code_from_syserror();
        return iVar2;
      }
    }
    else {
      FUN_0015fab8();
    }
    iVar2 = FUN_00160538(DAT_001aaad0,param_2,local_4,uVar4 >> 0x1c & 1);
    lVar1 = DAT_001aaad0;
    if (iVar2 == 0) {
      _Var3 = getpid();
      *(__pid_t *)(lVar1 + 0x3c) = _Var3;
    }
    else {
      FUN_001145d4("random-drbg.c",0x6fe,"_drbg_init_internal",0,"DRBG cannot be initialized");
    }
  }
  return iVar2;
}

