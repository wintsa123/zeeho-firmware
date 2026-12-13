// 功能：功能未能确认；检查函数指针 DAT_001264b8 是否为空。
// rea decompile_all
// name: FUN_0010d79c
// address: 0x10d79c
// body: available
// range: 0x10d79c-0x10da5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010d79c(int param_1,int param_2)

{
  long *plVar1;
  char *pcVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  __pid_t _Var6;
  tm *ptVar7;
  size_t sVar8;
  ulong uVar9;
  time_t local_8;
  
  if (param_1 == 1) {
    iVar4 = 0;
    goto switchD_0010d990_caseD_0;
  }
  iVar4 = 0;
  if (DAT_00126458 != 0) {
    if (DAT_00126450 == 0) {
      local_8 = time((time_t *)0x0);
      ptVar7 = localtime(&local_8);
      iVar4 = FUN_001095ec(DAT_00126448,"%04d-%02d-%02d %02d:%02d:%02d ",ptVar7->tm_year + 0x76c,
                           ptVar7->tm_mon + 1,ptVar7->tm_mday,ptVar7->tm_hour,ptVar7->tm_min,
                           ptVar7->tm_sec);
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0;
    }
  }
  if ((DAT_0012645c != 0) || (DAT_00126450 != 0)) {
    FUN_00108f10(&DAT_00126460,DAT_00126448);
    sVar8 = strlen(&DAT_00126460);
    iVar4 = iVar4 + (int)sVar8;
  }
  if ((DAT_001264b0 != 0) || (DAT_00126450 != 0)) {
    if (DAT_001264b8 == (code *)0x0) {
LAB_0010d99c:
      lVar3 = DAT_00126448;
      _Var6 = getpid();
      iVar5 = FUN_001095ec(lVar3,&DAT_00114a89,_Var6);
    }
    else {
      iVar5 = (*DAT_001264b8)(&local_8);
      lVar3 = DAT_00126448;
      if (iVar5 == 0) goto LAB_0010d99c;
      pcVar2 = "[%u.%lu]";
      if (iVar5 != 1) {
        pcVar2 = "[%u.%lx]";
      }
      _Var6 = getpid();
      iVar5 = FUN_001095ec(lVar3,pcVar2,_Var6,local_8);
    }
    if (0 < iVar5) {
      iVar4 = iVar4 + iVar5;
    }
  }
  if (((DAT_00126458 == 0) && ((DAT_0012645c != 0 || (DAT_001264b0 != 0)))) || (DAT_00126450 != 0))
  {
    if (((*(byte *)(DAT_00126448 + 2) & 1) == 0) ||
       (uVar9 = *(ulong *)(DAT_00126448 + 0x20), *(ulong *)(DAT_00126448 + 0x10) <= uVar9)) {
      FUN_00108ad8(0x3a);
    }
    else {
      plVar1 = (long *)(DAT_00126448 + 8);
      *(ulong *)(DAT_00126448 + 0x20) = uVar9 + 1;
      *(undefined1 *)(*plVar1 + uVar9) = 0x3a;
    }
    iVar4 = iVar4 + 1;
  }
  if ((param_2 == 0) &&
     ((((DAT_00126458 != 0 || (DAT_0012645c != 0)) || (DAT_001264b0 != 0)) || (DAT_00126450 != 0))))
  {
    if (((*(byte *)(DAT_00126448 + 2) & 1) == 0) ||
       (uVar9 = *(ulong *)(DAT_00126448 + 0x20), *(ulong *)(DAT_00126448 + 0x10) <= uVar9)) {
      FUN_00108ad8(0x20);
    }
    else {
      plVar1 = (long *)(DAT_00126448 + 8);
      *(ulong *)(DAT_00126448 + 0x20) = uVar9 + 1;
      *(undefined1 *)(*plVar1 + uVar9) = 0x20;
    }
    iVar4 = iVar4 + 1;
  }
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
    break;
  case 5:
    iVar4 = iVar4 + 7;
    FUN_00108f10("Fatal: ",DAT_00126448);
    break;
  case 6:
    iVar4 = iVar4 + 0xd;
    FUN_00108f10("Ohhhh jeeee: ",DAT_00126448);
    break;
  case 7:
    iVar4 = iVar4 + 5;
    FUN_00108f10("DBG: ",DAT_00126448);
    break;
  default:
    iVar5 = FUN_001095ec(DAT_00126448,"[Unknown log level %d]: ",param_1);
    if (0 < iVar5) {
      iVar4 = iVar4 + iVar5;
    }
  }
switchD_0010d990_caseD_0:
  return iVar4;
}

