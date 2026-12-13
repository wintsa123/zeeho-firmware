// 功能：功能未能确认；可见对 open64 的调用。
// rea decompile_all
// name: gpgrt_fopen
// address: 0x10c4fc
// body: available
// range: 0x10c4fc-0x10c4ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long gpgrt_fopen(char *param_1,undefined8 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  code *pcStack_60;
  code *pcStack_58;
  code *pcStack_50;
  code *pcStack_48;
  code *pcStack_40;
  int iStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  long lStack_18;
  undefined4 auStack_10 [2];
  int iStack_8;
  
  lStack_18 = 0;
  iVar2 = FUN_00105f28(param_2,&iStack_24,&uStack_1c,&uStack_20);
  iVar3 = iStack_24;
  if (iVar2 == 0) {
    piVar4 = (int *)FUN_0010549c(0xc);
    if ((piVar4 == (int *)0x0) || (iVar3 = open64(param_1,iVar3,(ulong)uStack_20), iVar3 == -1)) {
      bVar1 = false;
      piVar5 = (int *)0x0;
      iVar2 = -1;
      FUN_00105e84(piVar4);
    }
    else {
      bVar1 = true;
      *piVar4 = iVar3;
      piVar4[1] = 0;
      auStack_10[0] = 1;
      pcStack_60 = FUN_00106c14;
      pcStack_58 = FUN_00106b94;
      pcStack_50 = FUN_00107538;
      pcStack_48 = FUN_00105e90;
      pcStack_40 = FUN_00105dc8;
      iStack_8 = iVar3;
      iVar2 = FUN_001075b0(&lStack_18,piVar4,auStack_10,1,&pcStack_60,iStack_24,uStack_1c,0);
      piVar5 = piVar4;
      if ((iVar2 == 0) && (lStack_18 != 0)) {
        FUN_00106dec(lStack_18 + 0x48,param_1,1);
      }
    }
  }
  else {
    piVar5 = (int *)0x0;
    bVar1 = false;
  }
  if (iVar2 == 0) {
    bVar1 = false;
  }
  if (bVar1) {
    FUN_00105e90(piVar5);
  }
  return lStack_18;
}

