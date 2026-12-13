// 功能：功能未能确认；可见对 _M_set_buffer、wstreambuf::eback 的调用。
// rea decompile_all
// name: std::wfilebuf::pbackfail
// address: 0x21012c
// body: available
// range: 0x21012c-0x21038f inclusive
// range: 0x210394-0x21039f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfilebuf::pbackfail(unsigned int) */

uint __thiscall std::wfilebuf::pbackfail(wfilebuf *this,uint param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  undefined4 *puVar8;
  code *pcVar9;
  uint local_3c;
  wfilebuf *local_38;
  undefined4 local_30;
  uint local_2c;
  undefined1 local_28 [16];
  undefined1 auStack_18 [21];
  char local_3;
  wfilebuf local_2;
  undefined1 local_1;
  
  local_2c = 0xffffffff;
  local_3c = param_1;
  local_38 = this;
  iVar3 = FUN_001baf14(*(undefined4 *)(this + 0x80),8);
  local_1 = iVar3 != 0;
  if (!(bool)local_1) {
    return local_2c;
  }
  if (local_38[0xb2] != (wfilebuf)0x0) {
    pcVar9 = *(code **)(*(long *)local_38 + 0x68);
    uVar4 = FUN_0019c258();
                    /* try { // try from 0021019c to 0021036f has its CatchHandler @ 00210390 */
    iVar3 = (*pcVar9)(local_38,uVar4);
    iVar5 = FUN_0019c258();
    if (iVar3 == iVar5) {
      return local_2c;
    }
    _M_set_buffer(local_38,-1);
    local_38[0xb2] = (wfilebuf)0x0;
  }
  local_2 = local_38[200];
  local_3 = FUN_0019c228(&local_3c,&local_2c);
  uVar6 = wstreambuf::eback((wstreambuf *)local_38);
  uVar7 = wstreambuf::gptr((wstreambuf *)local_38);
  if (uVar6 < uVar7) {
    wstreambuf::gbump((wstreambuf *)local_38,-1);
    wstreambuf::gptr((wstreambuf *)local_38);
    local_30 = FUN_001be8ac();
  }
  else {
    pcVar9 = *(code **)(*(long *)local_38 + 0x20);
    uVar4 = FUN_001baf34(8,0x10);
    local_28 = (*pcVar9)(local_38,0xffffffffffffffff,1,uVar4);
    FUN_001bd9b4(auStack_18,0xffffffffffffffff);
    cVar2 = FUN_00214584(local_28,auStack_18);
    if (cVar2 == '\0') {
      return local_2c;
    }
    local_30 = (**(code **)(*(long *)local_38 + 0x48))(local_38);
    cVar2 = FUN_0019c228(&local_30,&local_2c);
    if (cVar2 != '\0') {
      return local_2c;
    }
  }
  if (local_3 != '\x01') {
    cVar2 = FUN_0019c228(&local_3c,&local_30);
    if (cVar2 != '\0') {
      bVar1 = true;
      goto LAB_00210310;
    }
  }
  bVar1 = false;
LAB_00210310:
  if (bVar1) {
    local_2c = local_3c;
  }
  else if (local_3 == '\0') {
    if (local_2 != (wfilebuf)0x1) {
      _M_create_pback(local_38);
      *(wstreambuf *)(local_38 + 0xb1) = (wstreambuf)0x1;
      puVar8 = (undefined4 *)wstreambuf::gptr((wstreambuf *)local_38);
      uVar4 = FUN_001be894(&local_3c);
      *puVar8 = uVar4;
      local_2c = local_3c;
    }
  }
  else {
    local_2c = FUN_001e8078(&local_3c);
  }
  return local_2c;
}

