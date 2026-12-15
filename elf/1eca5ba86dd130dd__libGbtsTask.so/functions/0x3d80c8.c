// 功能：功能未能确认；可见分配内存、逐字节比较两段内存的操作。
// rea decompile_all
// name: CsrSdReadServiceListExt
// address: 0x3d80c8
// body: available
// range: 0x3d80c8-0x3d84eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort CsrSdReadServiceListExt(long param_1,uint param_2,long *param_3,long *param_4)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int local_4;
  
  uVar5 = FUN_003d78f8();
  uVar7 = (uint)uVar5;
  if (uVar7 != 0) {
    local_4 = 0;
    uVar12 = 0;
    lVar9 = CsrPmemAlloc((ulong)uVar7 << 3);
    *param_4 = lVar9;
    lVar9 = CsrPmemAlloc(uVar5);
    *param_3 = lVar9;
LAB_003d8158:
    if (uVar12 < param_2) {
LAB_003d8164:
      if ((int)uVar7 <= local_4) {
        return uVar5;
      }
      uVar6 = (ushort)uVar12;
      sVar4 = CONCAT11(*(undefined1 *)(param_1 + (ulong)(ushort)(uVar6 + 3)),
                       *(undefined1 *)(param_1 + (ulong)(ushort)(uVar12 + 2)));
      uVar3 = (uint)CONCAT11(*(undefined1 *)(param_1 + (ulong)(ushort)(uVar6 + 1)),
                             *(undefined1 *)(param_1 + (ulong)uVar6));
      if ((ushort)(sVar4 - 2U) < 2) {
        uVar13 = uVar12 + 4 & 0xffff;
        iVar8 = (int)(uVar3 - 2) / 2;
        uVar3 = iVar8 - 1;
        if (iVar8 == 0) {
LAB_003d84dc:
          uVar12 = uVar13;
        }
        else {
          lVar15 = (long)local_4;
          lVar9 = lVar15 << 3;
          lVar14 = lVar15 + 1;
          lVar16 = lVar15;
          do {
            lVar17 = lVar14;
            lVar14 = *param_4;
            uVar10 = CsrPmemAlloc(2);
            *(undefined8 *)(lVar14 + lVar9) = uVar10;
            uVar6 = (ushort)uVar13;
            uVar13 = uVar13 + 2 & 0xffff;
            *(undefined1 *)(*param_3 + lVar16) = 0;
            **(undefined1 **)(*param_4 + lVar9) = *(undefined1 *)(param_1 + (ulong)uVar6);
            plVar1 = (long *)(*param_4 + lVar9);
            lVar9 = lVar9 + 8;
            *(undefined1 *)(*plVar1 + 1) = *(undefined1 *)(param_1 + (ulong)(ushort)(uVar6 + 1));
            lVar14 = lVar17 + 1;
            lVar16 = lVar17;
          } while (lVar9 != (lVar15 + 1 + (ulong)uVar3) * 8);
          local_4 = uVar3 + local_4 + 1;
          uVar12 = uVar3 * 2 + (uVar12 + 6 & 0xffff) & 0xffff;
        }
        goto LAB_003d8158;
      }
      if (1 < (ushort)(sVar4 - 4U)) {
        if ((ushort)(sVar4 - 6U) < 2) goto LAB_003d8370;
        uVar12 = uVar3 + (uVar12 + 2 & 0xffff) & 0xffff;
        if (param_2 <= uVar12) {
          return uVar5;
        }
        goto LAB_003d8164;
      }
      iVar8 = uVar3 - 2;
      if (iVar8 < 0) {
        iVar8 = uVar3 + 1;
      }
      uVar13 = uVar12 + 4 & 0xffff;
      uVar3 = (iVar8 >> 2) - 1;
      if (iVar8 >> 2 == 0) goto LAB_003d84dc;
      lVar15 = (long)local_4;
      lVar9 = lVar15 << 3;
      lVar14 = lVar15 + 1;
      lVar16 = lVar15;
      while( true ) {
        lVar17 = lVar14;
        lVar14 = *param_4;
        uVar10 = CsrPmemAlloc(4);
        *(undefined8 *)(lVar14 + lVar9) = uVar10;
        lVar14 = 0;
        *(undefined1 *)(*param_3 + lVar16) = 1;
        do {
          *(undefined1 *)(*(long *)(*param_4 + lVar9) + lVar14) =
               *(undefined1 *)(param_1 + (ulong)(ushort)((short)uVar13 + (short)lVar14));
          lVar14 = lVar14 + 1;
        } while (lVar14 != 4);
        lVar9 = lVar9 + 8;
        uVar13 = uVar13 + 4 & 0xffff;
        if (lVar9 == (lVar15 + 1 + (ulong)uVar3) * 8) break;
        lVar14 = lVar17 + 1;
        lVar16 = lVar17;
      }
      local_4 = uVar3 + local_4 + 1;
      uVar12 = uVar3 * 4 + (uVar12 + 8 & 0xffff) & 0xffff;
      goto LAB_003d8158;
    }
  }
  return uVar5;
