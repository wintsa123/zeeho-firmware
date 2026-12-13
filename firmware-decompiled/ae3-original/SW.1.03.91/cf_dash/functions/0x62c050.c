// 功能：功能未能确认；可见对 pthread_rwlock_wrlock、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_0062c050
// address: 0x62c050
// body: available
// range: 0x62c050-0x62c2db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x62c2d8 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0062c050(long param_1,long param_2)

{
  pthread_rwlock_t *__rwlock;
  uint uVar1;
  ulong uVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  ulong local_8;
  
  (**(code **)(**(long **)(param_1 + 0x68) + 0x40))
            (*(long **)(param_1 + 0x68),*(undefined4 *)(param_2 + 0x14));
  if (*(int *)(param_2 + 0x14) == 0x7e) {
    if (*(long *)(param_1 + 0x260) != 0) {
      (**(code **)(**(long **)(param_1 + 0x68) + 0x18))(*(long **)(param_1 + 0x68));
      *(undefined8 *)(param_1 + 0x260) = 0;
    }
    FUN_00626960(param_1,0);
  }
  else {
    __rwlock = (pthread_rwlock_t *)(param_1 + 0x1d0);
    iVar3 = pthread_rwlock_wrlock(__rwlock);
    if (iVar3 == 0x23) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(0x23);
    }
    uVar1 = *(uint *)(param_2 + 0x14);
    uVar7 = *(ulong *)(param_1 + 0x280);
    uVar6 = 0;
    if (uVar7 != 0) {
      uVar6 = uVar1 / uVar7;
    }
    lVar8 = (ulong)uVar1 - uVar6 * uVar7;
    plVar9 = *(long **)(*(long *)(param_1 + 0x278) + lVar8 * 8);
    if (plVar9 != (long *)0x0) {
      uVar6 = (ulong)*(uint *)((long *)*plVar9 + 1);
      plVar4 = (long *)*plVar9;
      do {
        plVar5 = plVar4;
        if (uVar1 == (uint)uVar6) {
          if (*plVar9 != 0) {
            lVar8 = *(long *)(*plVar9 + 0x10);
            FUN_0062f618(param_1 + 0x278);
            pthread_rwlock_unlock(__rwlock);
            if (lVar8 != 0) {
              (**(code **)(**(long **)(param_1 + 0x68) + 0x18))(*(long **)(param_1 + 0x68),lVar8);
            }
            goto LAB_0062c180;
          }
          break;
        }
        plVar4 = (long *)*plVar5;
        if (plVar4 == (long *)0x0) break;
        uVar6 = (ulong)*(uint *)(plVar4 + 1);
        uVar2 = 0;
        if (uVar7 != 0) {
          uVar2 = uVar6 / uVar7;
        }
        plVar9 = plVar5;
      } while (lVar8 == uVar6 - uVar2 * uVar7);
    }
    pthread_rwlock_unlock(__rwlock);
LAB_0062c180:
    uVar1 = *(uint *)(param_2 + 0x14);
    if (uVar1 == 199) {
      FUN_00626900(param_1,0);
    }
    else if (uVar1 < 200) {
      if (uVar1 == 0x73) {
        FUN_00626920(param_1,0);
      }
      else if (uVar1 < 0x74) {
        if (uVar1 < 0x70) {
          return;
        }
        local_8 = QString::fromAscii_helper("",0);
                    /* try { // try from 0062c228 to 0062c22b has its CatchHandler @ 0062c2f4 */
        FUN_006269e0(param_1,(QString *)&local_8);
        QString::~QString((QString *)&local_8);
        local_8 = QString::fromAscii_helper("",0);
                    /* try { // try from 0062c24c to 0062c24f has its CatchHandler @ 0062c2dc */
        FUN_00626a40(param_1,(QString *)&local_8);
        QString::~QString((QString *)&local_8);
      }
      else {
        if (uVar1 != 0x74) {
          return;
        }
        FUN_00626940(param_1,0);
      }
    }
    else if (uVar1 == 0xd2) {
      FUN_006269c0(param_1,0);
    }
    else if (uVar1 < 0xd3) {
      if (uVar1 != 0xd1) {
        return;
      }
      FUN_00626980(param_1,0);
    }
    else {
      if (uVar1 != 0xe6) {
        if (uVar1 == 0xe9) {
          local_8 = local_8 & 0xffffffffffffff00;
          FUN_00626f00(param_1);
          *(undefined1 *)(param_1 + 0x1b4) = 0;
        }
        return;
      }
      FUN_006269a0(param_1,0);
    }
  }
  return;
}

