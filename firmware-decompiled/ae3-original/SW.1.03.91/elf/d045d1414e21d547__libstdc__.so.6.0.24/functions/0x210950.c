// 功能：功能未能确认；可见对 is_open、_M_destroy_pback 的调用。
// rea decompile_all
// name: std::wfilebuf::seekoff
// address: 0x210950
// body: available
// range: 0x210950-0x210b9b inclusive
// range: 0x210ba0-0x210bab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfilebuf::seekoff(long, std::_Ios_Seekdir, std::_Ios_Openmode) */

undefined1  [16] std::wfilebuf::seekoff(wfilebuf *param_1,long param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  __mbstate_t local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  long local_20;
  char local_12;
  char local_11;
  long local_10;
  int local_4;
  
  local_4 = 0;
  if (*(long *)(param_1 + 0xd0) != 0) {
    local_4 = FUN_002147c8(*(undefined8 *)(param_1 + 0xd0));
  }
  if (local_4 < 0) {
    local_4 = 0;
  }
  FUN_001bd9b4(&local_40,0xffffffffffffffff);
  if ((param_2 == 0) || (0 < local_4)) {
    local_11 = '\0';
  }
  else {
    local_11 = '\x01';
  }
  cVar2 = is_open(param_1);
  auVar6._8_8_ = uStack_38;
  auVar6._0_8_ = local_40;
  if ((cVar2 == '\0') || (local_11 == '\x01')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    if (((param_3 == 1) && (param_2 == 0)) &&
       ((param_1[0xb2] != (wfilebuf)0x1 ||
        (cVar2 = FUN_002147f4(*(undefined8 *)(param_1 + 0xd0)), cVar2 != '\0')))) {
      local_12 = '\x01';
    }
    else {
      local_12 = '\0';
    }
    if (local_12 != '\x01') {
      _M_destroy_pback(param_1);
    }
    local_48 = *(__mbstate_t *)(param_1 + 0x84);
    local_10 = param_2 * local_4;
    if ((param_1[0xb1] != (wfilebuf)0x0) && (param_3 == 1)) {
      local_48 = *(__mbstate_t *)(param_1 + 0x94);
                    /* try { // try from 00210ad4 to 00210b3b has its CatchHandler @ 00210b9c */
      iVar3 = _M_get_ext_pos(param_1,&local_48);
      local_10 = local_10 + iVar3;
    }
    if (local_12 == '\x01') {
      if (param_1[0xb2] != (wfilebuf)0x0) {
        lVar4 = wstreambuf::pptr((wstreambuf *)param_1);
        lVar5 = wstreambuf::pbase((wstreambuf *)param_1);
        local_10 = lVar4 - lVar5 >> 2;
      }
      local_20 = __basic_file<char>::seekoff((__basic_file<char> *)(param_1 + 0x70),0,1);
      auVar6._8_8_ = uStack_38;
      auVar6._0_8_ = local_40;
      if (local_20 != -1) {
        FUN_001bd9b4(&local_30,local_20 + local_10);
        local_40 = local_30;
        uStack_38 = uStack_28;
        FUN_00214628(&local_40,local_48);
        auVar6._8_8_ = uStack_38;
        auVar6._0_8_ = local_40;
      }
    }
    else {
      auVar6 = _M_seek(param_1,local_10,param_3,local_48);
    }
  }
  return auVar6;
}

