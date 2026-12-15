// 功能：功能未能确认；可见对 QBitArray::QBitArray、QBitArray::testBit 的调用。
// rea decompile_all
// name: FUN_00376fcc
// address: 0x376fcc
// body: available
// range: 0x376fcc-0x3771b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00376fcc(long *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  undefined2 local_a;
  QBitArray aQStack_8 [8];
  
  FUN_00371da4();
  FUN_00370868(param_1);
  FUN_00376a7c(param_1);
  FUN_0036f1e8(*param_1 + 0x10,0);
  QBitArray::QBitArray(aQStack_8,*(int *)((long)param_1 + 0x1c),false);
  for (iVar9 = 0; iVar9 < *(int *)((long)param_1 + 0x1c); iVar9 = iVar9 + 1) {
    cVar5 = QBitArray::testBit(aQStack_8,iVar9);
    iVar2 = iVar9;
    if (cVar5 == '\0') {
      do {
        lVar10 = *param_1;
        lVar6 = param_1[4];
        uVar1 = *(int *)(*(long *)(lVar10 + 0x10) + 4) + 1;
        uVar11 = *(uint *)(*(long *)(lVar10 + 0x10) + 8) & 0x7fffffff;
        cVar5 = FUN_001f4c20();
        uVar4 = *(undefined2 *)(lVar6 + (long)iVar2 * 0x28 + 0x18);
        if ((cVar5 == '\0') && (uVar1 <= uVar11)) {
          lVar7 = *(long *)(lVar10 + 0x10);
          lVar6 = *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 2;
        }
        else {
          iVar3 = *(int *)(*(long *)(lVar10 + 0x10) + 4);
          if (uVar11 > uVar1 || uVar1 == uVar11) {
            uVar8 = *(uint *)(*(long *)(lVar10 + 0x10) + 8) & 0x7fffffff;
          }
          else {
            uVar8 = iVar3 + 1;
          }
          FUN_0036f078(lVar10 + 0x10,iVar3,uVar8,(ulong)(uVar11 <= uVar1 && uVar1 != uVar11) << 3);
          lVar7 = *(long *)(lVar10 + 0x10);
          lVar6 = *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 2;
        }
        *(undefined2 *)(lVar7 + lVar6) = uVar4;
        *(int *)(*(long *)(lVar10 + 0x10) + 4) = *(int *)(*(long *)(lVar10 + 0x10) + 4) + 1;
        QBitArray::setBit(aQStack_8,iVar2);
        iVar2 = *(int *)(param_1[4] + (long)iVar2 * 0x28 + 0x10);
      } while (iVar9 != iVar2);
      lVar6 = *param_1;
      if (0 < *(int *)(*(long *)(lVar6 + 0x10) + 4)) {
        FUN_003716a0(lVar6 + 0x10);
        lVar6 = *(long *)(lVar6 + 0x10);
        if (*(short *)(lVar6 + *(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 4) * 2 + -2) != -1)
        {
          local_a = 0xffff;
          FUN_0036f6a0(*param_1 + 0x10,&local_a);
        }
      }
    }
  }
  FUN_002016dc(aQStack_8);
  return;
}

