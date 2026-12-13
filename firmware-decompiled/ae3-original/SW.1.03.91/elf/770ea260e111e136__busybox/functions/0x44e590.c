// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0044e590
// address: 0x44e590
// body: available
// range: 0x44e590-0x44e6cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044e590(void)

{
  short sVar1;
  ushort uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  ushort *puVar7;
  ushort *puVar8;
  long lVar9;
  
  lVar3 = DAT_004be038;
  while ((*(uint *)(lVar3 + -0x18) < 0x106 && (*(int *)(lVar3 + -0xc) == 0))) {
    iVar4 = *(uint *)(lVar3 + -0x18) + *(uint *)(lVar3 + -0x20);
    iVar6 = 0x10000 - iVar4;
    if (iVar6 == -1) {
      iVar6 = -2;
    }
    else if (0xfef9 < *(uint *)(lVar3 + -0x20)) {
      memcpy(*(void **)(lVar3 + -0x40),(void *)((long)*(void **)(lVar3 + -0x40) + 0x8000),0x8000);
      lVar9 = *(long *)(lVar3 + -0x38);
      *(int *)(lVar3 + -0x1c) = *(int *)(lVar3 + -0x1c) + -0x8000;
      *(int *)(lVar3 + -0x20) = *(int *)(lVar3 + -0x20) + -0x8000;
      *(int *)(lVar3 + -0x2c) = *(int *)(lVar3 + -0x2c) + -0x8000;
      puVar7 = (ushort *)(lVar9 + 0x10000);
      do {
        uVar2 = *puVar7 + 0x8000;
        if ((*puVar7 & 0x8000) == 0) {
          uVar2 = 0;
        }
        puVar8 = puVar7 + 1;
        *puVar7 = uVar2;
        puVar7 = puVar8;
      } while (puVar8 != (ushort *)(lVar9 + 0x14000));
      lVar5 = 0;
      do {
        uVar2 = *(ushort *)(lVar9 + lVar5 * 2);
        sVar1 = uVar2 + 0x8000;
        if ((uVar2 & 0x8000) == 0) {
          sVar1 = 0;
        }
        *(short *)(lVar9 + lVar5 * 2) = sVar1;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0x8000);
      iVar6 = 0x18000 - iVar4;
    }
    if (*(int *)(lVar3 + -0xc) == 0) {
      iVar4 = FUN_0044e524(*(long *)(lVar3 + -0x40) +
                           (ulong)*(uint *)(lVar3 + -0x20) + (ulong)*(uint *)(lVar3 + -0x18),iVar6);
      if (iVar4 - 1U < 0xfffffffe) {
        *(int *)(lVar3 + -0x18) = *(int *)(lVar3 + -0x18) + iVar4;
      }
      else {
        *(undefined4 *)(lVar3 + -0xc) = 1;
      }
    }
  }
  return;
}

