// 功能：功能未能确认；可见复制指定字节数的内存、关闭文件流的操作。
// rea decompile_all
// name: FUN_0043058c
// address: 0x43058c
// body: available
// range: 0x43058c-0x4306bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4305e4 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043058c(void)

{
  uint uVar1;
  long *__src;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  int iVar7;
  FILE *__stream;
  undefined8 *puVar8;
  void *__ptr;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  
  __stream = (FILE *)FUN_004860dc("stat");
  plVar6 = DAT_004be038;
  __src = DAT_004be038 + 0x10;
  memcpy(DAT_004be038 + 0x1a,__src,0x50);
  iVar7 = FUN_004304b8(__stream,__src);
  if (iVar7 < 4) {
                    /* WARNING: Subroutine does not return */
    FUN_004083a8("can\'t read \'%s\'","/proc/stat");
  }
  fclose(__stream);
  *(undefined4 *)(plVar6 + 0x24) = 0;
  puVar8 = (undefined8 *)FUN_00408b4c((long)(int)plVar6[1] << 4);
  lVar5 = plVar6[1];
  __ptr = (void *)plVar6[0xe];
  lVar12 = 0;
  uVar14 = 0;
  puVar13 = puVar8;
  do {
    if ((int)lVar5 <= (int)lVar12) {
      free(__ptr);
      plVar6[0xe] = (long)puVar8;
      *(int *)(plVar6 + 0xf) = (int)plVar6[1];
      return;
    }
    lVar10 = *plVar6 + lVar12 * 0x38;
    iVar7 = *(int *)(lVar10 + 0x14);
    uVar11 = *(undefined8 *)(lVar10 + 8);
    *(int *)(puVar13 + 1) = iVar7;
    *puVar13 = uVar11;
    uVar3 = *(uint *)(plVar6 + 0xf);
    *(undefined4 *)(lVar10 + 0x10) = 0;
    if (uVar3 != 0) {
      uVar9 = uVar14;
      do {
        puVar2 = (undefined8 *)((long)__ptr + uVar9 * 0x10);
        if (*(int *)(puVar2 + 1) == iVar7) {
          iVar7 = (int)uVar11 - (int)*puVar2;
          *(int *)(lVar10 + 0x10) = iVar7;
          *(int *)(plVar6 + 0x24) = (int)plVar6[0x24] + iVar7;
          uVar14 = uVar9;
          break;
        }
        uVar1 = (int)uVar9 + 1;
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = uVar1 / uVar3;
        }
        uVar1 = uVar1 - uVar4 * uVar3;
        uVar9 = (ulong)uVar1;
      } while ((uint)uVar14 != uVar1);
    }
    lVar12 = lVar12 + 1;
    puVar13 = puVar13 + 2;
  } while( true );
}

