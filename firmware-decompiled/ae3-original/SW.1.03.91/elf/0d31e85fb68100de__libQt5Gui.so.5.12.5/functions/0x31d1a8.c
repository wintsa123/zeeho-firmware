// 功能：功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0031d1a8
// address: 0x31d1a8
// body: available
// range: 0x31d1a8-0x31d31f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0031d1a8(long param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  int iVar6;
  uint *puVar7;
  long lVar8;
  long lVar9;
  
  uVar1 = *(uint *)(param_2 + 2);
  uVar2 = *(uint *)((long)param_2 + 0x14);
  *(undefined1 *)(param_1 + 0x110) = 1;
  lVar9 = *param_2;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(uint *)(param_1 + 0xa0) = (uint)((uVar2 & 0x2000) == 0) << 1;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  if (lVar9 == 0) {
    puVar7 = (uint *)(param_1 + 0x10);
    if ((int)*puVar7 < (int)uVar1) {
      if (*puVar7 == 0) {
        *(undefined4 *)(param_1 + 0x10) = 1;
      }
      while( true ) {
        uVar2 = *puVar7;
        if ((int)uVar1 <= (int)uVar2) break;
        *puVar7 = uVar2 << 1;
      }
      pvVar4 = realloc(*(void **)(param_1 + 0x18),
                       -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4);
      *(void **)(param_1 + 0x18) = pvVar4;
    }
    *(uint *)(param_1 + 0x14) = uVar1;
    if (uVar1 != 0) {
      memcpy(*(void **)(param_1 + 0x18),(void *)param_2[1],
             -(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4);
    }
    FUN_0031d3e8(param_1,0);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    lVar8 = param_2[1];
    for (iVar6 = 0; iVar6 < (int)uVar1; iVar6 = iVar6 + 1) {
      lVar5 = (long)iVar6;
      iVar3 = *(int *)(lVar9 + lVar5 * 4);
      if (iVar3 == 1) {
        FUN_0031d488(param_1,lVar8 + lVar5 * 0x10);
      }
      else if (iVar3 == 0) {
        if (uVar1 - 1 != iVar6) {
          FUN_0031d5b8(param_1,lVar8 + lVar5 * 0x10);
        }
      }
      else if (iVar3 == 2) {
        lVar5 = lVar5 * 0x10;
        iVar6 = iVar6 + 2;
        FUN_0031c7d8(param_1,lVar8 + lVar5,lVar8 + lVar5 + 0x10,lVar8 + lVar5 + 0x20);
      }
    }
  }
  FUN_0031ce38(param_1);
  lVar9 = param_1 + 0x80;
  if (*(char *)(param_1 + 0x110) == '\0') {
    lVar9 = 0;
  }
  return lVar9;
}

