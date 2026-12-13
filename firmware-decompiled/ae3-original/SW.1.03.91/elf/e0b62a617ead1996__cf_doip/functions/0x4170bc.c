// 功能：功能未能确认；可见对 memcpy、std::chrono::_V2::steady_clock::now 的调用。
// rea decompile_all
// name: FUN_004170bc
// address: 0x4170bc
// body: available
// range: 0x4170bc-0x417297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004170bc(long param_1,undefined4 param_2,uchar *param_3,int param_4)

{
  undefined8 uVar1;
  undefined8 local_10;
  undefined8 local_8;
  
  if ((param_3 == (uchar *)0x0) || (param_4 < 1)) {
    _mmi_vlog(4,&LAB_00426c58,0x1ef,"sendUdsDataToMcu invalid param");
  }
  else {
    FUN_00415d28(param_1,"UDS Send Total Data",param_3,param_4);
    if (param_4 < 8) {
      local_10 = (ulong)((byte)param_4 & 0xf);
      memcpy((void *)((long)&local_10 + 1),param_3,(long)param_4);
      FUN_00416f88(param_1,param_2,&local_10,param_4 + 1);
    }
    else {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::assign<unsigned_char_const*,void>
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)(param_1 + 0x1c0),param_3,
                 param_3 + param_4);
      *(short *)(param_1 + 0x1d8) = (short)param_4;
      *(undefined1 *)(param_1 + 0x1da) = 1;
      *(undefined4 *)(param_1 + 0x1dc) = 0;
      *(undefined1 *)(param_1 + 0x1e8) = 1;
      *(undefined1 *)(param_1 + 0x1e9) = 1;
      uVar1 = std::chrono::_V2::steady_clock::now();
      *(undefined8 *)(param_1 + 0x1f0) = uVar1;
      local_8._0_2_ = CONCAT11((byte)param_4,(char)((uint)param_4 >> 8)) & 0xff0f | 0x10;
      local_8 = (ulong)(ushort)local_8;
      memcpy((void *)((long)&local_8 + 2),param_3,6);
      FUN_00416f88(param_1,param_2,&local_8,8);
      _mmi_vlog(6,&LAB_00426c58,0x20e,"UDS send first frame, total len=%d",param_4);
    }
  }
  return;
}

