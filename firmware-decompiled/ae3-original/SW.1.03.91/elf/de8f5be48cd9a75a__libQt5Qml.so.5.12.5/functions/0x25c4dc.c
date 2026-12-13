// 功能：构造 vector 对象。
// rea decompile_all
// name: std::vector<bool,std::allocator<bool>>::vector
// address: 0x25c4dc
// body: available
// range: 0x25c4dc-0x25c5c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<bool, std::allocator<bool> >::vector(std::vector<bool, std::allocator<bool> > const&)
    */

void __thiscall
std::vector<bool,std::allocator<bool>>::vector
          (vector<bool,std::allocator<bool>> *this,vector *param_1)

{
  undefined4 uVar1;
  size_t __n;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  uint uStack_34;
  undefined4 uStack_24;
  uint uStack_14;
  undefined8 local_10;
  undefined8 local_8;
  
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  lVar2 = size((vector<bool,std::allocator<bool>> *)param_1);
  if (lVar2 != 0) {
    uVar4 = (lVar2 + 0x3fU >> 6) * 8;
    pvVar3 = operator_new(uVar4);
    *(void **)this = pvVar3;
    *(undefined4 *)(this + 8) = 0;
    *(void **)(this + 0x20) = (void *)((long)pvVar3 + uVar4);
  }
  local_10 = *(undefined8 *)this;
  local_8 = *(undefined8 *)(this + 8);
  FUN_00259c24(&local_10,lVar2);
  *(undefined8 *)(this + 0x10) = local_10;
  *(undefined4 *)(this + 0x18) = (undefined4)local_8;
  pvVar3 = *(void **)this;
  lVar2 = *(long *)(param_1 + 0x10);
  __n = lVar2 - (long)*(void **)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  if (__n != 0) {
    pvVar3 = memmove(pvVar3,*(void **)param_1,__n);
  }
  __copy_move<false,false,std::random_access_iterator_tag>::
  __copy_m<std::_Bit_const_iterator,std::_Bit_iterator>
            (lVar2,(ulong)uStack_14 << 0x20,lVar2,CONCAT44(uStack_24,uVar1),(long)pvVar3 + __n,
             (ulong)uStack_34 << 0x20);
  return;
}

