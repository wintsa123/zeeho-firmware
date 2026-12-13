// 功能：功能未能确认；可见对 sprintf、strcmp 的调用。
// rea decompile_all
// name: FUN_00465f38
// address: 0x465f38
// body: available
// range: 0x465f38-0x4660e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00465f38(uint param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  undefined8 *puVar6;
  char *pcVar7;
  size_t sVar8;
  char acStack_98 [21];
  char acStack_83 [27];
  int local_68;
  undefined1 local_61;
  
  if (_DAT_004be080 != (char *)0x0) {
    iVar2 = sprintf(acStack_83 + 3,"/proc/%u/exe",param_1);
    pcVar4 = (char *)FUN_0040956c();
    if (pcVar4 == (char *)0x0) {
      bVar1 = false;
    }
    else {
      iVar3 = strcmp(_DAT_004be080,pcVar4);
      bVar1 = iVar3 == 0;
    }
    free(pcVar4);
    if (!bVar1) {
      strcpy(acStack_83 + iVar2,"cmdline");
      lVar5 = FUN_00409a98(acStack_83 + 3,_DAT_004be090,DAT_004be098);
      if (lVar5 < 1) {
        return;
      }
      _DAT_004be090[lVar5] = '\0';
      iVar2 = strcmp(_DAT_004be080,_DAT_004be090);
      if (iVar2 != 0) {
        return;
      }
    }
  }
  if (DAT_004be078 != (char *)0x0) {
    sprintf(acStack_83 + 3,"/proc/%u/stat",param_1);
    lVar5 = FUN_00409a98(acStack_83 + 3,acStack_83 + 3,0x1f);
    if (lVar5 < 0) {
      return;
    }
    local_61 = 0;
    pcVar4 = strchr(acStack_83 + 3,0x28);
    if (pcVar4 == (char *)0x0) {
      return;
    }
    pcVar4 = pcVar4 + 1;
    pcVar7 = strrchr(pcVar4,0x29);
    if (pcVar7 == (char *)0x0) {
      return;
    }
    *pcVar7 = '\0';
    sVar8 = strlen(pcVar4);
    if (0xe < sVar8) {
      return;
    }
    iVar2 = strcmp(pcVar4,DAT_004be078);
    if (iVar2 != 0) {
      return;
    }
  }
  if (DAT_004be070 != 0) {
    sprintf(acStack_98,"/proc/%u",param_1);
    iVar2 = FUN_004076b0(acStack_98,acStack_83 + 3);
    if (iVar2 != 0) {
      return;
    }
    if (local_68 != DAT_004be09c) {
      return;
    }
  }
  puVar6 = (undefined8 *)FUN_00408b4c(0x10);
  *puVar6 = DAT_004be068;
  *(uint *)(puVar6 + 1) = param_1;
  DAT_004be068 = puVar6;
  return;
}

