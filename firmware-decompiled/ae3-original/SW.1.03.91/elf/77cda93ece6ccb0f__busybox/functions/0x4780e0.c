// 功能：功能未能确认；可见将 0 写入 lVar11 偏移 0x60 处的操作。
// rea decompile_all
// name: FUN_004780e0
// address: 0x4780e0
// body: available
// range: 0x4780e0-0x478233 inclusive
// range: 0x478238-0x4783ab inclusive
// range: 0x4783b0-0x4784c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004780e0(undefined8 param_1,undefined8 param_2,long *param_3,ulong *param_4,ulong param_5)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ushort *puVar6;
  ushort uVar7;
  ushort uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong local_10;
  ulong local_8;
  
  lVar11 = DAT_00528d80;
  if (DAT_00528d80 == 0) {
    return 2;
  }
  uVar7 = *(ushort *)(DAT_00528d80 + 4);
  uVar8 = *(ushort *)(DAT_00528d80 + 10);
  iVar9 = FUN_00477c38(param_2,&local_10);
  if ((((iVar9 == 0) &&
       (lVar14 = (local_10 + 1) * 0xc, (ulong)*(ushort *)(lVar11 + 10) + lVar14 <= DAT_00528d88)) &&
      (iVar9 = FUN_00477c38(param_1,&local_8), iVar9 == 0)) &&
     (lVar10 = (local_8 + 1) * 0xc, (ulong)*(ushort *)(lVar11 + 10) + lVar10 <= DAT_00528d88)) {
    lVar1 = lVar11 + (ulong)uVar8;
    lVar10 = lVar10 + -0xc;
    lVar4 = lVar1 + lVar10;
    if (((param_5 & 1) != 0) && (local_8 == local_10)) {
      return -1;
    }
    lVar14 = lVar14 + -0xc;
    lVar2 = lVar11 + (ulong)uVar7;
    lVar5 = lVar1 + lVar14;
    if (local_10 == 0 || local_8 == 0) {
LAB_00478390:
      uVar13 = local_10;
      if (local_10 != 0) goto LAB_00478264;
LAB_0047826c:
      uVar12 = local_8;
      if (((local_8 != 0) && (*(short *)(lVar4 + 8) == 0)) || (local_8 == 0 && uVar13 == 0))
      goto LAB_0047815c;
      lVar11 = FUN_00437870(0xd0);
      if (lVar11 != 0) {
        *param_3 = lVar11;
        *param_4 = 0;
        if (uVar13 != 0) {
          uVar8 = *(ushort *)(lVar1 + lVar14);
          uVar7 = *(ushort *)(lVar5 + 6);
          *(undefined8 *)(lVar11 + 0x60) = 0;
          *(ulong *)(lVar11 + 0x18) = lVar2 + (ulong)uVar8;
          *(char **)(lVar11 + 0x20) = "INTERNAL";
          *(undefined4 *)(lVar11 + 0x10) = 1;
          if (*(char *)(lVar2 + (ulong)uVar7) == '\0') {
            FUN_00472470(lVar2 + (ulong)*(ushort *)(lVar5 + 8),lVar11);
          }
          else {
            iVar9 = FUN_00477d30(lVar2 + (ulong)uVar7,lVar2 + (ulong)*(ushort *)(lVar5 + 8),lVar11);
            if (iVar9 != 0) {
              FUN_00437fd0(lVar11);
              return iVar9;
            }
          }
          *param_4 = *param_4 + 1;
          uVar12 = local_8;
        }
        if (uVar12 == 0) {
          return 0;
        }
        uVar13 = *param_4;
        uVar8 = *(ushort *)(lVar1 + lVar10);
        lVar14 = lVar11 + (long)(int)uVar13 * 0x68;
        uVar7 = *(ushort *)(lVar4 + 2);
        *(char **)(lVar14 + 0x18) = "INTERNAL";
        *(ulong *)(lVar14 + 0x20) = lVar2 + (ulong)uVar8;
        *(undefined4 *)(lVar14 + 0x10) = 1;
        *(undefined8 *)(lVar14 + 0x60) = 0;
        if (*(char *)(lVar2 + (ulong)uVar7) == '\0') {
          FUN_00472470(lVar2 + (ulong)*(ushort *)(lVar4 + 4),lVar14);
        }
        else {
          iVar9 = FUN_00477d30(lVar2 + (ulong)uVar7,lVar2 + (ulong)*(ushort *)(lVar4 + 4));
          if (iVar9 != 0) {
            if ((int)uVar13 != 0) {
              FUN_004709d8(lVar11);
            }
            FUN_00437fd0(lVar11);
            return iVar9;
          }
        }
        *param_4 = *param_4 + 1;
        return 0;
      }
    }
    else {
      if (*(ushort *)(lVar5 + 10) == 0) {
LAB_00478264:
        uVar13 = local_10;
        if (*(short *)(lVar5 + 4) == 0) goto LAB_0047815c;
        goto LAB_0047826c;
      }
      lVar11 = (ulong)*(ushort *)(lVar11 + 0xc) + (ulong)*(ushort *)(lVar5 + 10) + -1;
      puVar6 = (ushort *)(DAT_00528d80 + lVar11);
      uVar7 = *(ushort *)(DAT_00528d80 + lVar11);
      if (uVar7 == 0) goto LAB_00478264;
      uVar8 = puVar6[(long)(int)(uVar7 - 1) * 3 + 1];
      while (uVar13 = (ulong)uVar7, local_8 != uVar8) {
        puVar6 = puVar6 + uVar13 * 3 + 1;
        uVar7 = *puVar6;
        if (uVar7 == 0) goto LAB_00478264;
        uVar8 = puVar6[(long)(int)(uVar7 - 1) * 3 + 1];
      }
      *param_4 = uVar13;
      lVar11 = FUN_00437870(uVar13 * 0x68);
      *param_3 = lVar11;
      if (lVar11 != 0) {
        lVar16 = lVar2 + (ulong)*(ushort *)(lVar1 + lVar14);
        lVar15 = lVar11;
        iVar9 = 0;
        do {
          iVar3 = iVar9 + 1;
          uVar7 = puVar6[(long)iVar9 * 3 + 2];
          uVar8 = *(ushort *)(lVar1 + (ulong)puVar6[(long)iVar9 * 3 + 1] * 0xc);
          *(long *)(lVar15 + 0x18) = lVar16;
          lVar16 = lVar2 + (ulong)uVar8;
          *(undefined4 *)(lVar15 + 0x10) = 1;
          *(undefined8 *)(lVar15 + 0x60) = 0;
          *(long *)(lVar15 + 0x20) = lVar16;
          if (*(char *)(lVar2 + (ulong)uVar7) == '\0') {
            FUN_00472470(lVar2 + (ulong)puVar6[(long)iVar9 * 3 + 3],lVar15);
          }
          else {
            iVar9 = FUN_00477d30(lVar2 + (ulong)uVar7,lVar2 + (ulong)puVar6[(long)iVar9 * 3 + 3],
                                 lVar15);
            if (iVar9 != 0) {
              FUN_00437fd0(lVar11);
              goto LAB_00478390;
            }
          }
          lVar15 = lVar15 + 0x68;
          iVar9 = iVar3;
          if ((int)(uint)*puVar6 <= iVar3) {
            return 0;
          }
        } while( true );
      }
    }
    iVar9 = 3;
  }
  else {
LAB_0047815c:
    iVar9 = 1;
  }
  return iVar9;
}

