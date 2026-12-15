// 功能：功能未能确认；可见对 _M_group_int、ios_base::width 的调用。
// rea decompile_all
// name: std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_insert_int<long_long>
// address: 0x24cb98
// body: available
// range: 0x24cb98-0x24cf63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_put<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_insert_int<long
   long>(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   long long) const */

void std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
     _M_insert_int<long_long>
               (num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                *param_1,undefined8 param_2,undefined8 param_3,ios_base *param_4,wchar_t param_5,
               long param_6)

{
  long lVar1;
  bool bVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 auStack_160 [8];
  wchar_t awStack_158 [42];
  int local_64;
  undefined1 auStack_60 [8];
  wchar_t *local_58;
  long local_50;
  undefined1 local_41;
  undefined1 *local_40;
  long local_38;
  char local_2d;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  wchar_t *local_20;
  long local_18;
  undefined8 local_10;
  wchar_t *local_8;
  
  local_10 = FUN_001f87c0(param_4);
  local_18 = FUN_00208214(auStack_60,local_10);
  local_20 = (wchar_t *)(local_18 + 0x50);
  local_24 = FUN_001b19bc(param_4);
  local_28 = 0x28;
  puVar3 = auStack_160;
  local_8 = (wchar_t *)auStack_160;
  local_2c = FUN_001b8cac(local_24,0x4a);
  if ((local_2c == 0x40) || (local_2c == 8)) {
    local_2d = '\0';
  }
  else {
    local_2d = '\x01';
  }
  if ((param_6 < 1) && (local_2d != '\0')) {
    local_38 = -param_6;
  }
  else {
    local_38 = param_6;
  }
  local_64 = FUN_002533fc((undefined1 *)((long)local_8 + 0xa0),local_38,local_20,local_24,local_2d);
  local_8 = (wchar_t *)((long)local_8 + (long)(0x28 - local_64) * 4);
  if (*(char *)(local_18 + 0x20) != '\0') {
    lVar1 = -((long)(local_64 + 1) * 8 + 0x1eU & 0xfffffffffffffff0);
    puVar3 = auStack_160 + lVar1;
    local_40 = auStack_160 + lVar1;
    _M_group_int(param_1,*(char **)(local_18 + 0x10),*(ulong *)(local_18 + 0x18),
                 *(wchar_t *)(local_18 + 0x4c),param_4,(wchar_t *)((long)awStack_158 + lVar1),
                 local_8,&local_64);
    local_8 = (wchar_t *)(local_40 + 8);
  }
  if (local_2d == '\0') {
    iVar4 = FUN_001b8cac(local_24,0x200);
    if ((iVar4 == 0) || (param_6 == 0)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      if (local_2c == 0x40) {
        local_8 = local_8 + -1;
        *local_8 = local_20[4];
        local_64 = local_64 + 1;
      }
      else {
        iVar4 = FUN_001b8cac(local_24,0x4000);
        local_41 = iVar4 != 0;
        local_8 = local_8 + -1;
        *local_8 = local_20[(int)((byte)local_41 + 2)];
        local_8 = local_8 + -1;
        *local_8 = local_20[4];
        local_64 = local_64 + 2;
      }
    }
  }
  else if (param_6 < 0) {
    local_8 = local_8 + -1;
    *local_8 = *local_20;
    local_64 = local_64 + 1;
  }
  else {
    iVar4 = FUN_001b8cac(local_24,0x800);
    if (iVar4 != 0) {
      local_8 = local_8 + -1;
      *local_8 = local_20[1];
      local_64 = local_64 + 1;
    }
  }
  local_50 = ios_base::width(param_4);
  if (local_64 < local_50) {
    lVar1 = -(local_50 * 4 + 0x1eU & 0xfffffffffffffff0);
    local_58 = (wchar_t *)(puVar3 + lVar1);
    _M_pad(param_1,param_5,local_50,param_4,(wchar_t *)(puVar3 + lVar1),local_8,&local_64);
    local_8 = local_58;
  }
  ios_base::width(param_4,0);
  FUN_002081e0(param_2,param_3,local_8,local_64);
  return;
}

