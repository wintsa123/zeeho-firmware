// 功能：功能未能确认；可见对 _M_set_buffer、_M_destroy_pback 的调用。
// rea decompile_all
// name: std::wfilebuf::underflow
// address: 0x20fb0c
// body: available
// range: 0x20fb0c-0x21012b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfilebuf::underflow() */

ulong __thiscall std::wfilebuf::underflow(wfilebuf *this)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  char *pcVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long *plVar13;
  code *pcVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long local_60;
  long local_58;
  ulong local_50;
  long local_48;
  void *local_40;
  size_t local_38;
  int local_30;
  undefined1 local_29;
  ulong local_28;
  ulong local_20;
  int local_14;
  long local_10;
  char local_5;
  uint local_4;
  
  local_4 = 0xffffffff;
  iVar3 = FUN_001baf14(*(undefined4 *)(this + 0x80),8);
  local_29 = iVar3 != 0;
  if (!(bool)local_29) {
LAB_00210114:
    return (ulong)local_4;
  }
  if (this[0xb2] != (wfilebuf)0x0) {
    pcVar14 = *(code **)(*(long *)this + 0x68);
    uVar4 = FUN_0019c258();
    iVar3 = (*pcVar14)(this,uVar4);
    iVar5 = FUN_0019c258();
    if (iVar3 == iVar5) {
      return (ulong)local_4;
    }
    _M_set_buffer(this,-1);
    this[0xb2] = (wfilebuf)0x0;
  }
  _M_destroy_pback(this);
  uVar6 = wstreambuf::gptr((wstreambuf *)this);
  uVar7 = wstreambuf::egptr((wstreambuf *)this);
  if (uVar6 < uVar7) {
    wstreambuf::gptr((wstreambuf *)this);
    uVar6 = FUN_001be8ac();
    return uVar6;
  }
  local_50 = *(ulong *)(this + 0xa8);
  if (local_50 < 2) {
    local_50 = 2;
  }
  local_50 = local_50 - 1;
  local_5 = '\0';
  local_10 = 0;
  local_14 = 0;
  FUN_002147a0(*(undefined8 *)(this + 0xd0));
  cVar2 = FUN_002147f4();
  if (cVar2 != '\0') {
    pcVar8 = (char *)wstreambuf::eback((wstreambuf *)this);
    local_10 = __basic_file<char>::xsgetn((__basic_file<char> *)(this + 0x70),pcVar8,local_50);
    if (local_10 == 0) {
      local_5 = '\x01';
    }
LAB_00210080:
    if (local_10 < 1) {
      if (local_5 != '\0') {
        _M_set_buffer(this,-1);
        this[0xb1] = (wfilebuf)0x0;
        if (local_14 != 1) goto LAB_00210114;
        __throw_ios_failure("basic_filebuf::underflow incomplete character in file");
      }
      if (local_14 == 2) {
        __throw_ios_failure("basic_filebuf::underflow invalid byte sequence in file");
      }
      __throw_ios_failure("basic_filebuf::underflow error reading the file");
    }
    else {
      _M_set_buffer(this,local_10);
      this[0xb1] = (wfilebuf)0x1;
      wstreambuf::gptr((wstreambuf *)this);
      local_4 = FUN_001be8ac();
    }
    goto LAB_00210114;
  }
  local_30 = FUN_002147c8(*(undefined8 *)(this + 0xd0));
  if (local_30 < 1) {
    iVar3 = FUN_001c2308(*(undefined8 *)(this + 0xd0));
    local_20 = ((long)iVar3 + local_50) - 1;
    local_28 = local_50;
  }
  else {
    local_28 = (long)local_30 * local_50;
    local_20 = local_28;
  }
  local_38 = *(long *)(this + 0xf0) - *(long *)(this + 0xe8);
  if ((long)local_38 < (long)local_28) {
    local_28 = local_28 - local_38;
  }
  else {
    local_28 = 0;
  }
  if (this[0xb1] != (wfilebuf)0x0) {
    lVar9 = wstreambuf::egptr((wstreambuf *)this);
    lVar10 = wstreambuf::eback((wstreambuf *)this);
    if ((lVar9 == lVar10) && (local_38 != 0)) {
      bVar1 = true;
      goto LAB_0020fd68;
    }
  }
  bVar1 = false;
LAB_0020fd68:
  if (bVar1) {
    local_28 = 0;
  }
  if (*(long *)(this + 0xe0) < (long)local_20) {
    local_40 = operator_new__(local_20);
    if (local_38 != 0) {
      memcpy(local_40,*(void **)(this + 0xe8),local_38);
    }
    if (*(long *)(this + 0xd8) != 0) {
      operator_delete__(*(void **)(this + 0xd8));
    }
    *(void **)(this + 0xd8) = local_40;
    *(ulong *)(this + 0xe0) = local_20;
  }
  else if (local_38 != 0) {
    memmove(*(void **)(this + 0xd8),*(void **)(this + 0xe8),local_38);
  }
  *(undefined8 *)(this + 0xe8) = *(undefined8 *)(this + 0xd8);
  *(size_t *)(this + 0xf0) = *(long *)(this + 0xd8) + local_38;
  *(undefined8 *)(this + 0x94) = *(undefined8 *)(this + 0x8c);
  do {
    if (0 < (long)local_28) {
      if (*(long *)(this + 0xe0) <
          (long)((*(long *)(this + 0xf0) - *(long *)(this + 0xd8)) + local_28)) {
        __throw_ios_failure("basic_filebuf::underflow codecvt::max_length() is not valid");
      }
      local_48 = __basic_file<char>::xsgetn
                           ((__basic_file<char> *)(this + 0x70),*(char **)(this + 0xf0),local_28);
      if (local_48 == 0) {
        local_5 = '\x01';
      }
      else if (local_48 == -1) goto LAB_00210080;
      *(long *)(this + 0xf0) = *(long *)(this + 0xf0) + local_48;
    }
    local_58 = wstreambuf::eback((wstreambuf *)this);
    if (*(ulong *)(this + 0xe8) < *(ulong *)(this + 0xf0)) {
      uVar11 = *(undefined8 *)(this + 0xd0);
      uVar15 = *(undefined8 *)(this + 0xe8);
      uVar16 = *(undefined8 *)(this + 0xf0);
      uVar12 = wstreambuf::eback((wstreambuf *)this);
      lVar9 = wstreambuf::eback((wstreambuf *)this);
      local_14 = FUN_001c2398(uVar11,this + 0x8c,uVar15,uVar16,this + 0xe8,uVar12,
                              lVar9 + local_50 * 4,&local_58);
    }
    lVar9 = local_58;
    if (local_14 == 3) {
      local_60 = *(long *)(this + 0xf0) - *(long *)(this + 0xd8);
      plVar13 = (long *)FUN_001b1864(&local_60,&local_50);
      local_10 = *plVar13;
      uVar11 = wstreambuf::eback((wstreambuf *)this);
      FUN_0019c1a8(uVar11,*(undefined8 *)(this + 0xd8),local_10);
      *(long *)(this + 0xe8) = *(long *)(this + 0xd8) + local_10;
    }
    else {
      lVar10 = wstreambuf::eback((wstreambuf *)this);
      local_10 = lVar9 - lVar10 >> 2;
    }
    if (((local_14 == 2) || (local_28 = 1, local_10 != 0)) || (local_5 != '\0')) goto LAB_00210080;
  } while( true );
}

