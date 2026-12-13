// 功能：功能未能确认；可见对 strcpy、isatty 的调用。
// rea decompile_all
// name: FUN_0042fc80
// address: 0x42fc80
// body: available
// range: 0x42fc80-0x42ff0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0042fc80(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  char *__src;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long local_18;
  char acStack_10 [16];
  
  local_18 = 0;
  FUN_0047c67c(param_2,"Zo:*aAdefl",&local_18);
  if (local_18 == 0) {
    strcpy(acStack_10,"pid,user,args");
    FUN_0042fa3c(acStack_10);
  }
  else {
    do {
      FUN_00480a0c(&local_18);
      FUN_0042fa3c();
    } while (local_18 != 0);
  }
  DAT_004be088._0_4_ = 0x800;
  iVar1 = isatty(1);
  if (iVar1 != 0) {
    iVar1 = FUN_004088f8(0);
    DAT_004be088._0_4_ = iVar1 - 1;
    if (0x800 < (uint)DAT_004be088) {
      DAT_004be088._0_4_ = 0x800;
    }
  }
  lVar5 = 0;
  iVar1 = 0;
  do {
    iVar4 = (int)lVar5;
    if ((int)DAT_004be070 <= iVar4) goto LAB_0042fd70;
    lVar7 = lVar5 * 0x20;
    lVar6 = DAT_004be068 + lVar7;
    DAT_004be078._0_4_ = (uint)DAT_004be078 | *(uint *)(lVar6 + 0x18);
    if (**(char **)(lVar6 + 8) != '\0') {
      DAT_004be070._4_4_ = 1;
    }
    lVar5 = lVar5 + 1;
    iVar1 = iVar1 + *(ushort *)(DAT_004be068 + lVar7) + 1;
  } while ((int)(iVar1 - (uint)DAT_004be088) < 1);
  DAT_004be070._0_4_ = iVar4 + 1;
LAB_0042fd70:
  pcVar2 = (char *)FUN_00408b4c((long)(iVar1 + 1));
  _DAT_004be080 = pcVar2;
  if (DAT_004be070._4_4_ != 0) {
    if ((int)DAT_004be070 != 0) {
      lVar5 = 0;
      while( true ) {
        lVar6 = lVar5 * 0x20;
        iVar1 = (int)lVar5;
        lVar5 = lVar5 + 1;
        __src = *(char **)(DAT_004be068 + lVar6 + 8);
        if ((int)DAT_004be070 == iVar1 + 1) break;
        iVar1 = sprintf(pcVar2,"%-*s ",(uint)*(ushort *)(DAT_004be068 + lVar6),__src);
        pcVar2 = pcVar2 + iVar1;
      }
      strcpy(pcVar2,__src);
    }
    printf("%.*s\n",(uint)DAT_004be088,_DAT_004be080);
  }
  lVar5 = 0;
  while (lVar5 = FUN_004822b0(lVar5,(uint)DAT_004be078), lVar5 != 0) {
    if ((int)DAT_004be070 != 0) {
      lVar6 = 0;
      pcVar2 = _DAT_004be080;
      while( true ) {
        lVar7 = lVar6 * 0x20;
        (**(code **)(DAT_004be068 + lVar7 + 0x10))
                  (pcVar2,*(undefined2 *)(DAT_004be068 + lVar7),lVar5);
        if (*pcVar2 == '\0') {
          pcVar2[0] = '-';
          pcVar2[1] = '\0';
        }
        sVar3 = strlen(pcVar2);
        iVar1 = (int)lVar6;
        lVar6 = lVar6 + 1;
        if ((int)DAT_004be070 == iVar1 + 1) break;
        iVar1 = sprintf(pcVar2 + (int)sVar3,"%*s",
                        (ulong)(((uint)*(ushort *)(DAT_004be068 + lVar7) - (int)sVar3) + 1),
                        &DAT_004abdba);
        pcVar2 = pcVar2 + (int)sVar3 + iVar1;
      }
    }
    printf("%.*s\n",(uint)DAT_004be088,_DAT_004be080);
  }
  return 0;
}

