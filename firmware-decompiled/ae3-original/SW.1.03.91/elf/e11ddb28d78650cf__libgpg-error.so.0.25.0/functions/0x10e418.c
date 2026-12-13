// 功能：功能未能确认；可见对 __assert_fail、strlen 的调用。
// rea decompile_all
// name: FUN_0010e418
// address: 0x10e418
// body: available
// range: 0x10e418-0x10e82f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10e4a0 to 0x1041a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10e630 to 0x103f60 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10e7dc to 0x103c90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010e418(int param_1,int param_2,char *param_3,char *param_4,char *param_5,
                undefined8 *param_6)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  char *pcVar8;
  undefined *puVar9;
  ulong uVar10;
  char *pcVar11;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_8;
  
  if (param_5 == (char *)0x0) {
    bVar4 = false;
  }
  else {
    bVar4 = *param_5 == '\b';
  }
  if ((DAT_00126448 == 0) && (FUN_0010e2e8(0,0,0xffffffff), DAT_00126448 == 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("logstream","logging.c",0x389,"_gpgrt_logv_internal");
  }
  FUN_00108660(DAT_00126448);
  if ((DAT_00126454 != 0) && (param_1 != 1)) {
    FUN_00108ad8(10,DAT_00126448);
  }
  DAT_00126454 = 0;
  iVar5 = FUN_0010d79c(param_1,bVar4);
  if (bVar4 != false) {
    param_5 = param_5 + 1;
  }
  if (param_5 == (char *)0x0) {
LAB_0010e6e8:
    if (param_3 == (char *)0x0) {
      if (param_1 != 5) goto LAB_0010e604;
      if (DAT_00126454 == 0) goto LAB_0010e7d0;
LAB_0010e7c4:
      FUN_00108ad8(10,DAT_00126448);
      goto LAB_0010e7d0;
    }
    if (DAT_00126454 != 0) goto LAB_0010e580;
  }
  else {
    if (param_4 != (char *)0x0) {
      FUN_00108f10(param_4,DAT_00126448);
      sVar7 = strlen(param_4);
      iVar5 = iVar5 + (int)sVar7;
    }
    if (param_2 == 0) {
      local_30 = *param_6;
      uStack_28 = param_6[1];
      local_20 = param_6[2];
      uStack_18 = param_6[3];
      local_8 = 0;
      iVar6 = FUN_00109548(DAT_00126448,FUN_0010df18,&local_8,param_5,&local_30);
      if (0 < iVar6) goto LAB_0010e6bc;
    }
    else {
      pcVar11 = param_5;
      while (pcVar8 = strchr(pcVar11,10), lVar3 = DAT_00126448, pcVar8 != (char *)0x0) {
        if (param_5 == pcVar11) {
          iVar6 = 0;
        }
        else if ((DAT_0012645c != 0) || (iVar6 = 0, DAT_00126450 != 0)) {
          sVar7 = strlen(&DAT_00126460);
          iVar6 = (int)sVar7 + 2;
        }
        iVar6 = FUN_001095ec(lVar3,"%*s%.*s",iVar6,&DAT_00111985,((int)pcVar8 - (int)pcVar11) + 1,
                             pcVar11);
        if (0 < iVar6) {
          iVar5 = iVar5 + iVar6;
        }
        pcVar11 = pcVar8 + 1;
      }
      FUN_00108f10(pcVar11,DAT_00126448);
      sVar7 = strlen(pcVar11);
      iVar6 = (int)sVar7;
LAB_0010e6bc:
      iVar5 = iVar5 + iVar6;
    }
    if ((*param_5 == '\0') || (sVar7 = strlen(param_5), param_5[sVar7 - 1] == '\n'))
    goto LAB_0010e6e8;
    DAT_00126454 = 1;
    if (param_3 == (char *)0x0) {
      if (param_1 != 5) goto LAB_0010e604;
      goto LAB_0010e7c4;
    }
LAB_0010e580:
    FUN_00108ad8(10,DAT_00126448);
    DAT_00126454 = 0;
    iVar5 = 0;
  }
  iVar6 = FUN_0010d79c(param_1,bVar4);
  FUN_00108f10(&DAT_00114bc4,DAT_00126448);
  iVar5 = iVar5 + iVar6 + 3;
  DAT_00126454 = 1;
  while( true ) {
    pcVar11 = param_3 + 1;
    cVar2 = *param_3;
    if (cVar2 == '\0') break;
    DAT_00126454 = 1;
    param_3 = pcVar11;
    if (cVar2 == '\\') {
      puVar9 = &DAT_00114bc8;
LAB_0010e714:
      FUN_00108f10(puVar9);
      iVar5 = iVar5 + 2;
    }
    else {
      if (cVar2 == '\r') {
        puVar9 = &DAT_00114bcb;
        goto LAB_0010e714;
      }
      if (cVar2 == '\n') {
        FUN_00108f10(&DAT_00114bce);
        if (*pcVar11 == '\0') {
          iVar5 = 0;
          DAT_00126454 = 0;
        }
        else {
          iVar5 = FUN_0010d79c(param_1,bVar4);
          iVar5 = iVar5 + 3;
          FUN_00108f10(&DAT_00114bc4,DAT_00126448);
        }
      }
      else {
        if (((*(byte *)(DAT_00126448 + 2) & 1) == 0) ||
           (uVar10 = *(ulong *)(DAT_00126448 + 0x20), *(ulong *)(DAT_00126448 + 0x10) <= uVar10)) {
          FUN_00108ad8();
        }
        else {
          plVar1 = (long *)(DAT_00126448 + 8);
          *(ulong *)(DAT_00126448 + 0x20) = uVar10 + 1;
          *(char *)(*plVar1 + uVar10) = cVar2;
        }
        iVar5 = iVar5 + 1;
      }
    }
  }
  if (DAT_00126454 != 0) {
    iVar5 = 0;
    FUN_00108ad8(10);
    DAT_00126454 = 0;
  }
  if (param_1 != 5) {
LAB_0010e604:
    if (param_1 == 6) {
      if (DAT_00126454 != 0) {
        FUN_00108ad8(10,DAT_00126448);
      }
      FUN_001086a4(DAT_00126448);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_001086a4();
    if ((param_1 == 4) && (DAT_001264cc < 30000)) {
      DAT_001264cc = DAT_001264cc + 1;
    }
    return iVar5;
  }
LAB_0010e7d0:
  FUN_001086a4(DAT_00126448);
                    /* WARNING: Subroutine does not return */
  exit(2);
}

