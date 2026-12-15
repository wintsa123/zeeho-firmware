// 功能：功能未能确认；函数体调用了 FUN_001b19bc、FUN_001b8cac。
// rea decompile_all
// name: std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
// address: 0x248328
// body: available
// range: 0x248328-0x24875f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::num_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, bool&) const */

undefined1  [16]
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined4 *param_7,undefined1 *param_8)

{
  undefined1 auVar1 [16];
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined1 auStack_48 [8];
  long local_40;
  undefined1 local_38 [16];
  int local_24;
  long local_20;
  undefined8 local_18;
  ulong local_10;
  char local_5;
  bool local_4;
  bool local_3;
  char local_2;
  char local_1;
  
  local_60 = (undefined4)param_3;
  uStack_5c = (undefined4)((ulong)param_3 >> 0x20);
  local_78 = param_4;
  uStack_70 = param_5;
  local_68 = param_2;
  local_58 = param_1;
  uVar5 = FUN_001b19bc(param_6);
  iVar3 = FUN_001b8cac(uVar5,1);
  if (iVar3 == 0) {
    local_40 = -1;
    local_38 = _M_extract_int<long>
                         (local_58,local_68,CONCAT44(uStack_5c,local_60),local_78,uStack_70,param_6,
                          param_7,&local_40);
    local_68 = local_38._0_8_;
    local_60 = local_38._8_4_;
    if ((local_40 == 0) || (local_40 == 1)) {
      *param_8 = local_40 != 0;
    }
    else {
      *param_8 = 1;
      *param_7 = 4;
      cVar2 = FUN_00208084(&local_68,&local_78);
      if (cVar2 != '\0') {
        FUN_0019c280(param_7,2);
      }
    }
  }
  else {
    local_18 = FUN_001f87c0(param_6);
    local_20 = FUN_00208214(auStack_48,local_18);
    local_1 = '\x01';
    local_2 = '\x01';
    local_3 = *(long *)(local_20 + 0x40) == 0;
    local_4 = *(long *)(local_20 + 0x30) == 0;
    local_5 = '\0';
    local_10 = 0;
    while( true ) {
      if ((local_3 != false) && (local_4 != false)) goto LAB_00248644;
      cVar2 = FUN_00208084(&local_68,&local_78);
      if (cVar2 != '\0') break;
      local_24 = FUN_0020805c(&local_68);
      if (local_3 != true) {
        local_1 = local_24 == *(int *)(*(long *)(local_20 + 0x38) + local_10 * 4);
      }
      if ((local_1 != '\x01') && (local_4 != false)) goto LAB_00248644;
      if (local_4 != true) {
        local_2 = local_24 == *(int *)(*(long *)(local_20 + 0x28) + local_10 * 4);
      }
      if (((local_2 != '\x01') && (local_3 != false)) ||
         ((local_2 != '\x01' && (local_1 != '\x01')))) goto LAB_00248644;
      local_10 = local_10 + 1;
      istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_68);
      if ((local_1 == '\x01') && (local_10 < *(ulong *)(local_20 + 0x40))) {
        local_3 = false;
      }
      else {
        local_3 = true;
      }
      if ((local_2 == '\x01') && (local_10 < *(ulong *)(local_20 + 0x30))) {
        local_4 = false;
      }
      else {
        local_4 = true;
      }
    }
    local_5 = '\x01';
LAB_00248644:
    if (((local_1 == '\0') || (local_10 != *(ulong *)(local_20 + 0x40))) || (local_10 == 0)) {
      if (((local_2 == '\0') || (local_10 != *(ulong *)(local_20 + 0x30))) || (local_10 == 0)) {
        *param_8 = 0;
        *param_7 = 4;
        if (local_5 != '\0') {
          FUN_0019c280(param_7,2);
        }
      }
      else {
        *param_8 = 1;
        if (local_5 == '\0') {
          uVar4 = 0;
        }
        else {
          uVar4 = 2;
        }
        *param_7 = uVar4;
      }
    }
    else {
      *param_8 = 0;
      if ((local_2 == '\0') || (local_10 != *(ulong *)(local_20 + 0x30))) {
        if (local_5 == '\0') {
          uVar4 = 0;
        }
        else {
          uVar4 = 2;
        }
        *param_7 = uVar4;
      }
      else {
        *param_7 = 4;
      }
    }
  }
  auVar1._8_4_ = local_60;
  auVar1._0_8_ = local_68;
  auVar1._12_4_ = uStack_5c;
  return auVar1;
}

