// 功能：功能未能确认；可见对 fopen64、__errno_location 的调用。
// rea decompile_all
// name: FUN_00409bb0
// address: 0x409bb0
// body: available
// range: 0x409bb0-0x409d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b53f0994fc7a646988e1300f8ca096c2f2f34f6cd44386728e179c75ee0f2399
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x409c10 to 0x403ff0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00409bb0(char *param_1)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  FILE *__stream;
  int *piVar4;
  void *__ptr;
  ulong extraout_x0;
  size_t sVar5;
  ulong uVar6;
  void *__ptr_00;
  long lVar7;
  void *pvVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  
  __stream = fopen64(param_1,"r");
  if (__stream == (FILE *)0x0) {
    piVar4 = __errno_location();
    iVar10 = *piVar4;
    __ptr = (void *)FUN_00405820("Cannot open file \"%s\".",param_1);
    FUN_00409b20(__ptr,iVar10);
  }
  else {
    uVar9 = 0;
    uVar11 = 0x800;
    __ptr = (void *)0x0;
    do {
      uVar11 = uVar11 * 2;
      __ptr = (void *)FUN_004057c8(__ptr);
      sVar5 = fread((void *)((long)__ptr + (ulong)uVar9),1,(ulong)(uVar11 - uVar9),__stream);
      uVar9 = uVar9 + (int)sVar5;
      if (uVar11 != uVar9) break;
    } while (uVar11 < 0x100000);
    uVar3 = fclose(__stream);
    if (uVar9 == 0) {
      if (__ptr == (void *)0x0) {
        return (ulong)uVar3;
      }
      uVar9 = 0;
      iVar10 = 0;
    }
    else {
      bVar2 = *(byte *)((long)__ptr + (ulong)(uVar9 - 1));
      uVar6 = (ulong)bVar2;
      if ((bVar2 != 10) && (uVar9 < uVar11)) {
        uVar6 = 10;
        *(undefined1 *)((long)__ptr + (ulong)uVar9) = 10;
        uVar9 = uVar9 + 1;
      }
      if (__ptr == (void *)0x0) {
        return uVar6;
      }
      lVar7 = 0;
      iVar10 = 0;
      while ((uint)lVar7 < uVar9) {
        pcVar1 = (char *)((long)__ptr + lVar7);
        lVar7 = lVar7 + 1;
        if (*pcVar1 == '\n') {
          iVar10 = iVar10 + 1;
        }
      }
    }
    __ptr_00 = (void *)FUN_00405788(iVar10,8);
    uVar6 = 0;
    pvVar8 = __ptr;
    for (lVar7 = 0; (uint)lVar7 < uVar9; lVar7 = lVar7 + 1) {
      if (*(char *)((long)__ptr + lVar7) == '\n') {
        *(void **)((long)__ptr_00 + uVar6 * 8) = pvVar8;
        pvVar8 = (void *)((long)__ptr + (ulong)((uint)lVar7 + 1));
        uVar6 = (ulong)((int)uVar6 + 1);
        *(undefined1 *)((long)__ptr + lVar7) = 0;
      }
      if (*(char *)((long)__ptr + lVar7) == '\t') {
        *(undefined1 *)((long)__ptr + lVar7) = 0x20;
      }
    }
    FUN_00409a6c(__ptr_00,uVar6,param_1,DAT_0041ca58);
    free(__ptr_00);
  }
  free(__ptr);
  return extraout_x0;
}

