// 功能：功能未能确认；检查 uVar18 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00135a5c
// address: 0x135a5c
// body: available
// range: 0x135a5c-0x135dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00135a5c(long param_1,long *param_2)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  byte *pbVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong uVar8;
  uint *puVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  byte *pbVar17;
  ulong uVar18;
  long lVar19;
  long local_20;
  int local_c;
  ulong local_8;
  
  pbVar17 = (byte *)param_2[2];
  lVar16 = param_2[4];
  (*(code *)param_2[7])(param_2);
  pbVar5 = (byte *)*param_2;
  if ((pbVar5 < pbVar17) && (*param_2 = (long)(pbVar5 + 1), *pbVar5 == 0x5b)) {
    iVar15 = 0;
    bVar4 = false;
    lVar19 = 0;
    uVar18 = 0;
    lVar13 = 0;
    iVar14 = 0;
    (*(code *)param_2[7])(param_2);
    local_20 = 0;
    while (pbVar5 = (byte *)*param_2, pbVar5 < pbVar17) {
      bVar2 = *pbVar5;
      if (bVar2 == 0x5d) {
        *param_2 = (long)(pbVar5 + 1);
        goto LAB_00135b24;
      }
      if (bVar2 == 0x3c) {
        (*(code *)param_2[8])(param_2);
        if ((int)param_2[3] != 0) goto LAB_00135b24;
        lVar11 = ((*param_2 - (long)pbVar5) + -1) / 2;
        if (lVar11 == 0) break;
        lVar19 = FUN_00113dec(lVar16,1,local_20,lVar11,lVar19,&local_c);
        if (local_c != 0) goto LAB_00135ab0;
        *param_2 = (long)pbVar5;
        bVar4 = true;
        (*(code *)param_2[0xb])(param_2,lVar19,lVar11,&local_8,1);
        uVar18 = local_8;
        local_20 = lVar11;
      }
      else if (bVar2 - 0x30 < 10) {
        if ((bVar4) || (uVar18 = (*(code *)param_2[9])(param_2), (long)uVar18 < 0)) break;
        (*(code *)param_2[8])(param_2);
        if ((int)param_2[3] != 0) {
          return;
        }
        lVar11 = *param_2;
        lVar19 = lVar11 + 1;
        if ((ulong)((long)pbVar17 - lVar11) <= uVar18) break;
        *param_2 = lVar11 + uVar18 + 1;
      }
      if (lVar19 == 0) break;
      uVar6 = uVar18;
      if ((uVar18 & 1) == 0) {
LAB_00135c08:
        uVar18 = uVar6;
        if (uVar6 == 0) break;
      }
      else {
        uVar6 = uVar18 - 1;
        if (*(char *)(lVar19 + uVar6) == '\0') goto LAB_00135c08;
      }
      uVar6 = 0;
      uVar12 = (long)pbVar17 - *param_2;
      do {
        if (iVar15 == 1) {
LAB_00135d0c:
          lVar11 = *(long *)(param_1 + 0x318);
          if (lVar13 < *(long *)(param_1 + 800)) {
            iVar15 = 1;
            *(undefined1 *)(lVar11 + lVar13) = *(undefined1 *)(lVar19 + uVar6);
            lVar13 = lVar13 + 1;
          }
          else {
            puVar9 = (uint *)(lVar11 + 0x18);
            puVar1 = puVar9 + (long)iVar14 * 4;
            while (puVar1 != puVar9) {
              uVar3 = (*puVar9 & 0xff00ff00) >> 8 | (*puVar9 & 0xff00ff) << 8;
              uVar8 = (ulong)(uVar3 >> 0x10 | uVar3 << 0x10);
              if (uVar12 < uVar8) goto LAB_00135b8c;
              puVar9 = puVar9 + 4;
              if ((long)(uVar12 - uVar8) < *(long *)(param_1 + 800)) goto LAB_00135b8c;
              *(ulong *)(param_1 + 800) = (uVar8 + 3 & 0xfffffffc) + *(long *)(param_1 + 800);
            }
            uVar7 = FUN_00113dec(lVar16,1,iVar14 * 0x10 + 0xc,*(long *)(param_1 + 800) + 1,lVar11,
                                 &local_c);
            *(undefined8 *)(param_1 + 0x318) = uVar7;
            if (local_c != 0) goto LAB_00135ab0;
LAB_00135d64:
            if (*(long *)(param_1 + 800) <= lVar13) goto LAB_00135b8c;
            iVar15 = 2;
            *(undefined1 *)(*(long *)(param_1 + 0x318) + lVar13) = *(undefined1 *)(lVar19 + uVar6);
            lVar13 = lVar13 + 1;
          }
        }
        else if (iVar15 == 0) {
          lVar11 = *(long *)(param_1 + 0x318);
          if (0xb < lVar13) {
            iVar14 = (uint)*(byte *)(lVar11 + 5) + (uint)*(byte *)(lVar11 + 4) * 0x10;
            lVar10 = (long)(iVar14 * 0x10 + 0xc);
            *(long *)(param_1 + 800) = lVar10;
            if (lVar10 <= (long)uVar12) {
              uVar7 = FUN_00113dec(lVar16,1,0xc,lVar10,lVar11,&local_c);
              *(undefined8 *)(param_1 + 0x318) = uVar7;
              if (local_c == 0) goto LAB_00135d0c;
              goto LAB_00135ab0;
            }
            goto LAB_00135b8c;
          }
          *(undefined1 *)(lVar11 + lVar13) = *(undefined1 *)(lVar19 + uVar6);
          lVar13 = lVar13 + 1;
        }
        else if (iVar15 == 2) goto LAB_00135d64;
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar18);
      (*(code *)param_2[7])(param_2);
    }
LAB_00135b8c:
    local_c = 3;
  }
  else {
    bVar4 = false;
    lVar19 = 0;
    local_c = 3;
  }
LAB_00135ab0:
  *(int *)(param_2 + 3) = local_c;
LAB_00135b24:
  if (bVar4) {
    FUN_0011266c(lVar16,lVar19);
  }
  return;
}

