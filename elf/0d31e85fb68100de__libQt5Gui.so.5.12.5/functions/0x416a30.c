// 功能：功能未能确认；可见将 0 写入 param_3 偏移 0xac 处的操作。
// rea decompile_all
// name: FUN_00416a30
// address: 0x416a30
// body: available
// range: 0x416a30-0x416e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00416a30(undefined8 param_1,long param_2,long param_3)

{
  uint uVar1;
  undefined8 uVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  undefined8 *puVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  undefined8 *puVar15;
  ulong uVar16;
  long lVar17;
  ushort *puVar18;
  ulong uVar19;
  undefined1 *puVar20;
  ulong uVar21;
  byte bVar22;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  pbVar12 = (byte *)(*(long *)(param_3 + 0xc0) + 0xf);
  pbVar14 = pbVar12;
  do {
    if (pbVar14 == pbVar12 + (ulong)*(uint *)(param_3 + 0xb0) * 0x14) goto LAB_00416bc8;
    bVar22 = *pbVar14;
    pbVar14 = pbVar14 + 0x14;
  } while ((bVar22 & 0xf) != 2);
  local_34 = 0;
  iVar7 = (**(code **)(*(long *)(param_2 + 0x98) + 0x158))
                    (param_2,*(undefined8 *)(param_2 + 0xa0),0x25cc,&local_34,
                     *(undefined8 *)(*(long *)(param_2 + 0x98) + 0x78));
  if (iVar7 != 0) {
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    local_20 = 0;
    local_30 = 0x25cc;
    FUN_004163ac(&local_30);
    local_30 = local_34;
    FUN_003f4880(param_3);
    *(undefined4 *)(param_3 + 0xac) = 0;
    bVar22 = 0;
LAB_00416ad8:
    while ((uVar1 = *(uint *)(param_3 + 0xac), uVar1 < *(uint *)(param_3 + 0xb0) &&
           (*(char *)(param_3 + 0xa8) == '\0'))) {
      lVar10 = *(long *)(param_3 + 0xc0) + (ulong)uVar1 * 0x14;
      bVar3 = *(byte *)(lVar10 + 0xf);
      if ((bVar3 & 0xf) != 2 || bVar3 == bVar22) {
        if (*(char *)(param_3 + 0xa9) != '\0') {
          if ((*(long *)(param_3 + 0xc0) != *(long *)(param_3 + 200)) ||
             (uVar1 != *(uint *)(param_3 + 0xb4))) goto LAB_00416b64;
          goto LAB_00416ba4;
        }
        goto LAB_00416bb0;
      }
      local_8 = local_20;
      _local_10 = CONCAT44(uStack_24,*(undefined4 *)(lVar10 + 8));
      _local_18 = CONCAT44(*(undefined4 *)(lVar10 + 4),local_30);
      _local_10 = CONCAT17(*(undefined1 *)(lVar10 + 0xf),_local_10);
      FUN_003f49c8(param_3,&local_18);
      bVar22 = bVar3;
    }
    FUN_003f48e8(param_3);
  }
LAB_00416bc8:
  uVar1 = *(uint *)(param_3 + 0xb0);
  if (uVar1 != 0) {
    uVar8 = FUN_00416328(param_3,0);
    uVar16 = 0;
    while( true ) {
      uVar21 = (ulong)uVar8;
      uVar13 = (uint)uVar16;
      if (uVar1 <= uVar13) break;
      lVar17 = *(long *)(param_3 + 0xc0);
      lVar10 = lVar17 + uVar16 * 0x14;
      bVar22 = *(byte *)(lVar10 + 0xf);
      if (((bVar22 & 0xf) == 0) || ((bVar22 & 0xf) == 2)) {
        uVar9 = uVar13;
        if ((uVar8 < uVar13 + 3) ||
           ((*(char *)(lVar10 + 0x12) != '\x10' ||
            (*(char *)(lVar17 + (ulong)(uVar13 + 1) * 0x14 + 0x12) != '\x12')))) {
          bVar5 = false;
        }
        else {
          bVar5 = *(char *)(lVar17 + (ulong)(uVar13 + 2) * 0x14 + 0x12) == '\x04';
          if (bVar5) {
            uVar9 = uVar13 + 3;
          }
        }
        puVar18 = (ushort *)(lVar17 + (ulong)uVar9 * 0x14 + 0xc);
        for (; uVar9 < uVar8; uVar9 = uVar9 + 1) {
          if ((*puVar18 >> 5 & 1) == 0) {
            uVar4 = 1 << (ulong)((byte)puVar18[3] & 0x1f);
            if (0x1f < (byte)puVar18[3]) {
              uVar4 = 0;
            }
            if ((uVar4 & 0xb1806) != 0) goto LAB_00416cb0;
          }
          puVar18 = puVar18 + 10;
        }
        uVar9 = uVar13;
LAB_00416cb0:
        iVar7 = 3;
        if (!bVar5) {
          iVar7 = 0;
        }
        puVar20 = (undefined1 *)(lVar17 + uVar16 * 0x14 + 0x13);
        for (uVar19 = uVar16; (uint)uVar19 < iVar7 + uVar13; uVar19 = (ulong)((uint)uVar19 + 1)) {
          *puVar20 = 5;
          puVar20 = puVar20 + 0x14;
        }
        puVar20 = (undefined1 *)(lVar17 + uVar19 * 0x14 + 0x13);
        while (uVar13 = (uint)uVar19, uVar13 < uVar9) {
          *puVar20 = 3;
          puVar20 = puVar20 + 0x14;
          uVar19 = (ulong)(uVar13 + 1);
        }
        if (uVar13 < uVar8) {
          *(undefined1 *)(lVar17 + uVar19 * 0x14 + 0x13) = 4;
          bVar22 = 5;
          for (pbVar12 = (byte *)(lVar17 + (ulong)(uVar13 + 1) * 0x14 + 0x13);
              pbVar12 !=
              (byte *)(lVar17 + 0x13 + ((ulong)((uVar8 - 1) - uVar13) + (ulong)(uVar13 + 1)) * 0x14)
              ; pbVar12 = pbVar12 + 0x14) {
            bVar3 = pbVar12[-1];
            if (bVar3 == 0x16) {
              *pbVar12 = 3;
            }
            else if (3 < *pbVar12) {
              if (bVar22 == 5) {
                if (bVar3 == 0x1b) {
                  *pbVar12 = 8;
                  bVar22 = 8;
                }
                else {
LAB_00416db4:
                  *pbVar12 = bVar22;
                }
              }
              else {
                if (bVar22 != 8) goto LAB_00416db4;
                if (bVar3 == 10) {
                  *pbVar12 = 7;
                }
                else {
                  if (bVar3 == 0x1b) goto LAB_00416db4;
                  *pbVar12 = 9;
                  bVar22 = 9;
                }
              }
            }
          }
        }
        FUN_003f66a0(param_3,uVar16,uVar21,&LAB_0041636c);
      }
      uVar8 = FUN_00416328(param_3,uVar21);
      uVar16 = uVar21;
    }
  }
  return;
LAB_00416b64:
  cVar6 = FUN_003f4500(param_3,1);
  if (cVar6 != '\0') {
    puVar15 = (undefined8 *)(*(long *)(param_3 + 0xc0) + (ulong)*(uint *)(param_3 + 0xac) * 0x14);
    puVar11 = (undefined8 *)(*(long *)(param_3 + 200) + (ulong)*(uint *)(param_3 + 0xb4) * 0x14);
    uVar2 = puVar15[1];
    *puVar11 = *puVar15;
    puVar11[1] = uVar2;
    *(undefined4 *)(puVar11 + 2) = *(undefined4 *)(puVar15 + 2);
LAB_00416ba4:
    *(int *)(param_3 + 0xb4) = *(int *)(param_3 + 0xb4) + 1;
LAB_00416bb0:
    *(int *)(param_3 + 0xac) = *(int *)(param_3 + 0xac) + 1;
  }
  goto LAB_00416ad8;
}

