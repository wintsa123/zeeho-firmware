// 功能：vector：执行赋值操作。
// rea decompile_all
// name: std::vector<ECSDKFrameWork::ECVideoView,std::allocator<ECSDKFrameWork::ECVideoView>>::operator=
// address: 0x16ee18
// body: available
// range: 0x16ee18-0x16efe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x16efe4 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<ECSDKFrameWork::ECVideoView, std::allocator<ECSDKFrameWork::ECVideoView>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<ECSDKFrameWork::ECVideoView,
   std::allocator<ECSDKFrameWork::ECVideoView> > const&) */

vector<ECSDKFrameWork::ECVideoView,std::allocator<ECSDKFrameWork::ECVideoView>> * __thiscall
std::vector<ECSDKFrameWork::ECVideoView,std::allocator<ECSDKFrameWork::ECVideoView>>::operator=
          (vector<ECSDKFrameWork::ECVideoView,std::allocator<ECSDKFrameWork::ECVideoView>> *this,
          vector *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  void *pvVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  
  if (param_1 != (vector *)this) {
    puVar12 = *(undefined8 **)(param_1 + 8);
    pvVar4 = *(void **)this;
    puVar11 = *(undefined8 **)param_1;
    uVar13 = (long)puVar12 - (long)puVar11;
    uVar5 = ((long)uVar13 >> 1) * 0x2e8ba2e8ba2e8ba3;
    if ((ulong)((*(long *)(this + 0x10) - (long)pvVar4 >> 1) * 0x2e8ba2e8ba2e8ba3) < uVar5) {
      puVar7 = (undefined8 *)0x0;
      if (uVar5 != 0) {
        if (0xba2e8ba2e8ba2e8 < uVar5) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar7 = operator_new(uVar13);
        pvVar4 = *(void **)this;
      }
      if (puVar11 != puVar12) {
        puVar6 = puVar7;
        do {
          if (puVar6 != (undefined8 *)0x0) {
            uVar3 = puVar11[1];
            *puVar6 = *puVar11;
            puVar6[1] = uVar3;
            *(undefined8 *)((long)puVar6 + 0xe) = *(undefined8 *)((long)puVar11 + 0xe);
          }
          puVar11 = (undefined8 *)((long)puVar11 + 0x16);
          puVar6 = (undefined8 *)((long)puVar6 + 0x16);
        } while (puVar12 != puVar11);
      }
      if (pvVar4 != (void *)0x0) {
        operator_delete(pvVar4);
      }
      *(undefined8 **)this = puVar7;
      *(ulong *)(this + 0x10) = (long)puVar7 + uVar13;
      *(ulong *)(this + 8) = (long)puVar7 + uVar13;
    }
    else {
      puVar7 = *(undefined8 **)(this + 8);
      lVar9 = (long)puVar7 - (long)pvVar4;
      uVar8 = (lVar9 >> 1) * 0x2e8ba2e8ba2e8ba3;
      if (uVar8 < uVar5) {
        puVar6 = (undefined8 *)((long)puVar11 + lVar9);
        lVar10 = 0;
        if (0 < lVar9) {
          do {
            puVar1 = (undefined8 *)((long)puVar11 + lVar10);
            puVar2 = (undefined8 *)((long)pvVar4 + lVar10);
            uVar8 = uVar8 - 1;
            lVar10 = lVar10 + 0x16;
            uVar3 = puVar1[1];
            *puVar2 = *puVar1;
            puVar2[1] = uVar3;
            *(undefined8 *)((long)puVar2 + 0xe) = *(undefined8 *)((long)puVar1 + 0xe);
          } while (uVar8 != 0);
        }
        if (puVar6 != puVar12) {
          do {
            if (puVar7 != (undefined8 *)0x0) {
              uVar3 = puVar6[1];
              *puVar7 = *puVar6;
              puVar7[1] = uVar3;
              *(undefined8 *)((long)puVar7 + 0xe) = *(undefined8 *)((long)puVar6 + 0xe);
            }
            puVar6 = (undefined8 *)((long)puVar6 + 0x16);
            puVar7 = (undefined8 *)((long)puVar7 + 0x16);
          } while (puVar12 != puVar6);
          *(ulong *)(this + 8) = (long)pvVar4 + uVar13;
          return this;
        }
      }
      else if (0 < (long)uVar13) {
        lVar9 = 0;
        do {
          puVar12 = (undefined8 *)((long)puVar11 + lVar9);
          puVar7 = (undefined8 *)((long)pvVar4 + lVar9);
          uVar5 = uVar5 - 1;
          lVar9 = lVar9 + 0x16;
          uVar3 = puVar12[1];
          *puVar7 = *puVar12;
          puVar7[1] = uVar3;
          *(undefined8 *)((long)puVar7 + 0xe) = *(undefined8 *)((long)puVar12 + 0xe);
        } while (uVar5 != 0);
      }
      *(ulong *)(this + 8) = (long)pvVar4 + uVar13;
    }
  }
  return this;
}

