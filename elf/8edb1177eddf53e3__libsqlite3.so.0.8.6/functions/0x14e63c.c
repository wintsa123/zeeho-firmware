// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 6 处的操作。
// rea decompile_all
// name: FUN_0014e63c
// address: 0x14e63c
// body: available
// range: 0x14e63c-0x14ec47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014e63c(long *param_1,int param_2,long *param_3,long param_4)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  byte bVar8;
  undefined1 uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  long lVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  ulong uVar20;
  char *pcVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  uint *puVar25;
  uint uVar26;
  long lVar27;
  int iVar28;
  undefined1 *puVar29;
  long lVar30;
  ushort *local_48;
  long local_28;
  undefined1 *local_20;
  long local_18 [2];
  uint local_8;
  ushort local_4;
  ushort local_2;
  
  local_20 = (undefined1 *)0x0;
  if (param_2 == 0) {
    return 0;
  }
  lVar30 = *param_1;
  lVar23 = param_1[5];
  lVar14 = param_1[6];
  uVar4 = *(undefined4 *)((long)param_1 + 0x34);
  uVar5 = *(uint *)(lVar30 + 0x34);
  local_28 = param_4;
  iVar15 = FUN_0014e314();
  if (iVar15 != 0) {
    return 0;
  }
  param_1[5] = (long)"Page %d: ";
  *(int *)(param_1 + 6) = param_2;
  iVar15 = FUN_001148b8(lVar30,param_2,&local_20,0);
  if (iVar15 == 0) {
    uVar7 = *local_20;
    *local_20 = 0;
    iVar15 = FUN_00142400();
    if (iVar15 == 0) {
      bVar8 = local_20[9];
      lVar27 = *(long *)(local_20 + 0x50);
      param_1[5] = (long)"On tree page %d cell %d: ";
      lVar3 = lVar27 + (ulong)bVar8;
      uVar26 = CONCAT11(*(undefined1 *)(lVar3 + 5),*(undefined1 *)(lVar3 + 6)) - 1 & 0xffff;
      uVar2 = uVar26 + 1;
      uVar10 = (uint)CONCAT11(*(undefined1 *)(lVar3 + 3),*(undefined1 *)(lVar3 + 4));
      iVar11 = bVar8 + 0xc + (uint)(byte)local_20[8] * -4;
      iVar28 = uVar10 - 1;
      iVar15 = iVar28 * 2;
      if ((byte)local_20[8] == 0) {
        uVar16 = FUN_0011349c(lVar27 + (ulong)bVar8 + 8);
        if (*(char *)(lVar30 + 0x21) != '\0') {
          param_1[5] = (long)"On page %d at right child: ";
          FUN_0014e394(param_1,uVar16,5,param_2);
        }
        bVar1 = false;
        puVar25 = (uint *)0x0;
        iVar17 = FUN_0014e63c(param_1,uVar16,&local_28,local_28);
      }
      else {
        puVar25 = (uint *)param_1[0xb];
        bVar1 = true;
        iVar17 = -1;
        *puVar25 = 0;
      }
      bVar13 = true;
      uVar19 = uVar5 - 4;
      local_48 = (ushort *)(lVar27 + (iVar15 + iVar11));
      while ((iVar28 != -1 && (*(int *)((long)param_1 + 0x1c) != 0))) {
        *(int *)((long)param_1 + 0x34) = iVar28;
        uVar6 = (uint)(*local_48 >> 8) | (*local_48 & 0xff00ff) << 8;
        if ((uVar6 < uVar2) || (uVar19 < uVar6)) {
          FUN_0014e220(param_1,"Offset %d out of range %d..%d",uVar6,uVar2,uVar19);
LAB_0014e9e4:
          bVar13 = false;
        }
        else {
          lVar24 = lVar27 + (ulong)(ushort)uVar6;
          (**(code **)(local_20 + 0x80))(local_20,lVar24,local_18);
          if (uVar5 < local_2 + uVar6) {
            FUN_0014e220(param_1,"Extends off end of page");
            goto LAB_0014e9e4;
          }
          if (local_20[2] != '\0') {
            if (bVar1) {
              bVar1 = local_28 < local_18[0];
            }
            else {
              bVar1 = local_28 <= local_18[0];
            }
            if (bVar1) {
              FUN_0014e220(param_1,"Rowid %lld out of order");
            }
            bVar1 = false;
            local_28 = local_18[0];
          }
          if (local_4 < local_8) {
            uVar12 = 0;
            if (uVar19 != 0) {
              uVar12 = ((uVar5 - local_4) + (local_8 - 5)) / uVar19;
            }
            uVar16 = FUN_0011349c(lVar24 + ((ulong)local_2 - 4));
            if (*(char *)(lVar30 + 0x21) != '\0') {
              FUN_0014e394(param_1,uVar16,3,param_2);
            }
            FUN_0014e438(param_1,0,uVar16,uVar12);
          }
          if (local_20[8] == '\0') {
            uVar16 = FUN_0011349c(lVar24);
            if (*(char *)(lVar30 + 0x21) != '\0') {
              FUN_0014e394(param_1,uVar16,5,param_2);
            }
            iVar18 = FUN_0014e63c(param_1,uVar16,&local_28,local_28);
            if (iVar17 != iVar18) {
              FUN_0014e220(param_1,"Child page depth differs");
            }
            bVar1 = false;
            iVar17 = iVar18;
          }
          else {
            FUN_00114a20(puVar25,(local_2 - 1) + uVar6 | uVar6 << 0x10);
          }
        }
        iVar28 = iVar28 + -1;
        local_48 = local_48 + -1;
      }
      *param_3 = local_28;
      param_1[5] = 0;
      if (bVar13) {
        if (0 < *(int *)((long)param_1 + 0x1c)) {
          if (local_20[8] == '\0') {
            puVar25 = (uint *)param_1[0xb];
            *puVar25 = 0;
            for (puVar29 = (undefined1 *)(lVar27 + (long)iVar11 + 1 + (long)iVar15);
                (undefined1 *)((long)iVar11 + (long)iVar15 + lVar27 + 1 + (long)(int)uVar10 * -2) !=
                puVar29; puVar29 = puVar29 + -2) {
              uVar2 = (uint)CONCAT11(puVar29[-1],*puVar29);
              uVar19 = (**(code **)(local_20 + 0x78))(local_20,lVar27 + (int)uVar2);
              FUN_00114a20(puVar25,(uVar2 - 1) + (uVar19 & 0xffff) | uVar2 << 0x10);
            }
          }
          uVar9 = *(undefined1 *)(lVar3 + 2);
          uVar7 = *(undefined1 *)(lVar3 + 1);
          while (uVar2 = (uint)CONCAT11(uVar7,uVar9), uVar2 != 0) {
            lVar24 = (long)(int)uVar2;
            lVar30 = lVar27 + lVar24;
            FUN_00114a20(puVar25,(CONCAT11(*(undefined1 *)(lVar30 + 2),*(undefined1 *)(lVar30 + 3))
                                 + uVar2) - 1 | uVar2 << 0x10);
            uVar9 = *(undefined1 *)(lVar30 + 1);
            uVar7 = *(undefined1 *)(lVar27 + lVar24);
          }
          iVar15 = 0;
          while (uVar2 = *puVar25, uVar2 != 0) {
            uVar10 = puVar25[1];
            puVar25[1] = puVar25[uVar2];
            puVar25[uVar2] = 0xffffffff;
            *puVar25 = *puVar25 - 1;
            uVar20 = 1;
            while (uVar2 = (int)uVar20 * 2, uVar2 <= *puVar25) {
              uVar6 = puVar25[uVar20];
              uVar19 = uVar2 + 1;
              if (puVar25[uVar2] <= puVar25[uVar2 + 1]) {
                uVar19 = uVar2;
              }
              uVar22 = (ulong)uVar19;
              if (uVar6 < puVar25[uVar22]) break;
              puVar25[uVar20] = puVar25[uVar22];
              puVar25[uVar22] = uVar6;
              uVar20 = uVar22;
            }
            uVar2 = uVar10 >> 0x10;
            if (uVar2 <= (uVar26 & 0xffff)) {
              FUN_0014e220(param_1,"Multiple uses for byte %u of page %d",uVar2,param_2);
              break;
            }
            iVar15 = (iVar15 - (uVar26 & 0xffff)) + (uVar2 - 1);
            uVar26 = uVar10;
          }
          if (*puVar25 == 0) {
            uVar5 = (iVar15 - (uVar26 & 0xffff)) + (uVar5 - 1);
            if (*(byte *)(lVar3 + 7) != uVar5) {
              FUN_0014e220(param_1,"Fragmentation of %d bytes reported as %d on page %d",uVar5,
                           *(byte *)(lVar3 + 7),param_2);
            }
          }
        }
      }
      else {
        *local_20 = uVar7;
      }
      goto LAB_0014e704;
    }
    pcVar21 = "btreeInitPage() returns error code %d";
  }
  else {
    pcVar21 = "unable to get the page. error code=%d";
  }
  iVar17 = -1;
  FUN_0014e220(param_1,pcVar21,iVar15);
LAB_0014e704:
  FUN_00114910(local_20);
  param_1[5] = lVar23;
  *(int *)(param_1 + 6) = (int)lVar14;
  *(undefined4 *)((long)param_1 + 0x34) = uVar4;
  return iVar17 + 1;
}

