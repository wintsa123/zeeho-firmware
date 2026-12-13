// 功能：功能未能确认；可见对 std::__throw_system_error、_M_release 的调用。
// rea decompile_all
// name: FUN_0062eb04
// address: 0x62eb04
// body: available
// range: 0x62eb04-0x62ee67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x62ecd8 to 0x42f400 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x62ecf0 to 0x62db68 FUN_0062db68 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x62eddc to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0062edc0) */

ulong FUN_0062eb04(long param_1,long *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  undefined8 uVar8;
  long *plVar9;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  undefined8 *puVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  code *pcVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  long *plVar20;
  long lVar21;
  ulong uVar22;
  
  lVar21 = *(long *)(param_1 + 8);
  if (*(char *)(lVar21 + 0x2d8) != '\0') {
    uVar17 = FUN_0062db68(lVar21);
    return uVar17;
  }
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)(lVar21 + 0x318));
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  if (*(char *)((long)param_2 + 0x61) == '\0') {
    lVar15 = *(long *)(param_1 + 8);
    uVar6 = *(uint *)((long)param_2 + 0x14);
    uVar18 = *(ulong *)(lVar15 + 0x2e8);
    lVar11 = *(long *)(lVar15 + 0x2e0);
    uVar17 = 0;
    if (uVar18 != 0) {
      uVar17 = uVar6 / uVar18;
    }
    lVar13 = (ulong)uVar6 - uVar17 * uVar18;
    plVar7 = *(long **)(lVar11 + lVar13 * 8);
    if (plVar7 != (long *)0x0) {
      uVar17 = (ulong)*(uint *)((long *)*plVar7 + 1);
      plVar20 = (long *)*plVar7;
      plVar12 = plVar7;
      do {
        plVar9 = plVar20;
        if (uVar6 == (uint)uVar17) {
          plVar20 = (long *)*plVar12;
          lVar14 = *plVar20;
          if (plVar7 == plVar12) {
            if (lVar14 == 0) {
              plVar7 = plVar12;
            }
            else {
              uVar17 = 0;
              if (uVar18 != 0) {
                uVar17 = *(uint *)(lVar14 + 8) / uVar18;
              }
              lVar19 = (ulong)*(uint *)(lVar14 + 8) - uVar17 * uVar18;
              if (lVar13 == lVar19) goto LAB_0062ed8c;
              *(long **)(lVar11 + lVar19 * 8) = plVar12;
              plVar7 = *(long **)(lVar11 + lVar13 * 8);
            }
            if (plVar7 == (long *)(lVar15 + 0x2f0)) {
              *(long *)(lVar15 + 0x2f0) = lVar14;
            }
            *(undefined8 *)(lVar11 + lVar13 * 8) = 0;
            lVar14 = *plVar20;
          }
          else if (lVar14 != 0) {
            uVar17 = 0;
            if (uVar18 != 0) {
              uVar17 = *(uint *)(lVar14 + 8) / uVar18;
            }
            lVar19 = (ulong)*(uint *)(lVar14 + 8) - uVar17 * uVar18;
            if (lVar13 != lVar19) {
              *(long **)(lVar11 + lVar19 * 8) = plVar12;
              lVar14 = *plVar20;
            }
          }
LAB_0062ed8c:
          *plVar12 = lVar14;
          FUN_00626808();
          *(long *)(lVar15 + 0x2f8) = *(long *)(lVar15 + 0x2f8) + -1;
          break;
        }
        plVar20 = (long *)*plVar9;
        if (plVar20 == (long *)0x0) break;
        uVar17 = (ulong)*(uint *)(plVar20 + 1);
        uVar22 = 0;
        if (uVar18 != 0) {
          uVar22 = uVar17 / uVar18;
        }
        plVar12 = plVar9;
      } while (lVar13 == uVar17 - uVar22 * uVar18);
    }
                    /* try { // try from 0062edb4 to 0062edb7 has its CatchHandler @ 0062eea8 */
    FUN_0062f6f8(param_2,"Notifidata","ui not ready, remove cached notification (close): ");
  }
  else {
                    /* try { // try from 0062eb60 to 0062eb63 has its CatchHandler @ 0062eea8 */
    plVar7 = operator_new(0x78);
    plVar7[1] = 0x100000001;
    lVar15 = *param_2;
    lVar11 = param_2[1];
    *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_01004d00;
    plVar7[2] = lVar15;
    uVar4 = *(undefined2 *)((long)param_2 + 0x1c);
    lVar15 = param_2[3];
    uVar2 = *(undefined1 *)((long)param_2 + 0x19);
    uVar3 = *(undefined1 *)((long)param_2 + 0x1a);
    lVar13 = param_2[2];
    uVar1 = *(undefined4 *)((long)param_2 + 0x14);
    plVar7[3] = lVar11;
    lVar11 = param_2[4];
    *(int *)(plVar7 + 4) = (int)lVar13;
    *(undefined4 *)((long)plVar7 + 0x24) = uVar1;
    *(char *)(plVar7 + 5) = (char)lVar15;
    *(undefined1 *)((long)plVar7 + 0x29) = uVar2;
    *(undefined1 *)((long)plVar7 + 0x2a) = uVar3;
    *(undefined2 *)((long)plVar7 + 0x2c) = uVar4;
    lVar15 = param_2[5];
    plVar7[6] = (long)(plVar7 + 8);
                    /* try { // try from 0062ebd0 to 0062ebd3 has its CatchHandler @ 0062ee68 */
    FUN_006264a8(plVar7 + 6,lVar11,lVar11 + lVar15);
    lVar15 = param_2[8];
    lVar11 = param_2[9];
    plVar7[10] = (long)(plVar7 + 0xc);
                    /* try { // try from 0062ebe8 to 0062ebeb has its CatchHandler @ 0062ee8c */
    FUN_006264a8(plVar7 + 10,lVar15,lVar15 + lVar11);
    uVar2 = *(undefined1 *)((long)param_2 + 0x61);
    pcVar16 = *(code **)(*plVar7 + 0x20);
    uVar3 = *(undefined1 *)((long)param_2 + 0x62);
    *(char *)(plVar7 + 0xe) = (char)param_2[0xc];
    *(undefined1 *)((long)plVar7 + 0x71) = uVar2;
    *(undefined1 *)((long)plVar7 + 0x72) = uVar3;
    uVar8 = (*pcVar16)(plVar7,&std::_Sp_make_shared_tag::typeinfo);
    lVar15 = *(long *)(param_1 + 8);
    uVar18 = *(ulong *)(lVar15 + 0x2e8);
    uVar22 = (ulong)*(uint *)((long)param_2 + 0x14);
    uVar17 = 0;
    if (uVar18 != 0) {
      uVar17 = uVar22 / uVar18;
    }
    lVar11 = uVar22 - uVar17 * uVar18;
    plVar20 = *(long **)(*(long *)(lVar15 + 0x2e0) + lVar11 * 8);
    if (plVar20 != (long *)0x0) {
      uVar6 = *(uint *)((long *)*plVar20 + 1);
      plVar12 = (long *)*plVar20;
      do {
        plVar9 = plVar12;
        if (*(uint *)((long)param_2 + 0x14) == uVar6) {
          lVar13 = *plVar20;
          if (lVar13 != 0) goto LAB_0062ec8c;
          break;
        }
        plVar12 = (long *)*plVar9;
        if (plVar12 == (long *)0x0) break;
        uVar6 = *(uint *)(plVar12 + 1);
        uVar17 = 0;
        if (uVar18 != 0) {
          uVar17 = uVar6 / uVar18;
        }
        plVar20 = plVar9;
      } while (lVar11 == (ulong)uVar6 - uVar17 * uVar18);
    }
                    /* try { // try from 0062ede4 to 0062ee0f has its CatchHandler @ 0062eeb0 */
    puVar10 = operator_new(0x20);
    uVar1 = *(undefined4 *)((long)param_2 + 0x14);
    *puVar10 = 0;
    *(undefined4 *)(puVar10 + 1) = uVar1;
    puVar10[2] = 0;
    puVar10[3] = 0;
    lVar13 = FUN_006300c8(lVar15 + 0x2e0,lVar11,uVar22,puVar10);
LAB_0062ec8c:
    this = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar13 + 0x18);
    *(undefined8 *)(lVar13 + 0x10) = uVar8;
    *(long **)(lVar13 + 0x18) = plVar7;
    if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
    }
                    /* try { // try from 0062ecb0 to 0062ecb3 has its CatchHandler @ 0062eea8 */
    FUN_0062f6f8(param_2,"Notifidata","ui not ready, cache notification (show): ");
  }
  uVar6 = pthread_mutex_unlock((pthread_mutex_t *)(lVar21 + 0x318));
  return (ulong)uVar6;
}

