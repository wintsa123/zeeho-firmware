// 功能：功能未能确认；可见对 getc_unlocked、putchar_unlocked 的调用。
// rea decompile_all
// name: FUN_0045c418
// address: 0x45c418
// body: available
// range: 0x45c418-0x45c66b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x45c518 to 0x47b734 FUN_0047b734 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045c418(undefined8 param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  FILE *__stream;
  char *pcVar6;
  undefined1 *puVar7;
  long lVar8;
  uint uVar9;
  ulong __n;
  undefined8 *puVar10;
  void *__dest;
  long *plVar11;
  undefined8 uVar12;
  undefined *local_8;
  
  local_8 = &DAT_004a8c1a;
  puVar10 = param_2;
  while( true ) {
    puVar10 = puVar10 + 1;
    pcVar6 = (char *)*puVar10;
    if (pcVar6 == (char *)0x0) break;
    if (*pcVar6 == '-') {
      if ((pcVar6[1] == '-') && (pcVar6[2] == '\0')) break;
      if ((byte)(pcVar6[1] - 0x30U) < 10) {
        uVar12 = FUN_00408f08(&DAT_004a8c1d,pcVar6 + 1);
        *puVar10 = uVar12;
      }
    }
  }
  FUN_0047c67c(param_2,&DAT_004a8c22,&local_8);
  uVar2 = FUN_00486514(local_8,1,&DAT_00002710);
  plVar11 = param_2 + optind;
  if (param_2[optind] == 0) {
    plVar11 = plVar11 + -1;
    *plVar11 = (long)&DAT_004aab40;
  }
  uVar12 = 0;
  __dest = (void *)0x0;
  do {
    __stream = (FILE *)FUN_00486114(*plVar11);
    if (__stream == (FILE *)0x0) {
LAB_0045c508:
      uVar12 = 1;
    }
    else {
      __n = 0;
      uVar5 = 0;
LAB_0045c4d0:
      uVar3 = getc_unlocked(__stream);
      if (uVar3 != 0xffffffff) {
        if ((__n & 0xfff) == 0) {
          __dest = (void *)FUN_00408b70(__dest,(int)__n + 0x1000);
        }
        while( true ) {
          puVar7 = (undefined1 *)((long)__dest + __n);
          *(char *)((long)__dest + __n) = (char)uVar3;
          uVar9 = (uint)__n;
          if (uVar3 == 10) break;
          uVar5 = FUN_0045c3ac(uVar5,uVar3 & 0xff);
          if (uVar9 == 0 || uVar5 <= uVar2) {
            __n = (ulong)(uVar9 + 1);
            goto LAB_0045c4d0;
          }
          uVar5 = uVar9;
          if ((DAT_004be484 >> 1 & 1) == 0) {
LAB_0045c5e4:
            *puVar7 = 10;
            __n = 0;
            FUN_0045c404(__dest,uVar9 + 1);
            uVar5 = 0;
          }
          else {
            do {
              uVar1 = uVar5;
              uVar5 = uVar1 - 1;
              if ((int)uVar5 < 0) goto LAB_0045c5e4;
            } while (*(char *)((long)__dest + (ulong)uVar5) != ' ' &&
                     *(char *)((long)__dest + (ulong)uVar5) != '\t');
            FUN_0045c404(__dest,uVar1);
            putchar_unlocked(10);
            __n = (ulong)(uVar9 - uVar1);
            memmove(__dest,(void *)((long)__dest + (ulong)uVar1),__n);
            uVar5 = 0;
            for (lVar8 = 0; (uint)lVar8 < uVar9 - uVar1; lVar8 = lVar8 + 1) {
              uVar5 = FUN_0045c3ac(uVar5,*(undefined1 *)((long)__dest + lVar8));
            }
          }
        }
        __n = 0;
        FUN_0045c404(__dest,uVar9 + 1);
        uVar5 = 0;
        goto LAB_0045c4d0;
      }
      if ((int)__n != 0) {
        FUN_0045c404(__dest,__n);
      }
      iVar4 = FUN_0047b6e0(__stream);
      if (iVar4 != 0) {
        FUN_00408150(*plVar11);
        goto LAB_0045c508;
      }
    }
    plVar11 = plVar11 + 1;
    if (*plVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0047b734(uVar12);
    }
  } while( true );
}

