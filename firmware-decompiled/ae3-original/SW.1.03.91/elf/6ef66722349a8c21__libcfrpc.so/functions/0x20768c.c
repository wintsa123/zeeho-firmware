// 功能：eventfd_select_interrupter：打开 descriptors。
// rea decompile_all
// name: asio::detail::eventfd_select_interrupter::open_descriptors
// address: 0x20768c
// body: available
// range: 0x20768c-0x20781f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::eventfd_select_interrupter::open_descriptors() */

ulong __thiscall
asio::detail::eventfd_select_interrupter::open_descriptors(eventfd_select_interrupter *this)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  ulong uVar4;
  error_category *peVar5;
  error_code aeStack_18 [16];
  int local_8;
  undefined4 local_4;
  
  iVar1 = eventfd(0,0x80800);
  *(int *)this = iVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)this;
  if ((*(int *)this == -1) && (piVar3 = __errno_location(), *piVar3 == 0x16)) {
    iVar1 = eventfd(0,0);
    *(int *)this = iVar1;
    *(undefined4 *)(this + 4) = *(undefined4 *)this;
    if (*(int *)this != -1) {
      fcntl(*(int *)this,4,0x800);
      fcntl(*(int *)this,2,1);
    }
  }
  uVar4 = (ulong)*(uint *)this;
  if (*(uint *)this == 0xffffffff) {
    iVar1 = pipe(&local_8);
    if (iVar1 == 0) {
      *(int *)this = local_8;
      fcntl(*(int *)this,4,0x800);
      fcntl(*(int *)this,2,1);
      *(undefined4 *)(this + 4) = local_4;
      fcntl(*(int *)(this + 4),4,0x800);
      uVar2 = fcntl(*(int *)(this + 4),2,1);
      uVar4 = (ulong)uVar2;
    }
    else {
      piVar3 = __errno_location();
      iVar1 = *piVar3;
      peVar5 = (error_category *)error::get_system_category();
      std::error_code::error_code(aeStack_18,iVar1,peVar5);
      uVar4 = throw_error(aeStack_18,"eventfd_select_interrupter");
    }
  }
  return uVar4;
}

