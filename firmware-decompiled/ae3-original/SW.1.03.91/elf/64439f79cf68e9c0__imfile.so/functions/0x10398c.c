// 功能：功能未能确认；可见对 dbgprintf、strlen 的调用。
// rea decompile_all
// name: FUN_0010398c
// address: 0x10398c
// body: available
// range: 0x10398c-0x103b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 243507aa5abe14ea6c886196a1525e877a1f15279797a6724a7a9bf86eb7b83f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0010398c(long param_1)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  char *__s;
  size_t sVar4;
  undefined8 uVar5;
  char *__s_00;
  long local_d0;
  undefined1 auStack_c8 [200];
  
  local_d0 = 0;
  __s_00 = *(char **)(param_1 + 0x40);
  if (__s_00 == (char *)0x0) {
    __s_00 = (char *)FUN_0010392c(param_1,auStack_c8);
  }
  if (_Debug != 0) {
    dbgprintf("imfile: persisting state for \'%s\' to file \'%s\'\n",*(undefined8 *)(param_1 + 0x18)
              ,__s_00);
  }
  iVar3 = (*DAT_00117268)(&local_d0);
  if (iVar3 == 0) {
    __s = (char *)(*DAT_00117488)();
    sVar4 = strlen(__s);
    lVar2 = local_d0;
    pcVar1 = DAT_001172c0;
    if (sVar4 != 0) {
      uVar5 = (*DAT_00117488)();
      iVar3 = (*pcVar1)(lVar2,uVar5,sVar4);
      if (iVar3 != 0) goto LAB_00103a40;
    }
    iVar3 = (*DAT_00117320)(local_d0,3);
    if ((iVar3 == 0) && (iVar3 = (*DAT_00117330)(local_d0,0), iVar3 == 0)) {
      sVar4 = strlen(__s_00);
      iVar3 = (*DAT_001172b8)(local_d0,__s_00,sVar4);
      if ((iVar3 == 0) &&
         (((iVar3 = (*DAT_00117270)(local_d0), iVar3 == 0 &&
           (iVar3 = (*DAT_001172e0)(*(undefined8 *)(param_1 + 0x60),local_d0), iVar3 == 0)) &&
          (iVar3 = (*DAT_001172c8)(local_d0), iVar3 == 0)))) {
        iVar3 = (*DAT_00117278)(&local_d0);
      }
    }
  }
LAB_00103a40:
  if (local_d0 != 0) {
    (*DAT_00117278)(&local_d0);
  }
  if (iVar3 != 0) {
    (*DAT_00117250)(0,iVar3,
                    "imfile: could not persist state file %s - data may be repeated on next startup. Is WorkDirectory set?"
                    ,__s_00);
  }
  return iVar3;
}

