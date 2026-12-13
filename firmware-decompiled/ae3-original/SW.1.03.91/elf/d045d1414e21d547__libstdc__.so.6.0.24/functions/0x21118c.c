// 功能：功能未能确认；可见对 _M_set_buffer、wstreambuf::gptr 的调用。
// rea decompile_all
// name: std::wfilebuf::xsgetn
// address: 0x21118c
// body: available
// range: 0x21118c-0x2114ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfilebuf::xsgetn(wchar_t*, long) */

ulong __thiscall std::wfilebuf::xsgetn(wfilebuf *this,wchar_t *param_1,long param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  wchar_t *pwVar8;
  ulong uVar9;
  undefined8 uVar10;
  wchar_t *pwVar11;
  code *pcVar12;
  long local_48;
  wchar_t *local_40;
  ulong local_8;
  
  local_8 = 0;
  local_48 = param_2;
  local_40 = param_1;
  if (this[200] == (wfilebuf)0x0) {
    if (this[0xb2] != (wfilebuf)0x0) {
      pcVar12 = *(code **)(*(long *)this + 0x68);
      uVar3 = FUN_0019c258();
      iVar5 = (*pcVar12)(this,uVar3);
      iVar4 = FUN_0019c258();
      if (iVar5 == iVar4) {
        return 0;
      }
      _M_set_buffer(this,-1);
      this[0xb2] = (wfilebuf)0x0;
    }
  }
  else {
    if (param_2 < 1) {
LAB_002111ec:
      bVar1 = false;
    }
    else {
      lVar6 = wstreambuf::gptr((wstreambuf *)this);
      lVar7 = wstreambuf::eback((wstreambuf *)this);
      if (lVar6 != lVar7) goto LAB_002111ec;
      bVar1 = true;
    }
    if (bVar1) {
      pwVar8 = (wchar_t *)wstreambuf::gptr((wstreambuf *)this);
      local_40 = param_1 + 1;
      *param_1 = *pwVar8;
      wstreambuf::gbump((wstreambuf *)this,1);
      local_48 = param_2 + -1;
    }
    local_8 = (ulong)bVar1;
    _M_destroy_pback(this);
  }
  iVar5 = FUN_001baf14(*(undefined4 *)(this + 0x80),8);
  uVar9 = *(ulong *)(this + 0xa8);
  if (uVar9 < 2) {
    uVar9 = 2;
  }
  if ((long)(uVar9 - 1) < local_48) {
    FUN_002147a0(*(undefined8 *)(this + 0xd0));
    cVar2 = FUN_002147f4();
    if ((cVar2 != '\0') && (iVar5 != 0)) {
      bVar1 = true;
      goto LAB_00211328;
    }
  }
  bVar1 = false;
LAB_00211328:
  if (bVar1) {
    lVar6 = wstreambuf::egptr((wstreambuf *)this);
    lVar7 = wstreambuf::gptr((wstreambuf *)this);
    lVar6 = lVar6 - lVar7 >> 2;
    if (lVar6 != 0) {
      uVar10 = wstreambuf::gptr((wstreambuf *)this);
      FUN_0019c1a8(local_40,uVar10,lVar6);
      local_40 = local_40 + lVar6;
      pwVar8 = (wchar_t *)wstreambuf::eback((wstreambuf *)this);
      lVar7 = wstreambuf::gptr((wstreambuf *)this);
      pwVar11 = (wchar_t *)wstreambuf::egptr((wstreambuf *)this);
      wstreambuf::setg((wstreambuf *)this,pwVar8,(wchar_t *)(lVar7 + lVar6 * 4),pwVar11);
      local_8 = local_8 + lVar6;
      local_48 = local_48 - lVar6;
    }
    while( true ) {
      lVar6 = __basic_file<char>::xsgetn
                        ((__basic_file<char> *)(this + 0x70),(char *)local_40,local_48);
      if (lVar6 == -1) {
        __throw_ios_failure("basic_filebuf::xsgetn error reading the file");
      }
      if (lVar6 == 0) break;
      local_48 = local_48 - lVar6;
      local_8 = local_8 + lVar6;
      if (local_48 == 0) break;
      local_40 = local_40 + lVar6;
    }
    if (local_48 == 0) {
      this[0xb1] = (wfilebuf)0x1;
    }
    else if (lVar6 == 0) {
      _M_set_buffer(this,-1);
      this[0xb1] = (wfilebuf)0x0;
    }
  }
  else {
    lVar6 = wstreambuf::xsgetn((wstreambuf *)this,local_40,local_48);
    local_8 = local_8 + lVar6;
  }
  return local_8;
}

