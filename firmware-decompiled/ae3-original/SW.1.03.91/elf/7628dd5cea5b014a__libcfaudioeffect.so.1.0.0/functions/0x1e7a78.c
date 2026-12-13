// 功能：功能未能确认；可见对 capacity、_M_get_Tp_allocator 的调用。
// rea decompile_all
// name: std::vector<short,std::allocator<short>>::_M_assign_aux<short*>
// address: 0x1e7a78
// body: available
// range: 0x1e7a78-0x1e7c3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<short, std::allocator<short> >::_M_assign_aux<short*>(short*, short*,
   std::forward_iterator_tag) */

void std::vector<short,std::allocator<short>>::_M_assign_aux<short*>
               (vector<short,std::allocator<short>> *param_1,short *param_2,short *param_3)

{
  ulong uVar1;
  allocator *paVar2;
  short *psVar3;
  short *psVar4;
  short *local_18;
  short *local_10;
  ulong local_8;
  
  local_8 = distance<short*>(param_2,param_3);
  uVar1 = capacity(param_1);
  if (uVar1 < local_8) {
    local_10 = _M_allocate_and_copy<short*>(param_1,local_8,param_2,param_3);
    psVar3 = *(short **)param_1;
    psVar4 = *(short **)(param_1 + 8);
    paVar2 = (allocator *)
             _Vector_base<short,std::allocator<short>>::_M_get_Tp_allocator
                       ((_Vector_base<short,std::allocator<short>> *)param_1);
    _Destroy<short*,short>(psVar3,psVar4,paVar2);
    _Vector_base<short,std::allocator<short>>::_M_deallocate
              ((_Vector_base<short,std::allocator<short>> *)param_1,*(short **)param_1,
               *(long *)(param_1 + 0x10) - *(long *)param_1 >> 1);
    *(short **)param_1 = local_10;
    *(ulong *)(param_1 + 8) = *(long *)param_1 + local_8 * 2;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 8);
  }
  else {
    uVar1 = size(param_1);
    if (uVar1 < local_8) {
      local_18 = param_2;
      uVar1 = size(param_1);
      advance<short*,unsigned_long>(&local_18,uVar1);
      copy<short*,short*>(param_2,local_18,*(short **)param_1);
      psVar3 = local_18;
      psVar4 = *(short **)(param_1 + 8);
      paVar2 = (allocator *)
               _Vector_base<short,std::allocator<short>>::_M_get_Tp_allocator
                         ((_Vector_base<short,std::allocator<short>> *)param_1);
      psVar3 = __uninitialized_copy_a<short*,short*,short>(psVar3,param_3,psVar4,paVar2);
      *(short **)(param_1 + 8) = psVar3;
    }
    else {
      psVar3 = copy<short*,short*>(param_2,param_3,*(short **)param_1);
      _M_erase_at_end(param_1,psVar3);
    }
  }
  return;
}

