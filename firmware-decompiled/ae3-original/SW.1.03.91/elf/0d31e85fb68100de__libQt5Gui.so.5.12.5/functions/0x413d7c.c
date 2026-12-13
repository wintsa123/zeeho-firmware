// 功能：功能未能确认；根据 (&DAT_00469818)[iVar3] 分派处理分支。
// rea decompile_all
// name: FUN_00413d7c
// address: 0x413d7c
// body: available
// range: 0x413d7c-0x4142eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00413d7c(undefined8 param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  
  uVar1 = *(uint *)(param_3 + 0xb0);
  lVar13 = *(long *)(param_3 + 0xc0);
  if (uVar1 == 0) {
    uVar8 = 0;
    iVar15 = 0;
    uVar10 = 0;
    uVar12 = 0;
    uVar4 = 1;
    iVar14 = 0xb2;
    goto LAB_00413e74;
  }
  uVar4 = 1;
  uVar8 = 0;
  iVar14 = 0xb2;
  iVar15 = 0;
  uVar10 = 0;
  uVar12 = 0;
LAB_00413db0:
  if ((&DAT_00468d68)[iVar14] != 0) {
    bVar2 = *(byte *)(lVar13 + uVar12 * 0x14 + 0x12);
    if (((byte)(&DAT_00468f84)[iVar14 << 1] <= bVar2) &&
       ((uint)bVar2 <= (uint)(byte)(&UNK_00468f85)[iVar14 << 1])) {
      uVar11 = (uint)bVar2 - (uint)(byte)(&DAT_00468f84)[iVar14 << 1];
      uVar5 = -(ulong)(uVar11 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar11 << 1;
      goto LAB_00413e08;
    }
  }
  uVar5 = (ulong)(byte)(&DAT_00468d68)[iVar14] << 1;
LAB_00413e08:
  iVar3 = (int)*(short *)(&DAT_0046a1d0 +
                         uVar5 + (long)(int)*(short *)(&DAT_00468930 + (long)iVar14 * 2) * 2);
  do {
    uVar11 = (uint)uVar12;
    iVar14 = (int)*(short *)(&DAT_004693be + (long)iVar3 * 2);
    if ((&DAT_00469818)[iVar3] == '\0') goto switchD_00413e58_caseD_a;
    uVar9 = (uint)uVar10;
    switch((&DAT_00469818)[iVar3]) {
    case 1:
      uVar11 = uVar9 - 1;
      puVar6 = (undefined1 *)(lVar13 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar9; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *puVar6 = (char)((uVar4 & 0xf) << 4);
        puVar6 = puVar6 + 0x14;
      }
      break;
    case 2:
      uVar10 = (ulong)(uVar11 + 1);
      goto switchD_00413e58_caseD_a;
    case 3:
      uVar11 = uVar9 - 1;
      pbVar7 = (byte *)(lVar13 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar9; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *pbVar7 = (byte)((uVar4 & 0xf) << 4) | 1;
        pbVar7 = pbVar7 + 0x14;
      }
      break;
    case 4:
      uVar11 = uVar9 - 1;
      pbVar7 = (byte *)(lVar13 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar9; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *pbVar7 = (byte)((uVar4 & 0xf) << 4) | 4;
        pbVar7 = pbVar7 + 0x14;
      }
      break;
    case 5:
      if (iVar15 == 5) {
        uVar11 = uVar9 - 1;
        pbVar7 = (byte *)(lVar13 + uVar8 * 0x14 + 0xf);
        for (; (uint)uVar8 < uVar9; uVar8 = (ulong)((uint)uVar8 + 1)) {
          *pbVar7 = (byte)((uVar4 & 0xf) << 4) | 4;
          pbVar7 = pbVar7 + 0x14;
        }
      }
      else if (iVar15 == 6) {
        uVar11 = uVar9 - 1;
        pbVar7 = (byte *)(lVar13 + uVar8 * 0x14 + 0xf);
        for (; (uint)uVar8 < uVar9; uVar8 = (ulong)((uint)uVar8 + 1)) {
          *pbVar7 = (byte)((uVar4 & 0xf) << 4) | 5;
          pbVar7 = pbVar7 + 0x14;
        }
      }
      else {
        if (iVar15 != 1) goto switchD_00413e58_caseD_a;
        uVar11 = uVar9 - 1;
        puVar6 = (undefined1 *)(lVar13 + uVar8 * 0x14 + 0xf);
        for (; (uint)uVar8 < uVar9; uVar8 = (ulong)((uint)uVar8 + 1)) {
          *puVar6 = (char)((uVar4 & 0xf) << 4);
          puVar6 = puVar6 + 0x14;
        }
      }
      break;
    case 6:
      uVar10 = (ulong)(uVar11 + 1);
      iVar15 = 5;
      goto switchD_00413e58_caseD_a;
    case 7:
      uVar11 = uVar9 - 1;
      pbVar7 = (byte *)(lVar13 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar9; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *pbVar7 = (byte)((uVar4 & 0xf) << 4) | 2;
        pbVar7 = pbVar7 + 0x14;
      }
      break;
    case 8:
      uVar10 = (ulong)(uVar11 + 1);
      iVar15 = 1;
      goto switchD_00413e58_caseD_a;
    case 9:
      uVar11 = uVar9 - 1;
      pbVar7 = (byte *)(lVar13 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar9; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *pbVar7 = (byte)((uVar4 & 0xf) << 4) | 3;
        pbVar7 = pbVar7 + 0x14;
      }
      break;
    default:
      goto switchD_00413e58_caseD_a;
    case 0xc:
      uVar10 = (ulong)(uVar11 + 1);
      pbVar7 = (byte *)(lVar13 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar11 + 1; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *pbVar7 = (byte)((uVar4 & 0xf) << 4) | 5;
        pbVar7 = pbVar7 + 0x14;
      }
      break;
    case 0xd:
      uVar10 = (ulong)(uVar11 + 1);
      iVar15 = 6;
      goto switchD_00413e58_caseD_a;
    case 0xe:
      puVar6 = (undefined1 *)(lVar13 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar11; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *puVar6 = (char)((uVar4 & 0xf) << 4);
        puVar6 = puVar6 + 0x14;
      }
      goto LAB_004140a4;
    case 0xf:
      uVar10 = (ulong)(uVar11 + 1);
      puVar6 = (undefined1 *)(lVar13 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar11 + 1; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *puVar6 = (char)((uVar4 & 0xf) << 4);
        puVar6 = puVar6 + 0x14;
      }
      break;
    case 0x10:
      pbVar7 = (byte *)(lVar13 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar11; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *pbVar7 = (byte)((uVar4 & 0xf) << 4) | 1;
        pbVar7 = pbVar7 + 0x14;
      }
      goto LAB_004140a4;
    case 0x11:
      uVar10 = (ulong)(uVar11 + 1);
      pbVar7 = (byte *)(lVar13 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar11 + 1; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *pbVar7 = (byte)((uVar4 & 0xf) << 4) | 1;
        pbVar7 = pbVar7 + 0x14;
      }
      break;
    case 0x12:
      pbVar7 = (byte *)(lVar13 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar11; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *pbVar7 = (byte)((uVar4 & 0xf) << 4) | 4;
        pbVar7 = pbVar7 + 0x14;
      }
      goto LAB_004140a4;
    case 0x13:
      uVar10 = (ulong)(uVar11 + 1);
      pbVar7 = (byte *)(lVar13 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar11 + 1; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *pbVar7 = (byte)((uVar4 & 0xf) << 4) | 4;
        pbVar7 = pbVar7 + 0x14;
      }
      break;
    case 0x14:
      pbVar7 = (byte *)(lVar13 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar11; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *pbVar7 = (byte)((uVar4 & 0xf) << 4) | 5;
        pbVar7 = pbVar7 + 0x14;
      }
      goto LAB_004140a4;
    case 0x15:
      pbVar7 = (byte *)(lVar13 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar11; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *pbVar7 = (byte)((uVar4 & 0xf) << 4) | 2;
        pbVar7 = pbVar7 + 0x14;
      }
      goto LAB_004140a4;
    case 0x16:
      uVar10 = (ulong)(uVar11 + 1);
      pbVar7 = (byte *)(lVar13 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar11 + 1; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *pbVar7 = (byte)((uVar4 & 0xf) << 4) | 2;
        pbVar7 = pbVar7 + 0x14;
      }
      break;
    case 0x17:
      pbVar7 = (byte *)(lVar13 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar11; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *pbVar7 = (byte)((uVar4 & 0xf) << 4) | 3;
        pbVar7 = pbVar7 + 0x14;
      }
LAB_004140a4:
      uVar11 = uVar11 - 1;
      uVar8 = uVar12;
      goto LAB_004140b4;
    case 0x18:
      uVar10 = (ulong)(uVar11 + 1);
      pbVar7 = (byte *)(lVar13 + uVar8 * 0x14 + 0xf);
      for (; (uint)uVar8 < uVar11 + 1; uVar8 = (ulong)((uint)uVar8 + 1)) {
        *pbVar7 = (byte)((uVar4 & 0xf) << 4) | 3;
        pbVar7 = pbVar7 + 0x14;
      }
    }
    uVar8 = uVar10;
LAB_004140b4:
    uVar4 = uVar4 + 1;
    uVar10 = uVar8;
    if (uVar4 == 0x10) {
      uVar4 = 1;
    }
switchD_00413e58_caseD_a:
    uVar12 = (ulong)(uVar11 + 1);
    if (uVar1 != uVar11 + 1) goto LAB_00413db0;
LAB_00413e74:
    if (*(short *)(&DAT_00469a46 + (long)iVar14 * 2) < 1) {
      uVar1 = *(uint *)(param_3 + 0xb0);
      if (uVar1 != 0) {
        uVar4 = FUN_0041388c(param_3,0);
        uVar11 = 0;
        while (uVar9 = uVar4, uVar11 < uVar1) {
          if (1 < uVar9 - uVar11) {
            FUN_003f5074(param_3,uVar11,uVar9);
          }
          uVar4 = FUN_0041388c(param_3,uVar9);
          uVar11 = uVar9;
        }
      }
      return;
    }
    iVar3 = *(short *)(&DAT_00469a46 + (long)iVar14 * 2) + -1;
  } while( true );
}

