// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00438090
// address: 0x438090
// body: available
// range: 0x438090-0x4381c3 inclusive
// range: 0x4381c8-0x438253 inclusive
// range: 0x438258-0x438263 inclusive
// range: 0x438268-0x438283 inclusive
// range: 0x438288-0x4382a3 inclusive
// range: 0x4382a8-0x4382db inclusive
// range: 0x4382e0-0x4382eb inclusive
// range: 0x4382f0-0x4382fb inclusive
// range: 0x438300-0x438343 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4381b4 to 0x433858 FUN_00433858 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00438090(long param_1,ulong param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  int *piVar8;
  undefined8 uVar9;
  int *piVar10;
  ulong uVar11;
  ulong uVar12;
  
  if (PTR_FUN_00526260 != (undefined *)0x0) {
    lVar7 = (*(code *)PTR_FUN_00526260)();
    return lVar7;
  }
  if (param_2 == 0 && param_1 != 0) {
    FUN_00437fd0();
    lVar7 = 0;
  }
  else if (param_1 == 0) {
    lVar7 = FUN_00437870(param_2);
  }
  else {
    uVar11 = param_1 - 0x10;
    uVar12 = *(ulong *)(param_1 + -8) & 0xfffffffffffffff8;
    if ((-uVar12 < uVar11) || ((uVar11 & 0xf) != 0)) {
      FUN_00433f48(DAT_00526248,"realloc(): invalid pointer",param_1);
      return 0;
    }
    if (param_2 < 0xffffffffffffffc0) {
      uVar6 = param_2 + 0x17 & 0xfffffffffffffff0;
      if (param_2 + 0x17 < 0x20) {
        uVar6 = 0x20;
      }
      uVar5 = (uint)*(ulong *)(param_1 + -8);
      if ((uVar5 >> 1 & 1) == 0) {
        if ((uVar5 >> 2 & 1) == 0) {
          piVar10 = &DAT_00525958;
        }
        else {
          piVar10 = *(int **)(uVar11 & 0xfffffffffc000000);
        }
        do {
          iVar1 = *piVar10;
          if (iVar1 != 0) break;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar3) {
            *piVar10 = 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 != 0) {
          FUN_00463408(piVar10);
        }
        lVar7 = FUN_00436ae0(piVar10,uVar11,uVar12,uVar6);
        uVar9 = 0;
        do {
          iVar1 = *piVar10;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar3) {
            *piVar10 = 0;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (1 < iVar1) {
          uVar9 = 0x81;
          CallSupervisor(0);
        }
        if (lVar7 != 0) {
          uVar5 = (uint)*(undefined8 *)(lVar7 + -8);
          if ((uVar5 >> 1 & 1) != 0) {
            return lVar7;
          }
          if ((uVar5 >> 2 & 1) == 0) {
            piVar8 = &DAT_00525958;
          }
          else {
            piVar8 = *(int **)(lVar7 - 0x10U & 0xfffffffffc000000);
          }
          if (piVar10 != piVar8) {
                    /* WARNING: Subroutine does not return */
            FUN_00433858("!newp || ((((mchunkptr)((char*)(newp) - 2*(sizeof(size_t)))))->size & 0x2) || ar_ptr == (((((mchunkptr)((char*)(newp) - 2*(sizeof(size_t)))))->size & 0x4) ? ((heap_info *) ((unsigned long) (((mchunkptr)((char*)(newp) - 2*(sizeof(size_t))))) & ~((2 * (4 * 1024 * 1024 * sizeof(long))) - 1)))->ar_ptr : &main_arena)"
                         ,"malloc.c",0xbd0,"__libc_realloc");
          }
          return lVar7;
        }
        lVar7 = FUN_00437870(param_2,uVar9,1 < iVar1);
        if (lVar7 != 0) {
          FUN_00401d00(lVar7,param_1,uVar12 - 8);
          FUN_004346d0(piVar10,uVar11,0);
          return lVar7;
        }
      }
      else {
        lVar7 = FUN_00433a70(uVar11,uVar6);
        if (lVar7 != 0) {
          return lVar7 + 0x10;
        }
        if (uVar6 <= uVar12 - 8) {
          return param_1;
        }
        lVar7 = FUN_00437870(param_2);
        if (lVar7 != 0) {
          FUN_00401d00(lVar7,param_1,uVar12 - 0x10);
          FUN_00434620(uVar11);
          return lVar7;
        }
      }
      lVar7 = 0;
    }
    else {
      lVar4 = tpidr_el0;
      lVar7 = 0;
      *(undefined4 *)((undefined *)0x80 + lVar4) = 0xc;
    }
  }
  return lVar7;
}

