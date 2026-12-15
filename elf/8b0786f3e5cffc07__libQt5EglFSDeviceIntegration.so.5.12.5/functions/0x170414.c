// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00170414
// address: 0x170414
// body: available
// range: 0x170414-0x170653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00170414(long param_1)

{
  uint uVar1;
  long lVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  byte *pbVar13;
  byte *pbVar14;
  long lVar15;
  uint uVar16;
  
  lVar15 = *(long *)(param_1 + 0x18);
  pbVar14 = *(byte **)(param_1 + 0x158);
  pbVar3 = *(byte **)(param_1 + 0x160);
  uVar16 = 0;
  do {
    uVar1 = uVar16 + 1;
    iVar6 = FUN_001433cc(lVar15,uVar1);
    if (iVar6 != 0) {
      return iVar6;
    }
    if (pbVar3 < pbVar14 + 4) {
      return 0x15;
    }
    lVar7 = *(long *)(lVar15 + 0xa0);
    lVar2 = lVar7 + (ulong)uVar16 * 0x30;
    *(undefined8 *)(lVar2 + 8) = 0;
    bVar4 = pbVar14[1];
    *(ushort *)(lVar2 + 4) = CONCAT11(*pbVar14,bVar4);
    *(uint *)(lVar7 + (ulong)uVar16 * 0x30) = (uint)CONCAT11(pbVar14[2],pbVar14[3]);
    uVar16 = 4;
    if ((bVar4 & 1) == 0) {
      uVar16 = 2;
    }
    if ((bVar4 & 8) == 0) {
      if ((bVar4 & 0x40) == 0) {
        if ((char)bVar4 < '\0') {
          uVar16 = uVar16 + 8;
        }
      }
      else {
        uVar16 = uVar16 + 4;
      }
    }
    else {
      uVar16 = uVar16 + 2;
    }
    if (pbVar3 < pbVar14 + 4 + uVar16) {
      return 0x15;
    }
    bVar5 = pbVar14[4];
    if ((bVar4 & 2) == 0) {
      if ((bVar4 & 1) == 0) {
        *(uint *)(lVar2 + 8) = (uint)bVar5;
        uVar16 = (uint)pbVar14[5];
        goto LAB_00170590;
      }
      *(uint *)(lVar2 + 8) = (uint)CONCAT11(bVar5,pbVar14[5]);
      uVar16 = (uint)CONCAT11(pbVar14[6],pbVar14[7]);
LAB_00170510:
      pbVar14 = pbVar14 + 8;
      *(uint *)(lVar2 + 0xc) = uVar16;
    }
    else {
      if ((bVar4 & 1) != 0) {
        *(int *)(lVar2 + 8) = (int)CONCAT11(bVar5,pbVar14[5]);
        uVar16 = (uint)CONCAT11(pbVar14[6],pbVar14[7]);
        goto LAB_00170510;
      }
      *(int *)(lVar2 + 8) = (int)(char)bVar5;
      uVar16 = (uint)(char)pbVar14[5];
LAB_00170590:
      pbVar14 = pbVar14 + 6;
      *(uint *)(lVar2 + 0xc) = uVar16;
    }
    if ((bVar4 & 8) == 0) {
      if ((bVar4 & 0x40) != 0) {
        pbVar13 = pbVar14 + 4;
        uVar8 = -(ulong)(*pbVar14 >> 7) & 0xfffffffffffc0000 |
                (ulong)CONCAT11(*pbVar14,pbVar14[1]) << 2;
        uVar10 = -(ulong)(pbVar14[2] >> 7) & 0xfffffffffffc0000 |
                 (ulong)CONCAT11(pbVar14[2],pbVar14[3]) << 2;
        goto LAB_00170534;
      }
      if ((char)bVar4 < '\0') {
        uVar8 = -(ulong)(*pbVar14 >> 7) & 0xfffffffffffc0000 |
                (ulong)CONCAT11(*pbVar14,pbVar14[1]) << 2;
        uVar11 = -(ulong)(pbVar14[2] >> 7) & 0xfffffffffffc0000 |
                 (ulong)CONCAT11(pbVar14[2],pbVar14[3]) << 2;
        uVar12 = -(ulong)(pbVar14[4] >> 7) & 0xfffffffffffc0000 |
                 (ulong)CONCAT11(pbVar14[4],pbVar14[5]) << 2;
        uVar10 = -(ulong)(pbVar14[6] >> 7) & 0xfffffffffffc0000 |
                 (ulong)CONCAT11(pbVar14[6],pbVar14[7]) << 2;
        pbVar14 = pbVar14 + 8;
      }
      else {
        uVar10 = 0x10000;
        uVar11 = 0;
        uVar12 = 0;
        uVar8 = 0x10000;
      }
    }
    else {
      pbVar13 = pbVar14 + 2;
      uVar8 = -(ulong)(*pbVar14 >> 7) & 0xfffffffffffc0000 |
              (ulong)CONCAT11(*pbVar14,pbVar14[1]) << 2;
      uVar10 = uVar8;
LAB_00170534:
      uVar11 = 0;
      uVar12 = 0;
      pbVar14 = pbVar13;
    }
    *(ulong *)(lVar2 + 0x10) = uVar8;
    *(ulong *)(lVar2 + 0x18) = uVar12;
    *(ulong *)(lVar2 + 0x20) = uVar11;
    *(ulong *)(lVar2 + 0x28) = uVar10;
    uVar16 = uVar1;
    if ((bVar4 & 0x20) == 0) {
      uVar9 = *(undefined8 *)(param_1 + 0x30);
      *(uint *)(lVar15 + 0x98) = uVar1;
      lVar15 = FUN_0014083c(uVar9);
      *(byte **)(param_1 + 0x120) = pbVar14 + (lVar15 - (long)pbVar3);
      *(byte **)(param_1 + 0x158) = pbVar14;
      return 0;
    }
  } while( true );
}

