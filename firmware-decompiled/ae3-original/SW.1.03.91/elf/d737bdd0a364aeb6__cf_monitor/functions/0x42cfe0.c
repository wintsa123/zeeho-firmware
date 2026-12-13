// 功能：功能未能确认；可见对 begin、base 的调用。
// rea decompile_all
// name: FUN_0042cfe0
// address: 0x42cfe0
// body: available
// range: 0x42cfe0-0x42d17b inclusive
// range: 0x42d1ec-0x42d1f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 47c57bcdf36697ad05a572b9c87eb16a52f1653c90d7e13e12c3fc9dd885fc1b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042cfe0(vector<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>
                  *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  vector<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>
  *pvVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  allocator *paVar5;
  undefined8 uVar6;
  function *pfVar7;
  undefined8 uVar8;
  function *pfVar9;
  undefined8 local_40;
  vector<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>
  *local_38;
  undefined8 local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  local_40 = param_2;
  local_38 = param_1;
  local_10 = FUN_0042de5c(param_1,1,"vector::_M_realloc_insert");
  local_28 = std::
             vector<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>
             ::begin(local_38);
  local_18 = FUN_0042df4c(&local_40,&local_28);
  local_20 = FUN_0042df90(local_38,local_10);
  pvVar2 = local_38;
  lVar1 = local_20 + local_18 * 0x20;
  local_8 = local_20;
  uVar3 = FUN_0042cf6c(param_3);
  FUN_0042cf80(pvVar2,lVar1,uVar3);
  local_8 = 0;
  uVar6 = *(undefined8 *)local_38;
  puVar4 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<std::function<void(mmi::mmi_error_t_const&)>*,std::vector<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>>
           ::base((__normal_iterator<std::function<void(mmi::mmi_error_t_const&)>*,std::vector<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>>
                   *)&local_40);
  uVar8 = *puVar4;
  uVar3 = std::
          _Vector_base<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>
          ::_M_get_Tp_allocator
                    ((_Vector_base<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>
                      *)local_38);
                    /* try { // try from 0042d0a4 to 0042d0e7 has its CatchHandler @ 0042d17c */
  local_8 = FUN_0042dff0(uVar6,uVar8,local_20,uVar3);
  local_8 = local_8 + 0x20;
  puVar4 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<std::function<void(mmi::mmi_error_t_const&)>*,std::vector<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>>
           ::base((__normal_iterator<std::function<void(mmi::mmi_error_t_const&)>*,std::vector<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>>
                   *)&local_40);
  uVar6 = *puVar4;
  uVar8 = *(undefined8 *)(local_38 + 8);
  uVar3 = std::
          _Vector_base<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>
          ::_M_get_Tp_allocator
                    ((_Vector_base<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>
                      *)local_38);
  local_8 = FUN_0042dff0(uVar6,uVar8,local_8,uVar3);
  pfVar7 = *(function **)local_38;
  pfVar9 = *(function **)(local_38 + 8);
  paVar5 = (allocator *)
           std::
           _Vector_base<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>
                       *)local_38);
  std::
  _Destroy<std::function<void(mmi::mmi_error_t_const&)>*,std::function<void(mmi::mmi_error_t_const&)>>
            (pfVar7,pfVar9,paVar5);
  std::
  _Vector_base<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>
  ::_M_deallocate((_Vector_base<std::function<void(mmi::mmi_error_t_const&)>,std::allocator<std::function<void(mmi::mmi_error_t_const&)>>>
                   *)local_38,*(function **)local_38,
                  *(long *)(local_38 + 0x10) - *(long *)local_38 >> 5);
  *(long *)local_38 = local_20;
  *(long *)(local_38 + 8) = local_8;
  *(long *)(local_38 + 0x10) = local_20 + local_10 * 0x20;
  return;
}

