// 功能：功能未能确认；可见对 sendfile64 的调用。
// rea decompile_all
// name: FUN_004097c4
// address: 0x4097c4
// body: available
// range: 0x4097c4-0x4098ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004097c4(int param_1,int param_2,size_t param_3)

{
  size_t __count;
  bool bVar1;
  long lVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  size_t sVar6;
  int iVar7;
  undefined1 auStack_1000 [4096];
  
  if ((long)param_3 < 0) {
    param_3 = -param_3;
    if (param_1 < 0) {
      return -1;
    }
    bVar1 = true;
  }
  else {
    if (param_1 < 0) {
      return -1;
    }
    bVar1 = false;
    if (param_3 == 0) {
      iVar7 = 1;
      param_3 = 0x1000000;
      goto LAB_00409818;
    }
  }
  iVar7 = -1;
LAB_00409818:
  sVar6 = 0x1000000;
  lVar5 = 0;
  do {
    if (sVar6 == 0) {
LAB_00409828:
      sVar6 = param_3;
      if (0x1000 < (long)param_3) {
        sVar6 = 0x1000;
      }
      lVar2 = FUN_004099b4(param_1,auStack_1000,sVar6);
      if (lVar2 < 0) {
        pcVar4 = "read error";
LAB_004098ac:
        FUN_0040801c(pcVar4);
        return -1;
      }
      if (lVar2 == 0) {
        return lVar5;
      }
      if ((param_2 < 0) || (lVar3 = FUN_00409954(param_2,auStack_1000,lVar2), lVar2 <= lVar3)) {
        sVar6 = 0;
      }
      else {
        if (!bVar1) {
          pcVar4 = "write error";
          goto LAB_004098ac;
        }
        sVar6 = 0;
        param_2 = -1;
      }
    }
    else {
      __count = param_3;
      if ((long)sVar6 < (long)param_3) {
        __count = sVar6;
      }
      lVar2 = sendfile64(param_2,param_1,(__off64_t *)0x0,__count);
      if (lVar2 < 0) goto LAB_00409828;
      if (lVar2 == 0) {
        return lVar5;
      }
    }
    lVar5 = lVar5 + lVar2;
    if ((iVar7 == -1) && (param_3 = param_3 - lVar2, param_3 == 0)) {
      return lVar5;
    }
  } while( true );
}

