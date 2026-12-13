// 功能：功能未能确认；可见对 base 的调用。
// rea decompile_all
// name: FUN_0041c8d0
// address: 0x41c8d0
// body: available
// range: 0x41c8d0-0x41c983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041c8d0(allocator *param_1,undefined8 param_2,type *param_3)

{
  uchar uVar1;
  type *ptVar2;
  undefined8 *puVar3;
  uchar *puVar4;
  undefined8 local_10;
  allocator *local_8;
  
  puVar4 = *(uchar **)(param_1 + 8);
  local_10 = param_2;
  local_8 = param_1;
  ptVar2 = std::move<unsigned_char&>((uchar *)(*(long *)(param_1 + 8) + -1));
  std::allocator_traits<std::allocator<unsigned_char>>::construct<unsigned_char,unsigned_char>
            (param_1,puVar4,(uchar *)ptVar2);
  *(long *)(local_8 + 8) = *(long *)(local_8 + 8) + 1;
  puVar3 = (undefined8 *)
           __gnu_cxx::
           __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
           ::base((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                   *)&local_10);
  std::move_backward<unsigned_char*,unsigned_char*>
            ((uchar *)*puVar3,(uchar *)(*(long *)(local_8 + 8) + -2),
             (uchar *)(*(long *)(local_8 + 8) + -1));
  puVar4 = std::forward<unsigned_char>(param_3);
  uVar1 = *puVar4;
  puVar4 = (uchar *)__gnu_cxx::
                    __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    ::operator*((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                 *)&local_10);
  *puVar4 = uVar1;
  return;
}

