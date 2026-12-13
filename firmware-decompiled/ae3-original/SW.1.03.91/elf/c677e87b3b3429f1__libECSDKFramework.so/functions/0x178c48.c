// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKToolKitImpl::generateQRCodeUrl
// address: 0x178c48
// body: available
// range: 0x178c48-0x1792c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1792c4 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0017928c) */
/* WARNING: Removing unreachable block (ram,0x0017929c) */
/* WARNING: Removing unreachable block (ram,0x001790a4) */
/* WARNING: Removing unreachable block (ram,0x001790b4) */
/* ECSDKFrameWork::ECSDKToolKitImpl::generateQRCodeUrl(ECSDKFrameWork::ECQRInfo const&, int, char
   const*, ECSDKFrameWork::ECQrCodeParam const*, ECSDKFrameWork::ECQrCodeBmpParam const*) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::generateQRCodeUrl
          (ECSDKToolKitImpl *this,ECQRInfo *param_1,int param_2,char *param_3,ECQrCodeParam *param_4
          ,ECQrCodeBmpParam *param_5)

{
  long *plVar1;
  int *piVar2;
  long lVar3;
  undefined4 uVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  long *plVar8;
  AEvent *pAVar9;
  size_t sVar10;
  long lVar11;
  undefined8 uVar12;
  AEvent *local_40;
  long *local_38;
  long *local_30;
  long *local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(0x10,2,&DAT_00198d20,"[ECSDKToolKitImpl]:generateQRCodeUrl begin");
  iVar7 = pthread_mutex_lock((pthread_mutex_t *)(this + 0xd8));
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  if (this[0x108] == (ECSDKToolKitImpl)0x0) {
                    /* try { // try from 00178eec to 00178eef has its CatchHandler @ 00179448 */
    ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:generateQRCodeUrl no initialized");
    uVar12 = 0xffffffff;
  }
  else {
    local_40 = (AEvent *)0x0;
    local_38 = (long *)0x0;
                    /* try { // try from 00178cc4 to 00178cc7 has its CatchHandler @ 00179448 */
    plVar8 = operator_new(0x50);
    plVar8[1] = 0x100000001;
    *plVar8 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 00178cec to 00178cef has its CatchHandler @ 00179454 */
    AEvent::AEvent((AEvent *)(plVar8 + 2),0x60000,0);
    local_38 = plVar8;
    pAVar9 = (AEvent *)(**(code **)(*plVar8 + 0x20))(plVar8,&std::_Sp_make_shared_tag::typeinfo);
    local_20[0] = auStack_10;
    local_40 = pAVar9;
                    /* try { // try from 00178d3c to 00178d3f has its CatchHandler @ 0017946c */
    FUN_001736f0((string *)local_20,"ECQRInfo","");
                    /* try { // try from 00178d44 to 00178d47 has its CatchHandler @ 00179474 */
    plVar8 = operator_new(0xf0);
    lVar11 = *(long *)param_1;
    lVar3 = *(long *)(param_1 + 8);
    *plVar8 = (long)&PTR__Content_001cf038;
    plVar8[1] = (long)(plVar8 + 3);
                    /* try { // try from 00178d78 to 00178d7b has its CatchHandler @ 00179478 */
    FUN_001736f0(plVar8 + 1,lVar11,lVar11 + lVar3);
    lVar11 = *(long *)(param_1 + 0x20);
    lVar3 = *(long *)(param_1 + 0x28);
    plVar8[5] = (long)(plVar8 + 7);
                    /* try { // try from 00178d98 to 00178d9b has its CatchHandler @ 001793ac */
    FUN_001736f0(plVar8 + 5,lVar11,lVar11 + lVar3);
    lVar11 = *(long *)(param_1 + 0x40);
    lVar3 = *(long *)(param_1 + 0x48);
    plVar8[9] = (long)(plVar8 + 0xb);
                    /* try { // try from 00178db4 to 00178db7 has its CatchHandler @ 001792fc */
    FUN_001736f0(plVar8 + 9,lVar11,lVar11 + lVar3);
    lVar11 = *(long *)(param_1 + 0x60);
    lVar3 = *(long *)(param_1 + 0x68);
    plVar8[0xd] = (long)(plVar8 + 0xf);
                    /* try { // try from 00178dd0 to 00178dd3 has its CatchHandler @ 0017934c */
    FUN_001736f0(plVar8 + 0xd,lVar11,lVar11 + lVar3);
    lVar11 = *(long *)(param_1 + 0x80);
    lVar3 = *(long *)(param_1 + 0x88);
    plVar8[0x11] = (long)(plVar8 + 0x13);
                    /* try { // try from 00178dec to 00178def has its CatchHandler @ 00179368 */
    FUN_001736f0(plVar8 + 0x11,lVar11,lVar11 + lVar3);
    lVar11 = *(long *)(param_1 + 0xa0);
    lVar3 = *(long *)(param_1 + 0xa8);
    plVar8[0x15] = (long)(plVar8 + 0x17);
                    /* try { // try from 00178e04 to 00178e07 has its CatchHandler @ 0017940c */
    FUN_001736f0(plVar8 + 0x15,lVar11,lVar11 + lVar3);
    lVar11 = *(long *)(param_1 + 0xc0);
    lVar3 = *(long *)(param_1 + 200);
    plVar8[0x19] = (long)(plVar8 + 0x1b);
                    /* try { // try from 00178e1c to 00178e1f has its CatchHandler @ 00179428 */
    FUN_001736f0(plVar8 + 0x19,lVar11,lVar11 + lVar3);
    plVar8[0x1d] = *(long *)(param_1 + 0xe0);
    local_30 = plVar8;
                    /* try { // try from 00178e3c to 00178e3f has its CatchHandler @ 00179444 */
    AEvent::setVariant(pAVar9,(string *)local_20,(ECVariant *)&local_30);
    if (local_30 != (long *)0x0) {
      (**(code **)(*local_30 + 8))();
    }
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
    pAVar9 = local_40;
    if (param_2 != 0) {
      local_20[0] = auStack_10;
                    /* try { // try from 00178f48 to 00178f4b has its CatchHandler @ 0017946c */
      FUN_001736f0((string *)local_20,&DAT_0019a7f8,&DAT_0019a7fc);
                    /* try { // try from 00178f58 to 00178f5b has its CatchHandler @ 001793b4 */
      AEvent::setInt32(pAVar9,(string *)local_20,param_2);
      if (local_20[0] != auStack_10) {
        operator_delete(local_20[0]);
      }
      if (param_3 == (char *)0x0) {
                    /* try { // try from 001790e8 to 00179117 has its CatchHandler @ 0017946c */
        ecLog(0x10,2,&DAT_00198d20,"[ECSDKToolKitImpl]:generateQRCodeUrl no fileName");
      }
      else {
        sVar10 = strlen(param_3);
        local_30 = (long *)0x0;
        local_28 = (long *)0x0;
                    /* try { // try from 00178f8c to 00178f8f has its CatchHandler @ 0017946c */
        plVar8 = operator_new(0x20);
        plVar8[1] = 0x100000001;
        *plVar8 = (long)&PTR___Sp_counted_ptr_inplace_001cd140;
                    /* try { // try from 00178fb0 to 00178fb3 has its CatchHandler @ 001792c8 */
        ABuffer::ABuffer((ABuffer *)(plVar8 + 2),(int)sVar10);
        local_28 = plVar8;
        plVar8 = (long *)(**(code **)(*plVar8 + 0x20))(plVar8,&std::_Sp_make_shared_tag::typeinfo);
        local_30 = plVar8;
        sVar10 = strlen(param_3);
        memcpy((void *)plVar8[1],param_3,sVar10);
        pAVar9 = local_40;
        local_20[0] = auStack_10;
                    /* try { // try from 00179010 to 00179013 has its CatchHandler @ 001793fc */
        FUN_001736f0((string *)local_20,"FileName","");
                    /* try { // try from 00179020 to 00179023 has its CatchHandler @ 001793d0 */
        AEvent::setABuffer(pAVar9,(string *)local_20,(shared_ptr *)&local_30);
        if (local_20[0] != auStack_10) {
          operator_delete(local_20[0]);
        }
        plVar8 = local_28;
        if (local_28 != (long *)0x0) {
          plVar1 = local_28 + 1;
          do {
            lVar11 = *plVar1;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar6) {
              *(int *)plVar1 = (int)lVar11 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if ((int)lVar11 == 1) {
            (**(code **)(*local_28 + 0x10))(local_28);
            piVar2 = (int *)((long)plVar8 + 0xc);
            do {
              iVar7 = *piVar2;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar6) {
                *piVar2 = iVar7 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar7 == 1) {
              (**(code **)(*plVar8 + 0x18))(plVar8);
            }
          }
        }
      }
      pAVar9 = local_40;
      if (param_4 == (ECQrCodeParam *)0x0) {
        ecLog(0x10,2,&DAT_00198d20,"[ECSDKToolKitImpl]:generateQRCodeUrl no QRParam");
      }
      else {
        local_20[0] = auStack_10;
        FUN_001736f0((string *)local_20,"QRParam","");
                    /* try { // try from 0017911c to 0017911f has its CatchHandler @ 00179384 */
        local_30 = operator_new(0x18);
        lVar11 = *(long *)(param_4 + 8);
        local_30[1] = *(long *)param_4;
        local_30[2] = lVar11;
        *local_30 = (long)&PTR__Content_001cf068;
                    /* try { // try from 0017914c to 0017914f has its CatchHandler @ 00179408 */
        AEvent::setVariant(pAVar9,(string *)local_20,(ECVariant *)&local_30);
        if (local_30 != (long *)0x0) {
          (**(code **)(*local_30 + 8))();
        }
        if (local_20[0] != auStack_10) {
          operator_delete(local_20[0]);
        }
      }
      pAVar9 = local_40;
      if (param_5 == (ECQrCodeBmpParam *)0x0) {
                    /* try { // try from 00179228 to 00179247 has its CatchHandler @ 0017946c */
        ecLog(0x10,2,&DAT_00198d20,"[ECSDKToolKitImpl]:generateQRCodeUrl no bmpParam");
      }
      else {
        local_20[0] = auStack_10;
                    /* try { // try from 001791a0 to 001791a3 has its CatchHandler @ 0017946c */
        FUN_001736f0((string *)local_20,"BMPParam","");
                    /* try { // try from 001791a8 to 001791ab has its CatchHandler @ 00179404 */
        local_30 = operator_new(0x18);
        uVar4 = *(undefined4 *)(param_5 + 8);
        lVar11 = *(long *)param_5;
        *local_30 = (long)&PTR__Content_001cf098;
        local_30[1] = lVar11;
        *(undefined4 *)(local_30 + 2) = uVar4;
                    /* try { // try from 001791e4 to 001791e7 has its CatchHandler @ 0017938c */
        AEvent::setVariant(pAVar9,(string *)local_20,(ECVariant *)&local_30);
        if (local_30 != (long *)0x0) {
          (**(code **)(*local_30 + 8))();
        }
        if (local_20[0] != auStack_10) {
          operator_delete(local_20[0]);
        }
      }
    }
                    /* try { // try from 00178e7c to 00178e97 has its CatchHandler @ 0017946c */
    (**(code **)(*(long *)(this + 8) + 0x20))(this + 8,&local_40);
    ecLog(0x10,2,&DAT_00198d20,"[ECSDKToolKitImpl]:generateQRCodeUrl end");
    plVar8 = local_38;
    if (local_38 != (long *)0x0) {
      plVar1 = local_38 + 1;
      do {
        lVar11 = *plVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar6) {
          *(int *)plVar1 = (int)lVar11 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if ((int)lVar11 == 1) {
        (**(code **)(*local_38 + 0x10))(local_38);
        piVar2 = (int *)((long)plVar8 + 0xc);
        do {
          iVar7 = *piVar2;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar6) {
            *piVar2 = iVar7 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar7 == 1) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
    }
    uVar12 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xd8));
  return uVar12;
}

