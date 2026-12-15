// 功能：功能未能确认；可见对 std::__throw_future_error、std::__atomic_futex_unsigned_base::_M_futex_notify_all 的调用。
// rea decompile_all
// name: std::__future_base::_State_baseV2::_M_set_result
// address: 0x283154
// body: available
// range: 0x283154-0x283277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__future_base::_State_baseV2::_M_set_result(std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>, bool) */

void __thiscall
std::__future_base::_State_baseV2::_M_set_result(_State_baseV2 *this,function *param_2,char param_3)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  bool local_51;
  code *local_50;
  undefined8 local_48;
  _State_baseV2 *local_40;
  function *local_38;
  bool *local_30;
  undefined4 local_28;
  undefined4 local_24;
  _State_baseV2 *local_20;
  _State_baseV2 *local_18;
  undefined4 local_10;
  undefined4 local_c;
  _State_baseV2 *local_8;
  
  local_51 = false;
  local_50 = _M_do_set;
  local_48 = 0;
  local_40 = this;
  local_38 = __addressof<std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>>
                       (param_2);
  local_30 = __addressof<bool>(&local_51);
  call_once<void(std::__future_base::_State_baseV2::*)(std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*),std::__future_base::_State_baseV2*,std::function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>*,bool*>
            ((once_flag *)(this + 0x18),(_func_void_function_ptr_bool_ptr *)&local_50,&local_40,
             &local_38,&local_30);
  if (local_51 == false) {
    if (param_3 != '\x01') {
      std::__throw_future_error(2);
    }
  }
  else {
    local_20 = this + 0x10;
    local_c = 1;
    local_10 = 3;
    local_24 = 1;
    local_28 = 3;
    do {
      uVar1 = *(uint *)local_20;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar3) {
        *(uint *)local_20 = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)uVar1 < 0) {
      local_18 = local_20;
      local_8 = local_20;
      std::__atomic_futex_unsigned_base::_M_futex_notify_all((uint *)local_20);
    }
  }
  return;
}

