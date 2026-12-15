// 功能：功能未能确认；可见对 size、std::__throw_out_of_range_fmt 的调用。
// rea decompile_all
// name: FUN_00278208
// address: 0x278208
// body: available
// range: 0x278208-0x278317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00278208(long param_1,long *param_2,ulong *param_3,undefined1 *param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  vector<bool,std::allocator<bool>> *this;
  undefined1 local_10 [16];
  
  if ((*(byte *)(*param_2 + 0x34) & 1) != 0) {
    lVar3 = FUN_002427c4(*param_2 + 0x20);
    if (lVar3 == 0) goto LAB_00278244;
    FUN_00277fa4(param_2);
  }
  uVar1 = *(uint *)(param_1 + 8);
  uVar2 = std::vector<bool,std::allocator<bool>>::size
                    (*(vector<bool,std::allocator<bool>> **)(*param_2 + 0x18));
  if (uVar1 < uVar2) {
    uVar1 = *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = uVar1 + 1;
    if (param_4 != (undefined1 *)0x0) {
      FUN_001d5fb8(local_10,0);
      *param_4 = local_10[0];
    }
    uVar4 = (ulong)uVar1;
    if (param_3 != (ulong *)0x0) {
      this = *(vector<bool,std::allocator<bool>> **)(*param_2 + 0x18);
      uVar5 = std::vector<bool,std::allocator<bool>>::size(this);
      if (uVar5 <= uVar4) {
        uVar6 = std::vector<bool,std::allocator<bool>>::size(this);
        std::__throw_out_of_range_fmt
                  ("vector<bool>::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)"
                   ,uVar4,uVar6);
      }
      local_10 = FUN_0026e688(*(undefined8 *)this,uVar4);
      uVar5 = FUN_00273db0(local_10);
      *param_3 = uVar5 & 0xff | 0x3000000000000;
    }
    return uVar4 | 0x3800000000000;
  }
LAB_00278244:
  uVar4 = FUN_00237f24(param_1,param_2,param_3,param_4);
  return uVar4;
}

