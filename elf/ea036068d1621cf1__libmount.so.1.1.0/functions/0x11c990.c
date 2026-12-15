// 功能：功能未能确认；可见对 mnt_get_mtab_path、getpid 的调用。
// rea decompile_all
// name: mnt_has_regular_mtab
// address: 0x11c990
// body: available
// range: 0x11c990-0x11cb4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint mnt_has_regular_mtab(long *param_1,uint *param_2)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined1 auStack_80 [16];
  uint local_70;
  
  if ((param_1 == (long *)0x0) || (lVar5 = *param_1, lVar5 == 0)) {
    lVar5 = mnt_get_mtab_path();
    if (param_2 != (uint *)0x0) goto LAB_0011c9c0;
LAB_0011c9c4:
    if (param_1 != (long *)0x0) goto LAB_0011c9c8;
  }
  else {
    if (param_2 != (uint *)0x0) {
LAB_0011c9c0:
      *param_2 = 0;
      goto LAB_0011c9c4;
    }
LAB_0011c9c8:
    if (*param_1 == 0) {
      *param_1 = lVar5;
    }
  }
  pFVar1 = _stderr;
  if ((DAT_00154eac >> 8 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","UTILS");
    FUN_0011b108("mtab: %s",lVar5);
  }
  iVar3 = FUN_0013bd60(lVar5,auStack_80);
  if (iVar3 == 0) {
    if ((local_70 & 0xf000) == 0x8000) {
      if (param_2 != (uint *)0x0) {
        iVar3 = FUN_0011b1a4(lVar5,0);
        *param_2 = (uint)(iVar3 == 0);
      }
LAB_0011ca64:
      pFVar1 = _stderr;
      if ((DAT_00154eac >> 8 & 1) != 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","UTILS");
        FUN_0011b108("%s: writable",lVar5);
      }
      return 1;
    }
  }
  else if (param_2 != (uint *)0x0) {
    iVar3 = FUN_0011b1a4(lVar5,0);
    *param_2 = (uint)(iVar3 == 0);
    if (iVar3 == 0) goto LAB_0011ca64;
  }
  pFVar1 = _stderr;
  uVar4 = DAT_00154eac & 0x100;
  if ((DAT_00154eac >> 8 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","UTILS");
    FUN_0011b108("%s: irregular/non-writable",lVar5);
    uVar4 = 0;
  }
  return uVar4;
}

