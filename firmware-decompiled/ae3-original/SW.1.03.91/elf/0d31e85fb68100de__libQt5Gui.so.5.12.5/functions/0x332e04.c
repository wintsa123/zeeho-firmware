// 功能：功能未能确认；可见对 QArrayData::allocate、QPainterPath::QPainterPath 的调用。
// rea decompile_all
// name: FUN_00332e04
// address: 0x332e04
// body: available
// range: 0x332e04-0x332f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00332e04(long *param_1,long *param_2)

{
  undefined8 uVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  cVar3 = FUN_001f36c8(*param_2);
  lVar4 = *param_2;
  if (cVar3 == '\0') {
    if (*(char *)(lVar4 + 0xb) < '\0') {
      lVar4 = QArrayData::allocate(0xa8,8,*(uint *)(lVar4 + 8) & 0x7fffffff,0);
      *param_1 = lVar4;
      *(byte *)(lVar4 + 0xb) = *(byte *)(lVar4 + 0xb) | 0x80;
    }
    else {
      lVar4 = QArrayData::allocate(0xa8,8,(long)*(int *)(lVar4 + 4),0);
      *param_1 = lVar4;
    }
    lVar4 = *param_1;
    if ((*(uint *)(lVar4 + 8) & 0x7fffffff) != 0) {
      lVar5 = *param_2;
      lVar6 = *(long *)(lVar5 + 0x10);
      iVar2 = *(int *)(lVar5 + 4);
      puVar7 = (undefined4 *)(lVar4 + *(long *)(lVar4 + 0x10));
      puVar8 = (undefined4 *)(lVar5 + lVar6);
      while (puVar8 != (undefined4 *)(lVar5 + lVar6 + (long)iVar2 * 0xa8)) {
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = *puVar8;
          FUN_00332b08(puVar7 + 2,puVar8 + 2);
          puVar7[0x18] = puVar8[0x18];
          QPainterPath::QPainterPath
                    ((QPainterPath *)(puVar7 + 0x1a),(QPainterPath *)(puVar8 + 0x1a));
          QRegion::QRegion((QRegion *)(puVar7 + 0x1c),(QRegion *)(puVar8 + 0x1c));
          uVar1 = *(undefined8 *)(puVar8 + 0x20);
          *(undefined8 *)(puVar7 + 0x1e) = *(undefined8 *)(puVar8 + 0x1e);
          *(undefined8 *)(puVar7 + 0x20) = uVar1;
          uVar1 = *(undefined8 *)(puVar8 + 0x24);
          *(undefined8 *)(puVar7 + 0x22) = *(undefined8 *)(puVar8 + 0x22);
          *(undefined8 *)(puVar7 + 0x24) = uVar1;
          uVar1 = *(undefined8 *)(puVar8 + 0x28);
          *(undefined8 *)(puVar7 + 0x26) = *(undefined8 *)(puVar8 + 0x26);
          *(undefined8 *)(puVar7 + 0x28) = uVar1;
        }
        puVar7 = puVar7 + 0x2a;
        puVar8 = puVar8 + 0x2a;
      }
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    *param_1 = lVar4;
  }
  return;
}

