// 功能：功能未能确认；可见对 ios_base::width 的调用。
// rea decompile_all
// name: std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
// address: 0x24bf88
// body: available
// range: 0x24bf88-0x24c21b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::num_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_put(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   bool) const */

undefined1  [16]
std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,ios_base *param_4,
          undefined4 param_5,byte param_6)

{
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 extraout_w1;
  undefined1 extraout_w1_00;
  undefined1 extraout_w1_01;
  undefined1 extraout_w1_02;
  undefined1 auVar4 [16];
  undefined1 auStack_170 [128];
  undefined8 local_c8;
  undefined8 local_c0;
  undefined1 auStack_b0 [24];
  undefined1 local_98 [16];
  undefined1 local_78 [16];
  ulong local_48;
  undefined1 *local_40;
  ulong local_38;
  long local_30;
  int local_24;
  undefined8 local_20;
  long local_18;
  undefined8 local_10;
  undefined4 local_4;
  
  local_4 = FUN_001b19bc(param_4);
  iVar2 = FUN_001b8cac(local_4,1);
  local_c0._1_7_ = (undefined7)((ulong)param_3 >> 8);
  if (iVar2 == 0) {
    local_48 = (ulong)param_6;
    uVar3 = _M_insert_int<long>(param_1,param_2,param_3,param_4,param_5,local_48);
    uVar1 = extraout_w1;
  }
  else {
    local_10 = FUN_001f87c0(param_4);
    local_18 = FUN_00208214(auStack_b0,local_10);
    if (param_6 == 0) {
      local_20 = *(undefined8 *)(local_18 + 0x38);
      local_24 = (int)*(undefined8 *)(local_18 + 0x40);
    }
    else {
      local_20 = *(undefined8 *)(local_18 + 0x28);
      local_24 = (int)*(undefined8 *)(local_18 + 0x30);
    }
    local_30 = ios_base::width(param_4);
    if (local_24 < local_30) {
      local_38 = local_30 - local_24;
      local_40 = auStack_170 + (0x80 - (local_38 * 4 + 0x1e & 0xfffffffffffffff0));
      FUN_0019c1e8(local_40,local_38,param_5);
      ios_base::width(param_4,0);
      iVar2 = FUN_001b8cac(local_4,0xb0);
      if (iVar2 == 0x20) {
        local_98 = FUN_002081e0(param_2,param_3,local_20,local_24);
        local_c0 = CONCAT71(local_c0._1_7_,local_98[8]);
        uVar3 = FUN_002081e0(local_98._0_8_,local_c0,local_40,local_38 & 0xffffffff);
        uVar1 = extraout_w1_00;
      }
      else {
        local_78 = FUN_002081e0(param_2,param_3,local_40,local_38 & 0xffffffff);
        local_c0 = CONCAT71(local_c0._1_7_,local_78[8]);
        uVar3 = FUN_002081e0(local_78._0_8_,local_c0,local_20,local_24);
        uVar1 = extraout_w1_01;
      }
    }
    else {
      ios_base::width(param_4,0);
      uVar3 = FUN_002081e0(param_2,param_3,local_20,local_24);
      uVar1 = extraout_w1_02;
    }
  }
  auVar4._9_7_ = local_c0._1_7_;
  auVar4[8] = uVar1;
  auVar4._0_8_ = uVar3;
  return auVar4;
}

