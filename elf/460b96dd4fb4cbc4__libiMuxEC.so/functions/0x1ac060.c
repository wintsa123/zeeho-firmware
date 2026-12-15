// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<std::pair<int,int>,std::allocator<std::pair<int,int>>>::_M_realloc_insert<std::pair<int,int>>
// address: 0x1ac060
// body: available
// range: 0x1ac060-0x1ac1ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<std::pair<int, int>, std::allocator<std::pair<int, int> >
   >::_M_realloc_insert<std::pair<int, int> >(__gnu_cxx::__normal_iterator<std::pair<int, int>*,
   std::vector<std::pair<int, int>, std::allocator<std::pair<int, int> > > >, std::pair<int, int>&&)
    */

void __thiscall
std::vector<std::pair<int,int>,std::allocator<std::pair<int,int>>>::
_M_realloc_insert<std::pair<int,int>>
          (vector<std::pair<int,int>,std::allocator<std::pair<int,int>>> *this,undefined8 *param_2,
          undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  
  puVar1 = *(undefined8 **)this;
  puVar7 = *(undefined8 **)(this + 8);
  lVar11 = (long)param_2 - (long)puVar1;
  uVar3 = (long)puVar7 - (long)puVar1 >> 3;
  if (uVar3 == 0) {
    uVar5 = 1;
LAB_001ac184:
    uVar9 = uVar5 << 3;
  }
  else {
    uVar5 = uVar3 * 2;
    uVar9 = 0xfffffffffffffff8;
    if ((uVar3 <= uVar5) && (uVar5 < 0x2000000000000000)) {
      if (uVar5 == 0) {
        puVar8 = (undefined8 *)0x8;
        lVar10 = 0;
        puVar2 = (undefined8 *)0x0;
        goto LAB_001ac0c4;
      }
      goto LAB_001ac184;
    }
  }
  puVar2 = operator_new(uVar9);
  lVar10 = (long)puVar2 + uVar9;
  puVar8 = puVar2 + 1;
  puVar1 = *(undefined8 **)this;
  puVar7 = *(undefined8 **)(this + 8);
LAB_001ac0c4:
  if ((long)puVar2 + lVar11 != 0) {
    *(undefined8 *)((long)puVar2 + lVar11) = *param_3;
  }
  if (param_2 != puVar1) {
    puVar8 = puVar1;
    puVar4 = puVar2;
    do {
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = *puVar8;
      }
      puVar8 = puVar8 + 1;
      puVar4 = puVar4 + 1;
    } while (param_2 != puVar8);
    puVar8 = (undefined8 *)
             ((long)puVar2 + ((long)param_2 - (long)(puVar1 + 1) & 0xfffffffffffffff8U) + 0x10);
  }
  if (param_2 != puVar7) {
    puVar4 = param_2;
    puVar6 = puVar8;
    do {
      if (puVar6 != (undefined8 *)0x0) {
        *puVar6 = *puVar4;
      }
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    } while (puVar4 != puVar7);
    puVar8 = (undefined8 *)
             ((long)puVar8 + ((long)puVar4 - (long)(param_2 + 1) & 0xfffffffffffffff8U) + 8);
  }
  if (puVar1 != (undefined8 *)0x0) {
    operator_delete(puVar1);
  }
  *(undefined8 **)this = puVar2;
  *(undefined8 **)(this + 8) = puVar8;
  *(long *)(this + 0x10) = lVar10;
  return;
}

