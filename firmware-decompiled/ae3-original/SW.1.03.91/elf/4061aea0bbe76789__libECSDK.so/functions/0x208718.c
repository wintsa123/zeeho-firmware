// 功能：CtrlService：发送 Config。
// rea decompile_all
// name: CarbitECSDK::CtrlService::sendConfig
// address: 0x208718
// body: available
// range: 0x208718-0x208c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x208c48 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::CtrlService::sendConfig(CarbitECSDK::ECMirrorConfig const&, unsigned int&, unsigned
   int&) */

undefined8 __thiscall
CarbitECSDK::CtrlService::sendConfig
          (CtrlService *this,ECMirrorConfig *param_1,uint *param_2,uint *param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  uint uVar7;
  undefined8 uVar8;
  size_t __n;
  short local_58;
  ushort local_56;
  long *local_50;
  pthread_mutex_t *local_48;
  char local_40;
  ABuffer aAStack_38 [8];
  undefined2 *local_30;
  ABuffer aAStack_28 [8];
  void *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  local_48 = (pthread_mutex_t *)(this + 0x88);
  local_40 = 0;
  iVar2 = pthread_mutex_lock(local_48);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  local_40 = '\x01';
                    /* try { // try from 0020877c to 002087ab has its CatchHandler @ 00208cac */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  puVar4 = (undefined8 *)
           ECContext::getEncryptedHUID_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
  uVar8 = puVar4[1];
  uVar7 = (int)uVar8 + 0x28;
  ABuffer::ABuffer(aAStack_38,uVar7);
  if (local_30 != (undefined2 *)0x0) {
    memset(local_30,0,(long)(int)uVar7);
    iVar2 = *(int *)param_1;
    if (iVar2 == 1) {
      uVar5 = 4;
      *(undefined4 *)(local_30 + 0xe) = *(undefined4 *)(param_1 + 0xc);
    }
    else if (iVar2 == 0) {
      uVar5 = 2;
      *(undefined4 *)(local_30 + 0xe) = *(undefined4 *)(param_1 + 0xc);
    }
    else {
      if (iVar2 != 2) {
        ecLog(1,4,"ERROR","configMirror: unsupported type=%d");
        uVar8 = 0xfffffffe;
        goto LAB_002088f0;
      }
      uVar5 = 1;
      local_30[0xc] = (short)*(undefined4 *)(param_1 + 0xc);
      local_30[0xd] = (short)*(undefined4 *)(param_1 + 0xc);
    }
    *(undefined4 *)(local_30 + 2) = 0;
    *local_30 = 0x10;
    local_30[1] = (short)uVar8 + 0x20;
    local_30[4] = (short)*(undefined4 *)(param_1 + 4);
    local_30[5] = (short)*(undefined4 *)(param_1 + 8);
    *(undefined4 *)(local_30 + 6) = 0;
    *(undefined4 *)(local_30 + 8) = uVar5;
    *(undefined4 *)(local_30 + 10) = uVar5;
    *(char *)(local_30 + 0x10) = (char)*(undefined4 *)(param_1 + 0x14);
    *(char *)((long)local_30 + 0x21) = (char)*(undefined4 *)(param_1 + 0x10);
    if ((((0 < *(short *)(param_1 + 0x22)) || (0 < *(int *)(param_1 + 0x40))) ||
        ((0.0 < *(double *)(param_1 + 0x30) && (0.0 < *(double *)(param_1 + 0x38))))) ||
       (*(int *)(param_1 + 0x48) != 0)) {
      *(undefined1 *)((long)local_30 + 0x25) = 1;
      uVar6 = 1;
      if ((*(uint *)(param_1 + 0x48) & 1) != 0) {
        *(uint *)(local_30 + 6) = (uint)(byte)param_1[0x44];
      }
    }
    else {
      uVar6 = *(undefined1 *)((long)local_30 + 0x25);
    }
                    /* try { // try from 0020886c to 00208a4f has its CatchHandler @ 00208cb4 */
    ecLog(1,2,&DAT_003e7610,"[CtrlService]configMirror: supportExtendProtocol=%d",uVar6);
    uVar3 = *(uint *)(param_1 + 0x18);
    if (uVar3 == 2) {
LAB_00208890:
      *(char *)(local_30 + 0x11) = (char)uVar3;
    }
    else {
      if (uVar3 < 3) {
        if (uVar3 == 1) goto LAB_00208890;
      }
      else if ((uVar3 == 3) || (uVar3 == 4)) goto LAB_00208890;
      *(undefined1 *)(local_30 + 0x11) = 0;
    }
    if (puVar4[1] != 0) {
      memcpy(local_30 + 0x14,(void *)*puVar4,puVar4[1]);
    }
    uVar5 = *(undefined4 *)(*(long *)(this + 0x30) + 0x2c);
    *(undefined4 *)(*(long *)(this + 0x30) + 0x2c) = 0;
    uVar3 = (**(code **)(**(long **)(this + 0x30) + 0x38))(*(long **)(this + 0x30),local_30,uVar7,1)
    ;
    if (uVar7 == uVar3) {
      iVar2 = (**(code **)(**(long **)(this + 0x30) + 0x30))(*(long **)(this + 0x30),&local_58,8,1);
      if (iVar2 == 8) {
        __n = (size_t)local_56;
        *(undefined4 *)(*(long *)(this + 0x30) + 0x2c) = uVar5;
        ABuffer::ABuffer(aAStack_28,(uint)local_56);
        uVar7 = (uint)local_56;
        if (uVar7 == 0) {
          sVar1 = local_58;
          if (local_58 == 0x11) {
            ecLog(1,4,"ERROR","[CtrlService]configMirror: no data of RlyConfigCapturer");
            uVar8 = 0xfffffffd;
          }
          else {
LAB_00208bb0:
            ecLog(1,4,"ERROR","[CtrlService]configMirror: rlyCmdType of RlyConfigCapturer 0x%X",
                  sVar1);
            if (sVar1 == 0x7f03) {
              ecLog(1,4,"ERROR","[CtrlService]configMirror: authroization failed");
              uVar8 = 0xfffffffa;
            }
            else {
LAB_00208b78:
              uVar8 = 0xfffffffd;
            }
          }
        }
        else if (local_20 == (void *)0x0) {
          ecLog(1,4,"ERROR","[CtrlService]configMirror: failed to construct ABuffer of size %d",
                uVar7);
          uVar8 = 0xfffffffd;
        }
        else {
                    /* try { // try from 00208a74 to 00208aeb has its CatchHandler @ 00208ca4 */
          uVar3 = (**(code **)(**(long **)(this + 0x30) + 0x30))
                            (*(long **)(this + 0x30),local_20,uVar7,1);
          if (uVar7 != uVar3) {
                    /* try { // try from 00208b74 to 00208c3f has its CatchHandler @ 00208ca4 */
            ecLog(1,4,"ERROR","[CtrlService]configMirror: failed to recv RlyConfigCapturer");
            goto LAB_00208b78;
          }
          sVar1 = local_58;
          if (local_58 != 0x11) goto LAB_00208bb0;
          local_18 = 0;
          uStack_10 = 0;
          if (0xc < __n) {
            __n = 0xc;
          }
          local_8 = 0;
          memcpy(&uStack_10,local_20,__n);
          *param_2 = (uint)uStack_10._4_2_;
          *param_3 = (uint)uStack_10._6_2_;
          if (((char)local_8 == '\0') || (iVar2 = sendConfigExtend(this,param_1), iVar2 == 0)) {
            this[0x50] = (CtrlService)0x1;
            puVar4 = operator_new(8);
            *puVar4 = 0;
                    /* try { // try from 00208af8 to 00208afb has its CatchHandler @ 00208c4c */
            local_50 = operator_new(0x18);
            *local_50 = (long)&PTR___State_impl_004acf48;
            local_50[1] = (long)this;
            local_50[2] = (long)heartLoop;
                    /* try { // try from 00208b30 to 00208b33 has its CatchHandler @ 00208c84 */
            std::thread::_M_start_thread(puVar4,&local_50,pthread_create);
            if (local_50 != (long *)0x0) {
              (**(code **)(*local_50 + 8))();
            }
            *(undefined8 **)(this + 0x48) = puVar4;
            uVar8 = 0;
          }
          else {
            ecLog(1,4,"ERROR","[CtrlService]configMirror: ExtendProtocol parse error");
            uVar8 = 0xfffffffd;
          }
        }
        ABuffer::~ABuffer(aAStack_28);
        goto LAB_002088f0;
      }
      ecLog(1,4,"ERROR","[CtrlService]configMirror: failed to recv ReqBase");
    }
    else {
      ecLog(1,4,"ERROR","[CtrlService]configMirror: failed to send ReqConfigCapturer");
    }
  }
  uVar8 = 0xfffffffd;
LAB_002088f0:
  ABuffer::~ABuffer(aAStack_38);
  if ((local_40 == '\0') || (local_48 == (pthread_mutex_t *)0x0)) {
    return uVar8;
  }
  pthread_mutex_unlock(local_48);
  return uVar8;
}

