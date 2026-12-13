// 功能：ios_base：交换内部状态。
// rea decompile_all
// name: std::ios_base::_M_swap
// address: 0x1da034
// body: available
// range: 0x1da034-0x1da287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ios_base::_M_swap(std::ios_base&) */

void __thiscall std::ios_base::_M_swap(ios_base *this,ios_base *param_1)

{
  undefined8 uVar1;
  bool bVar2;
  int local_14;
  ios_base *local_10;
  ios_base *local_8;
  
  swap<long>((long *)(this + 8),(long *)(param_1 + 8));
  swap<long>((long *)(this + 0x10),(long *)(param_1 + 0x10));
  swap<std::_Ios_Fmtflags>(this + 0x18,param_1 + 0x18);
  swap<std::_Ios_Iostate>((_Ios_Iostate *)(this + 0x1c),(_Ios_Iostate *)(param_1 + 0x1c));
  swap<std::_Ios_Iostate>((_Ios_Iostate *)(this + 0x20),(_Ios_Iostate *)(param_1 + 0x20));
  swap<std::ios_base::_Callback_list*>
            ((_Callback_list **)(this + 0x28),(_Callback_list **)(param_1 + 0x28));
  bVar2 = *(ios_base **)(this + 200) == this + 0x40;
  if ((bVar2) && (*(ios_base **)(param_1 + 200) == param_1 + 0x40)) {
    swap<std::ios_base::_Words,8ul>((_Words *)(this + 0x40),(_Words *)(param_1 + 0x40));
  }
  else {
    if ((bVar2) || (*(ios_base **)(param_1 + 200) == param_1 + 0x40)) {
      if (bVar2) {
        local_10 = param_1;
        local_8 = this;
      }
      else {
        local_10 = this;
        local_8 = param_1;
      }
      for (local_14 = 0; local_14 < 8; local_14 = local_14 + 1) {
        uVar1 = *(undefined8 *)(local_8 + ((long)local_14 + 4) * 0x10 + 8);
        *(undefined8 *)(local_10 + ((long)local_14 + 4) * 0x10) =
             *(undefined8 *)(local_8 + ((long)local_14 + 4) * 0x10);
        *(undefined8 *)(local_10 + ((long)local_14 + 4) * 0x10 + 8) = uVar1;
      }
      *(undefined8 *)(local_8 + 200) = *(undefined8 *)(local_10 + 200);
      *(ios_base **)(local_10 + 200) = local_10 + 0x40;
    }
    else {
      swap<std::ios_base::_Words*>((_Words **)(this + 200),(_Words **)(param_1 + 200));
    }
    swap<int>((int *)(this + 0xc0),(int *)(param_1 + 0xc0));
  }
  swap<std::locale>((locale *)(this + 0xd0),(locale *)(param_1 + 0xd0));
  return;
}

