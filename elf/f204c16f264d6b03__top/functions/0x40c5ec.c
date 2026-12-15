// 功能：功能未能确认；可见对 snprintf、strlen 的调用。
// rea decompile_all
// name: FUN_0040c5ec
// address: 0x40c5ec
// body: available
// range: 0x40c5ec-0x40c853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040c5ec(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  size_t sVar8;
  char *param6;
  char *param3;
  undefined8 uVar9;
  long lVar10;
  undefined *puVar11;
  char acStack_800 [2048];
  
  if ((param_1 == 0x26 || param_1 == 0x6e) && (**(char **)(DAT_00425558 + 0x30) == '\0')) {
    uVar9 = DAT_0044b8f0;
  }
  else {
    if (param_1 == 0x4c || param_1 == 0x2f) {
      pcVar7 = (char *)FUN_00409680(DAT_0044b908);
      if (*pcVar7 == '\x1b') {
        return;
      }
      snprintf(*(char **)(DAT_00425558 + 0x30),0x100,"%s",pcVar7);
      lVar3 = DAT_00425558;
      sVar8 = strlen(*(char **)(DAT_00425558 + 0x30));
      *(int *)(lVar3 + 0x38) = (int)sVar8;
      DAT_00426854 = 0;
    }
    if (**(char **)(DAT_00425558 + 0x30) == '\0') {
      return;
    }
    iVar5 = FUN_00408050(DAT_0044bb00);
    param6 = (char *)FUN_004044ac("%-*.*s",iVar5 + 0x50,iVar5 + 0x50,DAT_0044bb00);
    DAT_0042621c = 3;
    param3 = (char *)FUN_00405ab8(0);
    pcVar7 = (char *)(DAT_00424320 + 0x248);
    iVar5 = FUN_004080c4(param6,DAT_00425568);
    snprintf(acStack_800,0x800,"%s%s%.*s%s",param3,pcVar7,iVar5,param6,&DAT_0042558e);
    putp(acStack_800);
    putp(&DAT_0042556c);
    fflush(stdout);
    iVar4 = DAT_00425948;
    lVar3 = DAT_00425560;
    iVar1 = *param_2;
    iVar2 = *param_3;
    iVar5 = iVar2;
    iVar6 = iVar1;
    while (iVar5 < iVar4) {
      iVar6 = FUN_00404b88(iVar6,iVar5);
      lVar10 = ((long)iVar5 + 1) * 8;
      if (iVar6 < ((int)*(undefined8 *)(lVar3 + lVar10) - (int)*(undefined8 *)(lVar3 + lVar10 + -8))
                  + -1) {
        DAT_00426854 = 1;
        if ((iVar1 != iVar6) || (iVar5 != iVar2)) {
          *param_2 = iVar6;
          *param_3 = iVar5;
          return;
        }
        iVar6 = iVar1 + 1;
      }
      else {
        iVar5 = iVar5 + 1;
        iVar6 = 0;
      }
    }
    if (DAT_00426854 == 0) {
      puVar11 = &DAT_0040fa6e;
    }
    else {
      puVar11 = DAT_0044ba40;
    }
    uVar9 = FUN_004044ac(DAT_0044b8e8,puVar11,*(undefined8 *)(DAT_00425558 + 0x30));
  }
  FUN_00409d88(uVar9);
  return;
}

