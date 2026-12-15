// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_00102168
// address: 0x102168
// body: available
// range: 0x102168-0x102343 inclusive
// range: 0x102348-0x10236b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0a63fbff22de90b9f2757c5a85072c1953f4f2e972f62682eee84dd7574f7a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00102168(ulong param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  
  lVar15 = *(long *)(param_1 + 0x998);
  uVar9 = param_1;
  if (param_2 != 0) {
    lVar14 = 0;
    do {
      uVar8 = *(uint *)(param_1 + 0xae8);
      uVar10 = *(int *)(param_1 + 0xaec) - uVar8;
      if ((int)uVar10 < 1) {
        uVar11 = 0;
LAB_00102308:
        uVar8 = *(uint *)(param_1 + 0x9e0);
        if (uVar8 != 0) goto LAB_00102230;
LAB_00102310:
        uVar10 = (*(int *)(param_1 + 0x9e4) - (*(int *)(param_1 + 0x9e4) + 8U >> 4)) + uVar11;
        *(uint *)(param_1 + 0x9e4) = uVar10;
LAB_00102324:
        if (uVar10 >> (ulong)(uVar8 + 5 & 0x1f) != 0 && uVar8 < 0x18) {
          *(uint *)(param_1 + 0x9e0) = uVar8 + 1;
        }
LAB_001022cc:
        uVar8 = (uVar11 & 1) - 1;
        iVar12 = (uVar8 ^ uVar11 >> 1) + 1;
      }
      else {
        uVar11 = 0;
        do {
          uVar7 = uVar8 >> 3;
          uVar2 = uVar8 & 7;
          if ((int)uVar8 < *(int *)(param_1 + 0xaf0)) {
            uVar8 = uVar8 + 1;
          }
          bVar6 = *(byte *)(*(long *)(param_1 + 0xad8) + (ulong)uVar7);
          *(uint *)(param_1 + 0xae8) = uVar8;
          if ((((uint)bVar6 << (ulong)uVar2) >> 7 & 1) != 0) goto LAB_001021fc;
          uVar11 = uVar11 + 1;
        } while (uVar10 != uVar11);
        uVar11 = uVar10;
LAB_001021fc:
        if ((*(int *)(param_1 + 0x34) < 0xf29) || (uVar11 < 0x10)) goto LAB_00102308;
        uVar8 = uVar11 - 0x10;
        uVar11 = uVar11 & 0xf;
        uVar8 = *(int *)(param_1 + 0x9e0) + 4 + (uVar8 >> 4) * 4;
        *(uint *)(param_1 + 0x9e0) = uVar8;
        if (uVar8 == 0) goto LAB_00102310;
LAB_00102230:
        if (uVar8 < 0x1a) {
          uVar2 = *(uint *)(param_1 + 0xae8);
          lVar13 = *(long *)(param_1 + 0xad8);
          lVar1 = lVar13 + (ulong)(uVar2 >> 3);
          bVar6 = *(byte *)(lVar13 + (ulong)(uVar2 >> 3));
          uVar10 = *(uint *)(param_1 + 0xaf0);
          if (uVar2 + uVar8 < *(uint *)(param_1 + 0xaf0)) {
            uVar10 = uVar2 + uVar8;
          }
          bVar3 = *(byte *)(lVar1 + 2);
          bVar4 = *(byte *)(lVar1 + 1);
          bVar5 = *(byte *)(lVar1 + 3);
          *(uint *)(param_1 + 0xae8) = uVar10;
          uVar11 = (uVar11 << (ulong)(uVar8 & 0x1f)) +
                   ((((uint)bVar3 << 8 | (uint)bVar4 << 0x10 | (uint)bVar5 | (uint)bVar6 << 0x18) <<
                    (ulong)(uVar2 & 7)) >> (ulong)(0x20 - uVar8 & 0x1f));
          uVar10 = (*(int *)(param_1 + 0x9e4) - (*(int *)(param_1 + 0x9e4) + 8U >> 4)) + uVar11;
          *(uint *)(param_1 + 0x9e4) = uVar10;
          if ((uint)(1 << (ulong)(uVar8 + 4 & 0x1f)) <= uVar10) goto LAB_00102324;
          *(uint *)(param_1 + 0x9e0) = uVar8 - 1;
          goto LAB_001022cc;
        }
        uVar8 = printf("(%s),line(%d) : Too many bits: %d\n\n","AllwinnerAlibs",0x1ec,uVar8);
        iVar12 = -999;
      }
      uVar9 = (ulong)uVar8;
      *(int *)(lVar15 + lVar14 * 4) = iVar12;
      lVar14 = lVar14 + 1;
    } while (lVar14 != (ulong)(param_2 - 1) + 1);
  }
  return uVar9;
}

