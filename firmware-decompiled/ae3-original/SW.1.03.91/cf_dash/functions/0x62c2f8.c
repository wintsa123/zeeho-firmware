// 功能：功能未能确认；记录 Notifidata 日志“OTA timer start invoked via invokeMethod”。
// rea decompile_all
// name: FUN_0062c2f8
// address: 0x62c2f8
// body: available
// range: 0x62c2f8-0x62c687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x62c684 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0062c2f8(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  ulong uVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  long *plVar11;
  undefined8 in_x7;
  long lVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 local_8;
  
  iVar3 = pthread_rwlock_wrlock((pthread_rwlock_t *)(param_1 + 0x1d0));
  if (iVar3 == 0x23) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(0x23);
  }
  uVar10 = *(uint *)((long)param_2 + 0x14);
  uVar14 = *param_2;
  if (uVar10 == 0x7e) {
    *(undefined8 *)(param_1 + 0x260) = uVar14;
    FUN_00626960(param_1,1);
  }
  else {
    uVar9 = *(ulong *)(param_1 + 0x280);
    uVar13 = (ulong)uVar10;
    uVar2 = 0;
    if (uVar9 != 0) {
      uVar2 = uVar13 / uVar9;
    }
    lVar12 = uVar13 - uVar2 * uVar9;
    plVar11 = *(long **)(*(long *)(param_1 + 0x278) + lVar12 * 8);
    if (plVar11 != (long *)0x0) {
      uVar8 = *(uint *)((long *)*plVar11 + 1);
      plVar4 = (long *)*plVar11;
      do {
        plVar7 = plVar4;
        if (uVar10 == uVar8) {
          lVar5 = *plVar11;
          if (lVar5 != 0) goto LAB_0062c3a4;
          break;
        }
        plVar4 = (long *)*plVar7;
        if (plVar4 == (long *)0x0) break;
        uVar8 = *(uint *)(plVar4 + 1);
        uVar2 = 0;
        if (uVar9 != 0) {
          uVar2 = uVar8 / uVar9;
        }
        plVar11 = plVar7;
      } while (lVar12 == (ulong)uVar8 - uVar2 * uVar9);
    }
                    /* try { // try from 0062c558 to 0062c5a3 has its CatchHandler @ 0062c6b0 */
    puVar6 = operator_new(0x18);
    uVar1 = *(undefined4 *)((long)param_2 + 0x14);
    *puVar6 = 0;
    *(undefined4 *)(puVar6 + 1) = uVar1;
    puVar6[2] = 0;
    lVar5 = FUN_006302e8(param_1 + 0x278,lVar12,uVar13,puVar6);
    uVar10 = *(uint *)((long)param_2 + 0x14);
LAB_0062c3a4:
    *(undefined8 *)(lVar5 + 0x10) = uVar14;
    if (uVar10 == 0x74) {
                    /* try { // try from 0062c5e0 to 0062c61b has its CatchHandler @ 0062c6b0 */
      FUN_00626940(param_1,1);
    }
    else if (uVar10 < 0x75) {
      if (uVar10 == 0x71) {
        FUN_005e9eb8((QString *)&local_8,&DAT_006dbed0);
                    /* try { // try from 0062c5ac to 0062c5af has its CatchHandler @ 0062c6bc */
        FUN_006269e0(param_1,(QString *)&local_8);
        QString::~QString((QString *)&local_8);
                    /* try { // try from 0062c5c4 to 0062c5c7 has its CatchHandler @ 0062c6b0 */
        FUN_005e9eb8((QString *)&local_8,"#FF0000");
                    /* try { // try from 0062c5d0 to 0062c5d3 has its CatchHandler @ 0062c6ac */
        FUN_00626a40(param_1,(QString *)&local_8);
      }
      else if (uVar10 < 0x72) {
        if (uVar10 != 0x70) goto LAB_0062c4b8;
        FUN_005e9eb8((QString *)&local_8,&DAT_006e33d0);
                    /* try { // try from 0062c520 to 0062c523 has its CatchHandler @ 0062c6b8 */
        FUN_006269e0(param_1,(QString *)&local_8);
        QString::~QString((QString *)&local_8);
                    /* try { // try from 0062c538 to 0062c53b has its CatchHandler @ 0062c6b0 */
        FUN_005e9eb8((QString *)&local_8,"#D6AA00");
                    /* try { // try from 0062c544 to 0062c547 has its CatchHandler @ 0062c6c0 */
        FUN_00626a40(param_1,(QString *)&local_8);
      }
      else {
        if (uVar10 != 0x72) {
          if (uVar10 == 0x73) {
            FUN_00626920(param_1,1);
          }
          goto LAB_0062c4b8;
        }
        FUN_005e9eb8((QString *)&local_8,&DAT_006dbee8);
                    /* try { // try from 0062c624 to 0062c627 has its CatchHandler @ 0062c6a8 */
        FUN_006269e0(param_1,(QString *)&local_8);
        QString::~QString((QString *)&local_8);
                    /* try { // try from 0062c63c to 0062c63f has its CatchHandler @ 0062c6b0 */
        local_8 = QString::fromAscii_helper("#5291FF",7);
                    /* try { // try from 0062c64c to 0062c64f has its CatchHandler @ 0062c688 */
        FUN_00626a40(param_1,(QString *)&local_8);
      }
      QString::~QString((QString *)&local_8);
    }
    else if (uVar10 == 0xd2) {
      FUN_006269c0(param_1,1);
    }
    else if (uVar10 < 0xd3) {
      if (uVar10 == 199) {
                    /* try { // try from 0062c65c to 0062c67f has its CatchHandler @ 0062c6b0 */
        FUN_00626900(param_1,1);
      }
      else if (uVar10 == 0xd1) {
        FUN_00626980(param_1,1);
      }
    }
    else if (uVar10 == 0xe6) {
      FUN_006269a0(param_1,1);
    }
    else if (uVar10 == 0xe9) {
      local_8 = CONCAT71(local_8._1_7_,1);
                    /* try { // try from 0062c3e4 to 0062c517 has its CatchHandler @ 0062c6b0 */
      FUN_00626f00(param_1,&local_8);
      *(undefined1 *)(param_1 + 0x1b4) = 1;
      *(undefined4 *)(param_1 + 0x1c8) = 10;
      FUN_00626f20(param_1,param_1 + 0x1c8);
      if (*(long *)(param_1 + 0x1c0) == 0) {
        _mmi_vlog(3,"Notifidata",0x2ea,"OTA timer is null!");
      }
      else {
        local_8 = CONCAT44(local_8._4_4_,1000);
        QMetaObject::invokeMethod
                  (*(long *)(param_1 + 0x1c0),"start",2,0,0,&local_8,&DAT_006e3410,in_x7,0,0,0,0,0,0
                   ,0,0,0,0,0,0,0,0,0,0,0,0);
        _mmi_vlog(6,"Notifidata",0x2e8,"OTA timer start invoked via invokeMethod");
      }
    }
  }
LAB_0062c4b8:
  iVar3 = pthread_rwlock_unlock((pthread_rwlock_t *)(param_1 + 0x1d0));
  return iVar3;
}

