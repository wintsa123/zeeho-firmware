// 功能：功能未能确认；可见对 FcStrSetAdd、FcStrListCreate 的调用。
// rea decompile_all
// name: FcStrBuildFilename
// address: 0x11f150
// body: available
// range: 0x11f150-0x11f2cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FcStrBuildFilename(long param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  char *pcVar5;
  size_t sVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined1 *__dest;
  undefined1 *puVar9;
  undefined1 uStack0000000000000000;
  long *plVar10;
  int local_48;
  
  if ((param_1 == 0) || (lVar2 = FUN_0011ec58(3), lVar2 == 0)) {
    puVar9 = (undefined1 *)0x0;
  }
  else {
    iVar1 = FcStrSetAdd(lVar2,param_1);
    if (iVar1 != 0) {
      local_48 = -0x38;
      plVar10 = (long *)register0x00000008;
LAB_0011f1d8:
      iVar1 = local_48;
      if ((local_48 < 0) && (iVar1 = local_48 + 8, iVar1 < 1)) {
        plVar3 = (long *)(&uStack0000000000000000 + local_48);
        local_48 = iVar1;
      }
      else {
        local_48 = iVar1;
        plVar3 = plVar10;
        plVar10 = plVar10 + 1;
      }
      if (*plVar3 != 0) goto code_r0x0011f1fc;
      lVar4 = FcStrListCreate(lVar2);
      lVar7 = 0;
      while (pcVar5 = (char *)FcStrListNext(lVar4), pcVar5 != (char *)0x0) {
        sVar6 = strlen(pcVar5);
        lVar7 = lVar7 + sVar6 + 1;
      }
      *(undefined4 *)(lVar4 + 8) = 0;
      puVar9 = malloc(lVar7 + 1);
      if (puVar9 != (undefined1 *)0x0) {
        puVar8 = puVar9;
        while (pcVar5 = (char *)FcStrListNext(lVar4), pcVar5 != (char *)0x0) {
          if (puVar8 == puVar9) {
            __dest = puVar9;
          }
          else {
            *puVar8 = 0x2f;
            __dest = puVar8 + 1;
          }
          sVar6 = strlen(pcVar5);
          puVar8 = __dest + sVar6;
          memcpy(__dest,pcVar5,sVar6);
        }
        *puVar8 = 0;
      }
      FcStrListDone(lVar4);
      goto LAB_0011f278;
    }
LAB_0011f204:
    puVar9 = (undefined1 *)0x0;
LAB_0011f278:
    FcStrSetDestroy(lVar2);
  }
  return puVar9;
code_r0x0011f1fc:
  iVar1 = FcStrSetAdd();
  if (iVar1 == 0) goto LAB_0011f204;
  goto LAB_0011f1d8;
}