LAB_003d8370:
  iVar8 = uVar3 + 0xd;
  if (-1 < (int)(uVar3 - 2)) {
    iVar8 = uVar3 - 2;
  }
  uVar3 = (iVar8 >> 4) - 1;
  if (iVar8 >> 4 != 0) {
    uVar12 = uVar12 + 0x14;
    lVar15 = (long)local_4;
    uVar13 = uVar12 & 0xffff;
    lVar14 = lVar15 + 1;
    uVar6 = (short)uVar12 - 0x10;
    lVar9 = lVar14 + (ulong)uVar3;
    lVar16 = lVar15 << 3;
    iVar8 = memcmp((void *)(param_1 + (ulong)uVar6),&DAT_005ddad8,0xc);
    if (iVar8 != 0) goto LAB_003d8458;
    do {
      lVar17 = *param_4;
      uVar10 = CsrPmemAlloc(4);
      *(undefined8 *)(lVar17 + lVar16) = uVar10;
      uVar6 = (short)uVar13 - 4;
      lVar17 = 0;
      *(undefined1 *)(*param_3 + lVar15) = 1;
      do {
        uVar11 = (ulong)uVar6;
        uVar6 = uVar6 + 1;
        *(undefined1 *)(*(long *)(*param_4 + lVar16) + lVar17) = *(undefined1 *)(param_1 + uVar11);
        lVar17 = lVar17 + 1;
        lVar15 = lVar14;
      } while (lVar17 != 4);
      while( true ) {
        lVar16 = lVar16 + 8;
        if (lVar16 == lVar9 * 8) {
          local_4 = uVar3 + local_4 + 1;
          uVar12 = uVar3 * 0x10 + (uVar12 & 0xffff) & 0xffff;
          goto LAB_003d8158;
        }
        uVar2 = uVar13 + 0x10;
        uVar13 = uVar2 & 0xffff;
        uVar6 = (short)uVar2 - 0x10;
        lVar14 = lVar15 + 1;
        iVar8 = memcmp((void *)(param_1 + (ulong)uVar6),&DAT_005ddad8,0xc);
        if (iVar8 == 0) break;
LAB_003d8458:
        lVar17 = *param_4;
        uVar10 = CsrPmemAlloc(0x10);
        *(undefined8 *)(lVar17 + lVar16) = uVar10;
        lVar17 = 0;
        *(undefined1 *)(*param_3 + lVar15) = 2;
        do {
          *(undefined1 *)(*(long *)(*param_4 + lVar16) + lVar17) =
               *(undefined1 *)(param_1 + (ulong)(ushort)(uVar6 + (short)lVar17));
          lVar17 = lVar17 + 1;
          lVar15 = lVar14;
        } while (lVar17 != 0x10);
      }
    } while( true );
  }
  uVar12 = uVar12 + 4 & 0xffff;
  goto LAB_003d8158;
}

