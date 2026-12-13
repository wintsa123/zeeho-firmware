// 功能：功能未能确认；可见对 QBitArray::QBitArray、QBitArray::testBit 的调用。
// rea decompile_all
// name: FUN_003762cc
// address: 0x3762cc
// body: available
// range: 0x3762cc-0x3764ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003762cc(long *param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  char cVar6;
  long lVar7;
  ulong uVar8;
  byte bVar9;
  ulong uVar10;
  ulong uVar11;
  undefined2 local_a;
  QBitArray aQStack_8 [8];
  
  *(undefined4 *)(param_1 + 0xd) = *(undefined4 *)(*param_1 + 4);
  FUN_003718a4();
  do {
    FUN_00375cc0(param_1);
    iVar2 = *(int *)((long)param_1 + 0xc);
    for (lVar7 = 0; (int)lVar7 < iVar2; lVar7 = lVar7 + 1) {
      *(undefined1 *)(param_1[2] + lVar7 * 0x20 + 0x1c) = 0;
    }
    bVar9 = 0;
    for (uVar8 = 0; (int)uVar8 < *(int *)((long)param_1 + 0x3c); uVar8 = uVar8 + 1) {
      FUN_00371c48(param_1,uVar8 & 0xffffffff);
      bVar9 = bVar9 | *(byte *)(param_1[8] + uVar8 * 0xc + 8) ^ 1;
    }
    iVar2 = *(int *)((long)param_1 + 0xc);
    for (lVar7 = 0; (int)lVar7 < iVar2; lVar7 = lVar7 + 1) {
      lVar1 = param_1[2] + lVar7 * 0x20;
      uVar5 = FUN_0036e8f4(*(long *)(*param_1 + 8) + (long)*(int *)(lVar1 + 0xc) * 8,
                           *(long *)(*param_1 + 8) + (long)*(int *)(lVar1 + 8) * 8);
      *(undefined1 *)(lVar1 + 0x1d) = uVar5;
      *(undefined1 *)(lVar1 + 0x1e) = uVar5;
    }
    *(undefined4 *)((long)param_1 + 0x3c) = 0;
  } while (bVar9 != 0);
  FUN_00375f24(param_1);
  FUN_003702a0(param_1);
  FUN_0036f1e8(*param_1 + 0x10,0);
  QBitArray::QBitArray(aQStack_8,*(int *)((long)param_1 + 0xc),false);
  for (uVar8 = 0; uVar4 = (uint)uVar8, (int)uVar4 < *(int *)((long)param_1 + 0xc); uVar8 = uVar8 + 1
      ) {
    cVar6 = QBitArray::testBit(aQStack_8,uVar4);
    if ((cVar6 == '\0') && (*(int *)(param_1[2] + uVar8 * 0x20 + 0x10) != -1)) {
      uVar10 = uVar8 & 0xffffffff;
      do {
        uVar11 = -(uVar10 >> 0x1f) & 0xffffffe000000000 | uVar10 << 5;
        local_a = (undefined2)*(undefined4 *)(param_1[2] + uVar11 + 8);
        FUN_0036f6a0(*param_1 + 0x10,&local_a);
        QBitArray::setBit(aQStack_8,(int)uVar10);
        uVar3 = *(uint *)(param_1[2] + uVar11 + 0x10);
        uVar10 = (ulong)uVar3;
      } while (uVar4 != uVar3);
      local_a = 0xffff;
      FUN_0036f6a0(*param_1 + 0x10,&local_a);
    }
  }
  FUN_002016dc(aQStack_8);
  return;
}

