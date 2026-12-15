// 功能：功能未能确认；可见对 time、isatty 的调用。
// rea decompile_all
// name: FUN_0045e028
// address: 0x45e028
// body: available
// range: 0x45e028-0x45e317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0045e028(undefined8 param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  char *__s1;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  char *local_8;
  
  local_8 = "always";
  DAT_004be068._0_4_ = 0;
  DAT_004be068._4_4_ = 0;
  DAT_004be070 = 0x5000000000;
  DAT_004be078 = 0;
  time(&DAT_004be078);
  iVar1 = FUN_004088f8(0);
  DAT_004be070 = CONCAT44(iVar1 + -1,(undefined4)DAT_004be070);
  uVar2 = FUN_0047c6f8(param_2,"^Cadi1lgnsxAkFpRQctuSXrvLHhT:w:","full-time",0,0x4be074,&local_8);
  iVar1 = isatty(1);
  if ((iVar1 != 0) &&
     ((__s1 = getenv("LS_COLORS"), __s1 == (char *)0x0 ||
      ((*__s1 != '\0' && (iVar1 = strcmp(__s1,"none"), iVar1 != 0)))))) {
    DAT_004be068._0_4_ = 1;
  }
  if ((uVar2 >> 0x1e & 1) != 0) {
    if (*local_8 == 'n') {
      DAT_004be068._0_4_ = 0;
    }
    else {
      uVar3 = FUN_00407df0("always");
      switch(uVar3) {
      case 3:
      case 4:
      case 5:
        iVar1 = isatty(1);
        if (iVar1 == 0) break;
      case 0:
      case 1:
      case 2:
        DAT_004be068._0_4_ = 1;
      }
    }
  }
  if ((uVar2 >> 2 & 1) != 0) {
    DAT_004be484 = DAT_004be484 & 0xffffbfff;
  }
  if (((uVar2 >> 5 & 1) == 0) && ((uVar2 & 0x50000) != 0)) {
    DAT_004be484 = DAT_004be484 | 0x20000;
  }
  if ((DAT_004be484 & 0x231) == 0) {
    iVar1 = isatty(1);
    uVar2 = 0x10;
    if (iVar1 != 0) {
      uVar2 = 1;
    }
    DAT_004be484 = DAT_004be484 | uVar2;
  }
  plVar9 = (long *)(param_2 + (long)optind * 8);
  if (*(long *)(param_2 + (long)optind * 8) == 0) {
    plVar9 = plVar9 + -1;
    *plVar9 = (long)&DAT_004a3173;
  }
  if (plVar9[1] != 0) {
    DAT_004be070 = CONCAT44(DAT_004be070._4_4_,1);
  }
  iVar1 = 0;
  lVar11 = 0;
  do {
    plVar10 = plVar9 + 1;
    uVar2 = DAT_004be484 >> 0x18 & 1;
    if ((DAT_004be484 & 0x1120) == 0) {
      uVar2 = 1;
    }
    lVar5 = FUN_0045d4f0(*plVar9,*plVar9,uVar2);
    if (lVar5 != 0) {
      *(long *)(lVar5 + 0x10) = lVar11;
      iVar1 = iVar1 + 1;
      lVar11 = lVar5;
    }
    plVar9 = plVar10;
  } while (*plVar10 != 0);
  if (iVar1 != 0) {
    lVar5 = FUN_0045d440(iVar1);
    uVar6 = 0;
    while( true ) {
      *(long *)(lVar5 + uVar6 * 8) = lVar11;
      lVar11 = *(long *)(lVar11 + 0x10);
      if (lVar11 == 0) break;
      uVar6 = (ulong)((int)uVar6 + 1);
    }
    if ((DAT_004be484 >> 2 & 1) == 0) {
      uVar7 = FUN_0045d458(lVar5,1);
      uVar8 = FUN_0045d458(lVar5,0);
      iVar4 = FUN_0045d3c8(lVar5,1);
      iVar1 = iVar1 - iVar4;
      if (iVar1 != 0) {
        FUN_0045d6a4(uVar8,iVar1);
        FUN_0045dbf0(uVar8,iVar1);
      }
      if (iVar4 != 0) {
        FUN_0045d6a4(uVar7,iVar4);
        FUN_0045ddb4(uVar7,iVar1 == 0);
      }
    }
    else {
      FUN_0045d6a4(lVar5,iVar1);
      FUN_0045dbf0(lVar5,iVar1);
    }
  }
  return DAT_004be068._4_4_;
}

