// 功能：功能未能确认；可见对 std::__throw_length_error、std::__cxx11::string::_M_append 的调用。
// rea decompile_all
// name: CarbitECSDK::RVMirror::runRvCmd
// address: 0x205550
// body: available
// range: 0x205550-0x205a6f inclusive
// range: 0x205adc-0x205ae7 inclusive
// range: 0x205b14-0x205b2b inclusive
// range: 0x205b34-0x205b3f inclusive
// range: 0x205b60-0x205b7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x205a6c to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x205ae4 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x205b28 to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x205b3c to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x205b78 to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unre
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* CarbitECSDK::RVMirror::runRvCmd(std::__cxx11::string const&, std::__cxx11::string&) */

undefined8 __thiscall
CarbitECSDK::RVMirror::runRvCmd(RVMirror *this,string *param_1,string *param_2)

{
  DeviceManager *this_00;
  ulong *puVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  undefined8 *local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 *local_a0 [2];
  undefined1 auStack_90 [16];
  ulong *local_80;
  ulong local_78;
  ulong local_70 [2];
  undefined1 *local_60;
  long local_58;
  undefined1 auStack_50 [16];
  ulong *local_40;
  size_t local_38;
  ulong local_30;
  undefined8 uStack_28;
  ulong *local_20;
  ulong local_18;
  ulong local_10;
  undefined8 uStack_8;
  
  local_20 = &local_10;
  FUN_00204bd0((string *)&local_20,*(long *)(this + 0x210),
               *(long *)(this + 0x210) + *(long *)(this + 0x218));
  if (local_18 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00205b3c to 00205b3f has its CatchHandler @ 00205b40 */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 002055b8 to 002055bb has its CatchHandler @ 00205b40 */
  std::__cxx11::string::_M_append((string *)&local_20,"/",1);
                    /* try { // try from 002055c4 to 002055c7 has its CatchHandler @ 00205b8c */
  puVar3 = (undefined8 *)
           std::__cxx11::string::_M_append
                     ((string *)&local_20,*(char **)(this + 0x1f0),*(ulong *)(this + 0x1f8));
  local_c0 = &local_b0;
  if ((undefined8 *)*puVar3 == puVar3 + 2) {
    local_b0 = puVar3[2];
    uStack_a8 = puVar3[3];
  }
  else {
    local_b0 = puVar3[2];
    local_c0 = (undefined8 *)*puVar3;
  }
  lVar4 = puVar3[1];
  *puVar3 = puVar3 + 2;
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  local_a0[0] = auStack_90;
                    /* try { // try from 00205638 to 0020563b has its CatchHandler @ 00205b7c */
  FUN_00204bd0((string *)local_a0,"");
  local_78 = 0;
  local_80 = local_70;
  local_70[0] = local_70[0] & 0xffffffffffffff00;
  iVar6 = 0;
  uVar7 = 0;
  do {
    iVar2 = std::__cxx11::string::find(param_1,";",uVar7,1);
    if (iVar2 == -1) {
      uVar5 = *(ulong *)(param_1 + 8);
      if (uVar5 < uVar7) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00205b78 to 00205b7b has its CatchHandler @ 00205b2c */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                   uVar7,uVar5);
      }
      local_20 = &local_10;
                    /* try { // try from 00205928 to 0020592b has its CatchHandler @ 00205b2c */
      FUN_00204bd0((string *)&local_20,*(long *)param_1 + uVar7,*(long *)param_1 + uVar5);
      uVar7 = local_70[0];
      puVar1 = local_80;
      if (local_20 == &local_10) {
        uVar7 = local_18;
        if (local_18 != 0) {
          if (local_18 == 1) {
            *(undefined1 *)local_80 = (undefined1)local_10;
            uVar7 = local_18;
          }
          else {
            memcpy(local_80,local_20,local_18);
            uVar7 = local_18;
          }
        }
        *(undefined1 *)((long)local_80 + uVar7) = 0;
        local_78 = uVar7;
      }
      else {
        if (local_80 != local_70) {
          local_80 = local_20;
          local_78 = local_18;
          local_70[0] = local_10;
          if (puVar1 != (ulong *)0x0) {
            local_20 = puVar1;
            local_10 = uVar7;
            goto LAB_0020596c;
          }
        }
        local_70[0] = local_10;
        local_78 = local_18;
        local_80 = local_20;
        local_20 = &local_10;
      }
LAB_0020596c:
      local_18 = 0;
      *(undefined1 *)local_20 = 0;
      if (local_20 != &local_10) {
        operator_delete(local_20);
      }
      iVar6 = *(int *)(param_1 + 8);
    }
    else {
      if (*(ulong *)(param_1 + 8) < uVar7) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00205b28 to 00205b2b has its CatchHandler @ 00205b2c */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                   uVar7);
      }
      uVar5 = *(ulong *)(param_1 + 8) - uVar7;
      if ((ulong)(long)(iVar2 - iVar6) < uVar5) {
        uVar5 = (long)(iVar2 - iVar6);
      }
      local_40 = &local_30;
                    /* try { // try from 002056cc to 0020573b has its CatchHandler @ 00205b2c */
      FUN_00204bd0((string *)&local_40,*(long *)param_1 + uVar7,*(long *)param_1 + uVar7 + uVar5);
      uVar7 = local_70[0];
      puVar1 = local_80;
      if (local_40 == &local_30) {
        if (local_38 != 0) {
          if (local_38 != 1) {
            memcpy(local_80,&local_30,local_38);
            local_78 = local_38;
            *(undefined1 *)((long)local_80 + local_38) = 0;
            goto LAB_0020570c;
          }
          *(undefined1 *)local_80 = (undefined1)local_30;
        }
        *(undefined1 *)((long)local_80 + local_38) = 0;
        local_78 = local_38;
      }
      else {
        if (local_80 != local_70) {
          local_80 = local_40;
          local_78 = local_38;
          local_70[0] = local_30;
          if (puVar1 != (ulong *)0x0) {
            local_40 = puVar1;
            local_30 = uVar7;
            goto LAB_0020570c;
          }
        }
        local_70[0] = local_30;
        local_78 = local_38;
        local_80 = local_40;
        local_40 = &local_30;
      }
