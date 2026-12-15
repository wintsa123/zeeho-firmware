// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_003716ac
// address: 0x3716ac
// body: available
// range: 0x3716ac-0x3718bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003716ac(byte *param_1,vector<int,std::allocator<int>> *param_2,uint param_3)

{
  uint uVar1;
  byte *pbVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  uint *__src;
  uint *puVar9;
  size_t __n;
  ulong uVar10;
  long lVar11;
  uint local_14 [4];
  uint local_4;
  
  uVar8 = (ulong)(*(long *)(param_2 + 8) - *(long *)param_2) >> 2 & 0xffffffff;
  if (0xffff < (int)param_3) {
    *param_1 = *param_1 | 2;
  }
  lVar11 = *(long *)param_2;
  uVar10 = 0;
  do {
    uVar7 = (uint)uVar8;
    local_14[0] = param_3;
    if (uVar7 == 0) {
      puVar3 = *(uint **)(param_2 + 8);
      if ((int)uVar10 == (int)((long)puVar3 - lVar11 >> 2)) {
        if (puVar3 != *(uint **)(param_2 + 0x10)) {
          if (puVar3 != (uint *)0x0) {
            *puVar3 = param_3;
          }
          *(uint **)(param_2 + 8) = puVar3 + 1;
          return;
        }
        puVar9 = local_14;
        __src = puVar3;
      }
      else {
        __src = (uint *)(lVar11 + uVar10 * 4);
        local_4 = param_3;
        if (puVar3 != *(uint **)(param_2 + 0x10)) {
          if (puVar3 == __src) {
            if (puVar3 != (uint *)0x0) {
              *puVar3 = param_3;
            }
            *(uint **)(param_2 + 8) = puVar3 + 1;
            return;
          }
          *puVar3 = puVar3[-1];
          *(uint **)(param_2 + 8) = puVar3 + 1;
          if (__src != puVar3 + -1) {
            __n = (long)(puVar3 + -1) - (long)__src;
            memmove((void *)((long)puVar3 - __n),__src,__n);
          }
          *(uint *)(lVar11 + uVar10 * 4) = param_3;
          return;
        }
        puVar9 = &local_4;
      }
      std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>(param_2,__src,puVar9);
      return;
    }
    uVar5 = uVar7 >> 1;
    uVar1 = (int)uVar10 + uVar5;
    uVar4 = *(uint *)(lVar11 + (ulong)uVar1 * 4);
    iVar6 = uVar4 - param_3;
    if (uVar4 == param_3) {
      return;
    }
    if (iVar6 < 1) {
      uVar1 = uVar1 + 1;
      uVar10 = (ulong)uVar1;
      if (iVar6 == -1) {
        FUN_00370ef8(param_2);
        uVar4 = param_3 - 1;
        uVar7 = param_3;
        if ((uVar1 < (uint)(*(long *)(param_2 + 8) - *(long *)param_2 >> 2)) &&
           (uVar1 = *(uint *)(*(long *)param_2 + (ulong)uVar1 * 4), uVar1 == local_14[0] + 1)) {
          FUN_00370ef8(param_2);
          uVar7 = uVar1;
        }
        goto LAB_0037177c;
      }
      uVar5 = (uVar7 - 1) - uVar5;
    }
    else if (iVar6 == 1) {
      uVar7 = param_3 + 1;
      FUN_00370ef8(param_2);
      uVar4 = param_3;
      if ((uVar1 != 0) &&
         (uVar1 = *(uint *)(*(long *)param_2 + (ulong)(uVar1 - 1) * 4), uVar1 == local_14[0] - 1)) {
        FUN_00370ef8(param_2);
        uVar4 = uVar1;
      }
LAB_0037177c:
      pbVar2 = param_1 + 0x50;
      if ((local_14[0] & 0xffffff80) == 0) {
        pbVar2 = param_1 + 0x20;
      }
      FUN_0036fad0(param_1,pbVar2,uVar4,uVar7);
      return;
    }
    uVar8 = (ulong)uVar5;
  } while( true );
}

