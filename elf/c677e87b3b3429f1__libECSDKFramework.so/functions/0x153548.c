// 功能：ECSDKAPPManagerImpl：处理 RegisterCarCmds。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKAPPManagerImpl::handleRegisterCarCmds
// address: 0x153548
// body: available
// range: 0x153548-0x15392f inclusive
// range: 0x1539c4-0x153a13 inclusive
// range: 0x153a3c-0x153a47 inclusive
// range: 0x153a78-0x153a7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x15392c to 0x138250 entry (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x153a78 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKAPPManagerImpl::handleRegisterCarCmds(std::shared_ptr<AEvent> const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::handleRegisterCarCmds
          (ECSDKAPPManagerImpl *this,shared_ptr *param_1)

{
  undefined4 uVar1;
  ECCarCmd EVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined *puVar6;
  char *__s1;
  ECCarCmd *pEVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  long *plVar10;
  ulong uVar11;
  ECCarCmd *pEVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  AEvent *pAVar16;
  long lVar17;
  ECCarCmd *this_00;
  ECCarCmd *unaff_x23;
  void *unaff_x26;
  int local_2c;
  long *local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleRegisterCarCmds");
  pAVar16 = *(AEvent **)param_1;
  local_20[0] = auStack_10;
  local_2c = 0;
  local_28 = (long *)0x0;
                    /* try { // try from 001535a4 to 001535a7 has its CatchHandler @ 00153930 */
  FUN_0014d108((string *)local_20,&DAT_00199920,&DAT_00199924);
                    /* try { // try from 001535b4 to 001535b7 has its CatchHandler @ 00153a14 */
  cVar3 = AEvent::findVariant(pAVar16,(string *)local_20,(ECVariant *)&local_28);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (cVar3 == '\0') {
                    /* try { // try from 001535f0 to 001535f3 has its CatchHandler @ 001539c0 */
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleRegisterCarCmds find Variant failed");
    uVar5 = 0xfffffffe;
    goto LAB_001535f8;
  }
  if (local_28 == (long *)0x0) {
    puVar6 = &void::typeinfo;
  }
  else {
                    /* try { // try from 00153634 to 00153637 has its CatchHandler @ 00153a38 */
    puVar6 = (undefined *)(**(code **)(*local_28 + 0x10))();
  }
  __s1 = *(char **)(puVar6 + 8);
  if (((__s1 != "St6vectorIN14ECSDKFrameWork8ECCarCmdESaIS1_EE") &&
      ((*__s1 == '*' ||
       (iVar4 = strcmp(__s1,"St6vectorIN14ECSDKFrameWork8ECCarCmdESaIS1_EE"), iVar4 != 0)))) ||
     (plVar10 = local_28, local_28 == (long *)0xfffffffffffffff8)) goto LAB_0015392c;
  puVar9 = (undefined4 *)local_28[1];
  puVar8 = (undefined4 *)local_28[2];
  uVar11 = ((long)puVar8 - (long)puVar9 >> 3) * -0x1111111111111111;
  if (uVar11 == 0) {
    this_00 = (ECCarCmd *)0x0;
    if (puVar9 != puVar8) goto LAB_001536b4;
    pEVar7 = (ECCarCmd *)0x0;
LAB_001538d8:
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleRegisterCarCmds no cmdList");
    uVar5 = 0xfffffffe;
  }
  else {
    if (0x222222222222222 < uVar11) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00153a78 to 00153a7b has its CatchHandler @ 00153a88 */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 001536a0 to 001536a3 has its CatchHandler @ 00153aa8 */
    pEVar7 = operator_new((long)puVar8 - (long)puVar9);
    puVar9 = (undefined4 *)plVar10[1];
    puVar8 = (undefined4 *)plVar10[2];
    this_00 = pEVar7;
    if (puVar8 != puVar9) {
LAB_001536b4:
      pEVar7 = this_00;
      do {
        if (pEVar7 != (ECCarCmd *)0x0) {
          unaff_x23 = pEVar7 + 0x18;
          *(undefined4 *)pEVar7 = *puVar9;
          *(ECCarCmd **)(pEVar7 + 8) = unaff_x23;
                    /* try { // try from 001536e0 to 001536e3 has its CatchHandler @ 00153a9c */
          FUN_0014d108(pEVar7 + 8,*(long *)(puVar9 + 2),
                       *(long *)(puVar9 + 2) + *(long *)(puVar9 + 4));
          *(ECCarCmd **)(pEVar7 + 0x28) = pEVar7 + 0x38;
                    /* try { // try from 001536f8 to 001536fb has its CatchHandler @ 00153aa0 */
          FUN_0014d108(pEVar7 + 0x28,*(long *)(puVar9 + 10),
                       *(long *)(puVar9 + 10) + *(long *)(puVar9 + 0xc));
          *(ECCarCmd **)(pEVar7 + 0x48) = pEVar7 + 0x58;
                    /* try { // try from 00153710 to 00153713 has its CatchHandler @ 001539c8 */
          FUN_0014d108(pEVar7 + 0x48,*(long *)(puVar9 + 0x12),
                       *(long *)(puVar9 + 0x12) + *(long *)(puVar9 + 0x14));
          EVar2 = *(ECCarCmd *)(puVar9 + 0x1a);
          *(undefined4 *)(pEVar7 + 0x6c) = puVar9[0x1b];
          pEVar7[0x68] = EVar2;
          *(undefined4 *)(pEVar7 + 0x70) = puVar9[0x1c];
        }
        puVar9 = puVar9 + 0x1e;
        pEVar7 = pEVar7 + 0x78;
      } while (puVar8 != puVar9);
    }
    if (this_00 == pEVar7) goto LAB_001538d8;
    local_20[0] = auStack_10;
    pAVar16 = *(AEvent **)param_1;
                    /* try { // try from 00153768 to 0015376b has its CatchHandler @ 00153a48 */
    FUN_0014d108((string *)local_20,&DAT_0019a7f8,&DAT_0019a7fc);
                    /* try { // try from 00153778 to 0015377b has its CatchHandler @ 00153a54 */
    cVar3 = AEvent::findInt32(pAVar16,(string *)local_20,&local_2c);
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
    if (cVar3 == '\0') {
      ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleRegisterCarCmds find Int32 failed");
      uVar5 = 0xfffffffe;
    }
    else {
      lVar17 = (long)pEVar7 - (long)this_00 >> 3;
      uVar11 = lVar17 * -0x1111111111111111;
      if (0x2aaaaaaaaaaaaaa < uVar11) {
                    /* try { // try from 001539c4 to 001539c7 has its CatchHandler @ 00153a48 */
        uVar14 = __cxa_throw_bad_array_new_length();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00153710 with catch @ 001539c8
                        */
        if (*(void **)(pEVar7 + 0x28) != unaff_x26) {
          operator_delete(*(void **)(pEVar7 + 0x28));
        }
        if (*(ECCarCmd **)(pEVar7 + 8) != unaff_x23) {
          operator_delete(*(ECCarCmd **)(pEVar7 + 8));
        }
        __cxa_begin_catch(uVar14);
        for (; this_00 != pEVar7; this_00 = this_00 + 0x78) {
          ECCarCmd::~ECCarCmd(this_00);
        }
                    /* try { // try from 00153a3c to 00153a3f has its CatchHandler @ 00153aac */
        __cxa_rethrow();
LAB_0015392c:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0015392c to 0015392f has its CatchHandler @ 00153a7c */
        entry();
      }
                    /* try { // try from 001537c8 to 00153917 has its CatchHandler @ 00153a48 */
      puVar8 = operator_new__(lVar17 * -0x3333333333333330);
      uVar13 = 0;
      puVar9 = puVar8;
      pEVar12 = this_00;
      do {
        EVar2 = pEVar12[0x68];
        uVar13 = uVar13 + 1;
        uVar5 = *(undefined4 *)(pEVar12 + 0x6c);
        uVar1 = *(undefined4 *)(pEVar12 + 0x70);
        *puVar9 = *(undefined4 *)pEVar12;
        uVar15 = *(undefined8 *)(pEVar12 + 0x28);
        uVar14 = *(undefined8 *)(pEVar12 + 0x48);
        *(undefined8 *)(puVar9 + 2) = *(undefined8 *)(pEVar12 + 8);
        *(undefined8 *)(puVar9 + 4) = uVar15;
        *(undefined8 *)(puVar9 + 6) = uVar14;
        *(ECCarCmd *)(puVar9 + 8) = EVar2;
        puVar9[9] = uVar5;
        puVar9[10] = uVar1;
        puVar9 = puVar9 + 0xc;
        pEVar12 = pEVar12 + 0x78;
      } while (uVar13 < uVar11);
      plVar10 = (long *)CarbitECSDK::ECSDK::getInstance();
      uVar5 = (**(code **)(*plVar10 + 0x228))(plVar10,puVar8,uVar11 & 0xffffffff,local_2c);
      operator_delete__(puVar8);
    }
  }
  if (pEVar7 != this_00) {
    pEVar12 = this_00;
    do {
      if (*(ECCarCmd **)(pEVar12 + 0x48) != pEVar12 + 0x58) {
        operator_delete(*(ECCarCmd **)(pEVar12 + 0x48));
      }
      if (*(ECCarCmd **)(pEVar12 + 0x28) != pEVar12 + 0x38) {
        operator_delete(*(ECCarCmd **)(pEVar12 + 0x28));
      }
      if (*(ECCarCmd **)(pEVar12 + 8) != pEVar12 + 0x18) {
        operator_delete(*(ECCarCmd **)(pEVar12 + 8));
      }
      pEVar12 = pEVar12 + 0x78;
    } while (pEVar7 != pEVar12);
  }
  if (this_00 != (ECCarCmd *)0x0) {
    operator_delete(this_00);
  }
LAB_001535f8:
  if (local_28 != (long *)0x0) {
    (**(code **)(*local_28 + 8))();
  }
  return uVar5;
}

