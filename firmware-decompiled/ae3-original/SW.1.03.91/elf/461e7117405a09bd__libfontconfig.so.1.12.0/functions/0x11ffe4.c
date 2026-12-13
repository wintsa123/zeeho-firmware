// 功能：功能未能确认；可见比较两个字符串、计算字符串长度的操作。
// rea decompile_all
// name: FUN_0011ffe4
// address: 0x11ffe4
// body: available
// range: 0x11ffe4-0x1201e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x120180 to 0x11f8b8 FUN_0011f8b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011ffe4(undefined8 *param_1,char *param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  size_t sVar6;
  long lVar7;
  
  lVar7 = 0;
  do {
    iVar2 = strcmp(param_2,"fontconfig" + lVar7 * 0x14);
    if (iVar2 == 0) {
      iVar2 = (&DAT_00132404)[(long)(int)lVar7 * 5];
      if (iVar2 == 0x35) goto LAB_0012003c;
      goto LAB_00120058;
    }
    lVar7 = lVar7 + 1;
  } while (lVar7 != 0x34);
  lVar7 = 0;
  do {
    pcVar3 = (&PTR_DAT_00144cd0)[lVar7];
    if (pcVar3 == (char *)0x0) goto LAB_0012003c;
    sVar6 = strlen(pcVar3);
    lVar7 = lVar7 + 1;
    iVar2 = strncmp(param_2,pcVar3,sVar6);
  } while (iVar2 != 0);
  iVar2 = 0;
LAB_00120058:
  uVar1 = *(uint *)(param_1 + 7);
  if (uVar1 < 8) {
    *(uint *)(param_1 + 7) = uVar1 + 1;
    puVar5 = param_1 + (ulong)uVar1 * 0x26 + 8;
  }
  else {
    puVar5 = malloc(0x130);
    if (puVar5 == (undefined8 *)0x0) {
      FUN_0011f8b8(param_1,2,"out of memory");
      return;
    }
  }
  *puVar5 = *param_1;
  *(int *)(puVar5 + 1) = iVar2;
  if (param_3 != 0) {
    iVar2 = 0;
    lVar7 = 0;
    while( true ) {
      pcVar3 = *(char **)(param_3 + lVar7 * 8);
      if (pcVar3 == (char *)0x0) break;
      sVar6 = strlen(pcVar3);
      iVar2 = iVar2 + 1 + (int)sVar6;
      lVar7 = lVar7 + 1;
    }
    if ((int)lVar7 != 0) {
      iVar2 = iVar2 + ((int)lVar7 + 1) * 8;
      if (iVar2 < 0x81) {
        puVar4 = puVar5 + 0x16;
      }
      else {
        puVar4 = malloc((long)iVar2);
        if (puVar4 == (undefined8 *)0x0) {
          FUN_0011f8b8(0,2,"out of memory");
          goto LAB_001200d4;
        }
      }
      pcVar3 = (char *)(puVar4 + lVar7 + 1);
      for (lVar7 = 0; *(long *)(param_3 + lVar7) != 0; lVar7 = lVar7 + 8) {
        *(char **)((long)puVar4 + lVar7) = pcVar3;
        strcpy(pcVar3,*(char **)(param_3 + lVar7));
        sVar6 = strlen(pcVar3);
        pcVar3 = pcVar3 + sVar6 + 1;
      }
      *(undefined8 *)((long)puVar4 + lVar7) = 0;
      goto LAB_001200d4;
    }
  }
  puVar4 = (undefined8 *)0x0;
LAB_001200d4:
  puVar5[2] = puVar4;
  FUN_0011e92c(puVar5 + 3,0,0);
  *param_1 = puVar5;
  return;
LAB_0012003c:
  iVar2 = 0x35;
  FUN_0011f8b8(param_1,1,"unknown element \"%s\"",param_2);
  goto LAB_00120058;
}

