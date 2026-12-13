// 功能：功能未能确认；可见对 fd、ioctl 的调用。
// rea decompile_all
// name: std::__basic_file<char>::showmanyc
// address: 0x1cb374
// body: available
// range: 0x1cb374-0x1cb497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__basic_file<char>::showmanyc() */

long __thiscall std::__basic_file<char>::showmanyc(__basic_file<char> *this)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  __off64_t _Var4;
  long *plVar5;
  long local_a8;
  undefined1 auStack_a0 [16];
  uint local_90;
  long local_70;
  pollfd local_20;
  int local_14;
  undefined8 local_10;
  int local_8;
  int local_4;
  
  local_14 = 0;
  iVar1 = fd(this);
  local_4 = ioctl(iVar1,0x541b,&local_14);
  if ((local_4 == 0) && (-1 < local_14)) {
    lVar3 = (long)local_14;
  }
  else {
    local_20.fd = fd(this);
    local_20.events = 1;
    iVar1 = poll(&local_20,1,0);
    if (iVar1 < 1) {
      lVar3 = 0;
    }
    else {
      uVar2 = fd(this);
      local_8 = FUN_00259268(uVar2,auStack_a0);
      if ((local_8 == 0) && ((local_90 & 0xf000) == 0x8000)) {
        iVar1 = fd(this);
        _Var4 = lseek64(iVar1,0,1);
        local_a8 = local_70 - _Var4;
        local_10 = FUN_001cabb8();
        plVar5 = (long *)FUN_0019d564(&local_a8,&local_10);
        lVar3 = *plVar5;
      }
      else {
        lVar3 = 0;
      }
    }
  }
  return lVar3;
}

