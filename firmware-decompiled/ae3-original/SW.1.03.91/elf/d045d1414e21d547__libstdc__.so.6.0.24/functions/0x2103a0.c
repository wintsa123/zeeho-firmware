// 功能：功能未能确认；可见对 _M_destroy_pback、_M_get_ext_pos 的调用。
// rea decompile_all
// name: std::wfilebuf::overflow
// address: 0x2103a0
// body: available
// range: 0x2103a0-0x210633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfilebuf::overflow(unsigned int) */

undefined4 __thiscall std::wfilebuf::overflow(wfilebuf *this,uint param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined4 *puVar7;
  wchar_t *pwVar8;
  long lVar9;
  long lVar10;
  uint local_3c;
  wfilebuf *local_38;
  wchar_t local_30;
  undefined4 local_2c;
  undefined1 local_28 [16];
  undefined1 auStack_18 [16];
  int local_8;
  char local_2;
  char local_1;
  
  local_2c = 0xffffffff;
  local_3c = param_1;
  local_38 = this;
  local_1 = FUN_0019c228(&local_3c,&local_2c);
  iVar3 = FUN_001baf14(*(undefined4 *)(local_38 + 0x80),0x10);
  if ((iVar3 == 0) && (iVar3 = FUN_001baf14(*(undefined4 *)(local_38 + 0x80),1), iVar3 == 0)) {
    local_2 = '\0';
  }
  else {
    local_2 = '\x01';
  }
  if (local_2 == '\0') {
    return local_2c;
  }
  if (local_38[0xb1] != (wfilebuf)0x0) {
    _M_destroy_pback(local_38);
    local_8 = _M_get_ext_pos(local_38,(__mbstate_t *)(local_38 + 0x94));
    local_28 = _M_seek(local_38,(long)local_8,1,*(undefined8 *)(local_38 + 0x94));
    FUN_001bd9b4(auStack_18,0xffffffffffffffff);
    cVar2 = FUN_00214430(local_28,auStack_18);
    if (cVar2 != '\0') {
      return local_2c;
    }
  }
  uVar5 = wstreambuf::pbase((wstreambuf *)local_38);
  uVar6 = wstreambuf::pptr((wstreambuf *)local_38);
  if (uVar5 < uVar6) {
    if (local_1 != '\x01') {
      puVar7 = (undefined4 *)wstreambuf::pptr((wstreambuf *)local_38);
      uVar4 = FUN_001be894(&local_3c);
      *puVar7 = uVar4;
      wstreambuf::pbump((wstreambuf *)local_38,1);
    }
    pwVar8 = (wchar_t *)wstreambuf::pbase((wstreambuf *)local_38);
    lVar9 = wstreambuf::pptr((wstreambuf *)local_38);
    lVar10 = wstreambuf::pbase((wstreambuf *)local_38);
    cVar2 = _M_convert_to_external(local_38,pwVar8,lVar9 - lVar10 >> 2);
    if (cVar2 == '\0') {
      return local_2c;
    }
    _M_set_buffer(local_38,0);
    uVar4 = FUN_001e8078(&local_3c);
    return uVar4;
  }
  if (1 < *(ulong *)(local_38 + 0xa8)) {
    _M_set_buffer(local_38,0);
    *(wstreambuf *)(local_38 + 0xb2) = (wstreambuf)0x1;
    if (local_1 != '\x01') {
      puVar7 = (undefined4 *)wstreambuf::pptr((wstreambuf *)local_38);
      uVar4 = FUN_001be894(&local_3c);
      *puVar7 = uVar4;
      wstreambuf::pbump((wstreambuf *)local_38,1);
    }
    uVar4 = FUN_001e8078(&local_3c);
    return uVar4;
  }
  local_30 = FUN_001be894(&local_3c);
  if (local_1 == '\0') {
    cVar2 = _M_convert_to_external(local_38,&local_30,1);
    if (cVar2 == '\0') {
      bVar1 = false;
      goto LAB_00210604;
    }
  }
  bVar1 = true;
LAB_00210604:
  if (bVar1) {
    local_38[0xb2] = (wfilebuf)0x1;
    local_2c = FUN_001e8078(&local_3c);
  }
  return local_2c;
}

