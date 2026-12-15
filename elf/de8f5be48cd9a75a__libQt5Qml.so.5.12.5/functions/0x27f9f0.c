// 功能：构造 vector 对象。
// rea decompile_all
// name: std::vector<QModelIndex,std::allocator<QModelIndex>>::vector
// address: 0x27f9f0
// body: available
// range: 0x27f9f0-0x27fab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<QModelIndex, std::allocator<QModelIndex> >::vector(std::vector<QModelIndex,
   std::allocator<QModelIndex> > const&) */

void __thiscall
std::vector<QModelIndex,std::allocator<QModelIndex>>::vector
          (vector<QModelIndex,std::allocator<QModelIndex>> *this,vector *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  lVar1 = *(long *)param_1;
  lVar3 = *(long *)(param_1 + 8);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if ((lVar3 - lVar1 >> 3) * -0x5555555555555555 == 0) {
    puVar6 = (undefined8 *)0x0;
  }
  else {
    puVar6 = (undefined8 *)FUN_0026e530();
  }
  *(undefined8 **)this = puVar6;
  *(undefined8 **)(this + 8) = puVar6;
  *(long *)(this + 0x10) = (long)puVar6 + (lVar3 - lVar1);
  puVar4 = *(undefined8 **)(param_1 + 8);
  puVar2 = *(undefined8 **)param_1;
  puVar8 = puVar6;
  for (puVar7 = puVar2; puVar4 != puVar7; puVar7 = puVar7 + 3) {
    if (puVar8 != (undefined8 *)0x0) {
      uVar5 = puVar7[1];
      *puVar8 = *puVar7;
      puVar8[1] = uVar5;
      puVar8[2] = puVar7[2];
    }
    puVar8 = puVar8 + 3;
  }
  *(undefined8 **)(this + 8) =
       puVar6 + (((ulong)((long)puVar4 - (long)puVar2) >> 3) * 0xaaaaaaaaaaaaaab &
                0x1fffffffffffffff) * 3;
  return;
}