LAB_0020570c:
      local_38 = 0;
      *(undefined1 *)local_40 = 0;
      if (local_40 != &local_30) {
        operator_delete(local_40);
      }
      iVar6 = iVar2 + 1;
    }
    local_60 = auStack_50;
    FUN_00204bd0((string *)&local_60,local_c0,(long)local_c0 + lVar4);
    if (local_58 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00205a6c to 00205a6f has its CatchHandler @ 00205a70 */
      std::__throw_length_error("basic_string::append");
    }
                    /* try { // try from 0020575c to 0020575f has its CatchHandler @ 00205a70 */
    std::__cxx11::string::_M_append((string *)&local_60," ",1);
                    /* try { // try from 00205768 to 0020576b has its CatchHandler @ 00205b84 */
    puVar3 = (undefined8 *)
             std::__cxx11::string::_M_append((string *)&local_60,(char *)local_80,local_78);
    if ((ulong *)*puVar3 == puVar3 + 2) {
      local_30 = puVar3[2];
      uStack_28 = puVar3[3];
      local_40 = &local_30;
    }
    else {
      local_30 = puVar3[2];
      local_40 = (ulong *)*puVar3;
    }
    local_38 = puVar3[1];
    *puVar3 = puVar3 + 2;
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    if (local_38 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00205ae4 to 00205ae7 has its CatchHandler @ 00205ae8 */
      std::__throw_length_error("basic_string::append");
    }
                    /* try { // try from 002057b8 to 002057bb has its CatchHandler @ 00205ae8 */
    puVar3 = (undefined8 *)std::__cxx11::string::_M_append((string *)&local_40,";",1);
    local_20 = &local_10;
    if ((ulong *)*puVar3 == puVar3 + 2) {
      local_10 = puVar3[2];
      uStack_8 = puVar3[3];
    }
    else {
      local_10 = puVar3[2];
      local_20 = (ulong *)*puVar3;
    }
    local_18 = puVar3[1];
    *puVar3 = puVar3 + 2;
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
                    /* try { // try from 002057fc to 002057ff has its CatchHandler @ 00205b90 */
    std::__cxx11::string::_M_append((string *)local_a0,(char *)local_20,local_18);
    if (local_20 != &local_10) {
      operator_delete(local_20);
    }
    if (local_40 != &local_30) {
      operator_delete(local_40);
    }
    if (local_60 != auStack_50) {
      operator_delete(local_60);
    }
    uVar7 = (ulong)iVar6;
    if (*(ulong *)(param_1 + 8) <= uVar7) {
                    /* try { // try from 00205854 to 00205877 has its CatchHandler @ 00205b2c */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                 Singleton<CarbitECSDK::DeviceManager>::createInstance);
      this_00 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
      std::operator+("shell ",(string *)local_a0);
                    /* try { // try from 00205884 to 00205887 has its CatchHandler @ 00205bb0 */
      DeviceManager::exeCommand(this_00,(string *)&local_20,param_2);
      if (local_20 != &local_10) {
        operator_delete(local_20);
      }
      if (local_80 != local_70) {
        operator_delete(local_80);
      }
      if (local_a0[0] != auStack_90) {
        operator_delete(local_a0[0]);
      }
      if (local_c0 != &local_b0) {
        operator_delete(local_c0);
      }
      return 0;
    }
  } while( true );
}

