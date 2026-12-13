// 功能：功能未能确认；函数体调用了 FUN_001f87c0、FUN_002083dc。
// rea decompile_all
// name: std::time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::put
// address: 0x24e518
// body: available
// range: 0x24e518-0x24e6ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::put(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t, tm
   const*, wchar_t const*, wchar_t const*) const */

undefined1  [16]
std::time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::put
          (long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined4 param_5
          ,undefined8 param_6,undefined4 *param_7,undefined4 *param_8)

{
  undefined4 *puVar1;
  undefined1 auVar2 [16];
  char cVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined4 *local_68;
  undefined8 local_48;
  undefined1 local_40;
  undefined7 uStack_3f;
  long *local_38;
  undefined1 local_30 [16];
  char local_19;
  ctype *local_18;
  locale *local_10;
  char local_2;
  char local_1;
  
  local_40 = (undefined1)param_3;
  uStack_3f = (undefined7)((ulong)param_3 >> 8);
  local_48 = param_2;
  local_38 = param_1;
  local_10 = (locale *)FUN_001f87c0(param_4);
  local_18 = use_facet<std::ctype<wchar_t>>(local_10);
  auVar5._8_8_ = local_30._8_8_;
  auVar5._0_8_ = local_30._0_8_;
  for (local_68 = param_7; local_68 != param_8; local_68 = local_68 + 1) {
    local_30 = auVar5;
    cVar3 = FUN_002083dc(local_18,*local_68,0);
    if (cVar3 == '%') {
      puVar1 = local_68 + 1;
      if (puVar1 == param_8) break;
      local_2 = '\0';
      local_19 = FUN_002083dc(local_18,*puVar1,0);
      if ((local_19 == 'E') || (local_19 == 'O')) {
        local_68 = local_68 + 2;
        if (local_68 == param_8) break;
        local_2 = local_19;
        local_1 = FUN_002083dc(local_18,*local_68,0);
      }
      else {
        local_68 = puVar1;
        local_1 = local_19;
      }
      auVar5 = (**(code **)(*local_38 + 0x10))
                         (local_38,local_48,CONCAT71(uStack_3f,local_40),param_4,param_5,param_6,
                          local_1,local_2);
      local_48 = auVar5._0_8_;
      local_30[8] = auVar5[8];
      local_40 = local_30[8];
    }
    else {
      uVar4 = FUN_001cd6c8(&local_48);
      FUN_001cd6dc(uVar4,*local_68);
      FUN_001cd6b4(&local_48);
      auVar5 = local_30;
    }
  }
  auVar2[8] = local_40;
  auVar2._0_8_ = local_48;
  auVar2._9_7_ = uStack_3f;
  return auVar2;
}

