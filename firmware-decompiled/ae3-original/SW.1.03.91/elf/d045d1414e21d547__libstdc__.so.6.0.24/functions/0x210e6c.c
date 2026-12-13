// 功能：功能未能确认；可见对 is_open、wstreambuf::gptr 的调用。
// rea decompile_all
// name: std::wfilebuf::imbue
// address: 0x210e6c
// body: available
// range: 0x210e6c-0x21118b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfilebuf::imbue(std::locale const&) */

void __thiscall std::wfilebuf::imbue(wfilebuf *this,locale *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 local_38 [16];
  undefined1 auStack_28 [16];
  size_t local_18;
  codecvt *local_10;
  char local_1;
  
  local_1 = '\x01';
  local_10 = (codecvt *)0x0;
  bVar1 = has_facet<std::codecvt<wchar_t,char,__mbstate_t>>(param_1);
  if (bVar1) {
    local_10 = use_facet<std::codecvt<wchar_t,char,__mbstate_t>>(param_1);
  }
  cVar2 = is_open(this);
  if (cVar2 == '\0') goto LAB_00211150;
  if ((this[0xb1] == (wfilebuf)0x0) && (this[0xb2] == (wfilebuf)0x0)) {
LAB_00210f18:
    bVar1 = false;
  }
  else {
    FUN_002147a0(*(undefined8 *)(this + 0xd0));
    iVar3 = FUN_002147c8();
    if (iVar3 != -1) goto LAB_00210f18;
    bVar1 = true;
  }
  if (bVar1) {
    local_1 = '\0';
    goto LAB_00211150;
  }
  if (this[0xb1] != (wfilebuf)0x0) {
    FUN_002147a0(*(undefined8 *)(this + 0xd0));
    cVar2 = FUN_002147f4();
    if (cVar2 == '\0') {
      lVar7 = *(long *)(this + 0xd8);
      uVar4 = *(undefined8 *)(this + 0xd0);
      uVar8 = *(undefined8 *)(this + 0xd8);
      uVar9 = *(undefined8 *)(this + 0xe8);
      lVar5 = wstreambuf::gptr((wstreambuf *)this);
      lVar6 = wstreambuf::eback((wstreambuf *)this);
      iVar3 = FUN_00214824(uVar4,this + 0x94,uVar8,uVar9,lVar5 - lVar6 >> 2);
      *(long *)(this + 0xe8) = lVar7 + iVar3;
      local_18 = *(long *)(this + 0xf0) - *(long *)(this + 0xe8);
      if (local_18 != 0) {
        memmove(*(void **)(this + 0xd8),*(void **)(this + 0xe8),local_18);
      }
      *(undefined8 *)(this + 0xe8) = *(undefined8 *)(this + 0xd8);
      *(size_t *)(this + 0xf0) = *(long *)(this + 0xd8) + local_18;
      _M_set_buffer(this,-1);
      *(undefined8 *)(this + 0x8c) = *(undefined8 *)(this + 0x84);
      *(undefined8 *)(this + 0x94) = *(undefined8 *)(this + 0x8c);
      goto LAB_00211150;
    }
    if (local_10 == (codecvt *)0x0) {
LAB_00210f8c:
      bVar1 = false;
    }
    else {
      FUN_002147a0(local_10);
      cVar2 = FUN_002147f4();
      if (cVar2 == '\x01') goto LAB_00210f8c;
      bVar1 = true;
    }
    if (bVar1) {
      local_38 = (**(code **)(*(long *)this + 0x20))(this,0,1,*(undefined4 *)(this + 0x80));
      FUN_001bd9b4(auStack_28,0xffffffffffffffff);
      local_1 = FUN_00214584(local_38,auStack_28);
    }
    goto LAB_00211150;
  }
  if (this[0xb2] == (wfilebuf)0x0) {
LAB_00211138:
    bVar1 = false;
  }
  else {
    local_1 = _M_terminate_output(this);
    if (local_1 == '\0') goto LAB_00211138;
    bVar1 = true;
  }
  if (bVar1) {
    _M_set_buffer(this,-1);
  }
LAB_00211150:
  if (local_1 == '\0') {
    *(undefined8 *)(this + 0xd0) = 0;
  }
  else {
    *(codecvt **)(this + 0xd0) = local_10;
  }
  return;
}

