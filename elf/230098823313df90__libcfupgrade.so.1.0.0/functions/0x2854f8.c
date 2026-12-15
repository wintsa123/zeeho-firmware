// 功能：功能未能确认；可见对 std::chrono::_V2::system_clock::now 的调用。
// rea decompile_all
// name: std::__future_base::_State_baseV2::wait_for<long,std::ratio<1l,1000l>>
// address: 0x2854f8
// body: available
// range: 0x2854f8-0x2856af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::future_status std::__future_base::_State_baseV2::wait_for<long, std::ratio<1l, 1000l>
   >(std::chrono::duration<long, std::ratio<1l, 1000l> > const&) */

undefined8 __thiscall
std::__future_base::_State_baseV2::wait_for<long,std::ratio<1l,1000l>>
          (_State_baseV2 *this,duration *param_1)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 local_80;
  undefined8 local_78;
  uint local_6c;
  undefined4 local_68;
  undefined4 local_64;
  _State_baseV2 *local_60;
  undefined4 local_54;
  _State_baseV2 *local_50;
  undefined4 local_48;
  uint local_44;
  _State_baseV2 *local_40;
  duration *local_38;
  undefined4 local_30;
  uint local_2c;
  _State_baseV2 *local_28;
  undefined4 local_20;
  undefined4 local_1c;
  _State_baseV2 *local_18;
  undefined4 local_c;
  _State_baseV2 *local_8;
  
  local_18 = this + 0x10;
  local_c = 2;
  local_1c = 2;
  local_8 = local_18;
  local_20 = operator&(2,0xffff);
  if ((*(uint *)local_18 & 0x7fffffff) == 1) {
    uVar3 = 0;
  }
  else {
    cVar2 = (**(code **)(*(long *)this + 0x18))(this);
    if (cVar2 == '\0') {
      local_28 = this + 0x10;
      local_2c = 1;
      local_30 = 2;
      local_38 = param_1;
      local_80 = std::chrono::_V2::system_clock::now();
      local_78 = chrono::operator+((time_point *)&local_80,local_38);
      local_40 = local_28;
      local_44 = local_2c;
      local_48 = local_30;
      local_50 = local_28;
      local_54 = local_30;
      local_60 = local_28;
      local_64 = local_30;
      local_68 = operator&(local_30,0xffff);
      local_6c = *(uint *)local_60 & 0x7fffffff;
      if (local_44 == local_6c) {
        bVar1 = true;
      }
      else {
        local_6c = __atomic_futex_unsigned<2147483648u>::
                   _M_load_and_test_until_impl<std::chrono::duration<long,std::ratio<1l,1000000000l>>>
                             ((__atomic_futex_unsigned<2147483648u> *)local_40,local_6c,local_44,1,
                              local_48,&local_78);
        bVar1 = local_44 == (local_6c & 0x7fffffff);
      }
      if (bVar1) {
        (**(code **)(*(long *)this + 0x10))(this);
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 2;
    }
  }
  return uVar3;
}

