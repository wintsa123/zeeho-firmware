// 功能：功能未能确认；可见对 QBitArray::QBitArray、QBitArray::testBit 的调用。
// rea decompile_all
// name: FUN_003779e0
// address: 0x3779e0
// body: available
// range: 0x3779e0-0x377bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003779e0(long *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  undefined4 local_c;
  QBitArray aQStack_8 [8];
  
  FUN_0037048c();
  FUN_003714e8(param_1);
  FUN_00377490(param_1);
  FUN_0023f5a0(*param_1 + 0x10,0);
  QBitArray::QBitArray(aQStack_8,*(int *)((long)param_1 + 0x1c),false);
  for (iVar9 = 0; iVar9 < *(int *)((long)param_1 + 0x1c); iVar9 = iVar9 + 1) {
    cVar5 = QBitArray::testBit(aQStack_8,iVar9);
    iVar4 = iVar9;
    if (cVar5 == '\0') {
      do {
        lVar10 = *param_1;
        lVar6 = param_1[4];
        iVar2 = *(int *)(*(long *)(lVar10 + 0x10) + 4);
        uVar11 = *(uint *)(*(long *)(lVar10 + 0x10) + 8);
        cVar5 = FUN_001f4c20();
        uVar1 = iVar2 + 1;
        uVar11 = uVar11 & 0x7fffffff;
        uVar3 = *(undefined4 *)(lVar6 + (long)iVar4 * 0x28 + 0x18);
        if ((cVar5 == '\0') && (uVar1 <= uVar11)) {
          lVar7 = *(long *)(lVar10 + 0x10);
          lVar6 = *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 4;
        }
        else {
          iVar2 = *(int *)(*(long *)(lVar10 + 0x10) + 4);
          if (uVar11 > uVar1 || uVar1 == uVar11) {
            uVar8 = *(uint *)(*(long *)(lVar10 + 0x10) + 8) & 0x7fffffff;
          }
          else {
            uVar8 = iVar2 + 1;
          }
          FUN_0023f430(lVar10 + 0x10,iVar2,uVar8,(ulong)(uVar11 <= uVar1 && uVar1 != uVar11) << 3);
          lVar7 = *(long *)(lVar10 + 0x10);
          lVar6 = *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 4;
        }
        *(undefined4 *)(lVar7 + lVar6) = uVar3;
        *(int *)(*(long *)(lVar10 + 0x10) + 4) = *(int *)(*(long *)(lVar10 + 0x10) + 4) + 1;
        QBitArray::setBit(aQStack_8,iVar4);
        iVar4 = *(int *)(param_1[4] + (long)iVar4 * 0x28 + 0x10);
      } while (iVar9 != iVar4);
      lVar6 = *param_1;
      if (0 < *(int *)(*(long *)(lVar6 + 0x10) + 4)) {
        FUN_00244d30(lVar6 + 0x10);
        lVar6 = *(long *)(lVar6 + 0x10);
        if (*(int *)(lVar6 + *(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 4) * 4 + -4) != -1) {
          local_c = 0xffffffff;
          FUN_00244b64(*param_1 + 0x10,&local_c);
        }
      }
    }
  }
  FUN_002016dc(aQStack_8);
  return;
}

