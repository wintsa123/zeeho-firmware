// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0047e0b4
// address: 0x47e0b4
// body: available
// range: 0x47e0b4-0x47e3b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0047e0b4(char *param_1)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  size_t sVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  sVar7 = strlen(param_1);
  lVar8 = (long)(int)sVar7;
  do {
    *(ushort *)(param_1 + lVar8 * 2) = (ushort)(byte)param_1[lVar8];
    lVar8 = lVar8 + -1;
  } while (-1 < (int)lVar8);
  for (uVar13 = 0; *(short *)(param_1 + uVar13 * 2) != 0; uVar13 = uVar13 + 1) {
    if (*(short *)(param_1 + uVar13 * 2) == 0x5c) {
      FUN_0047e08c(param_1,uVar13 & 0xffffffff,(int)uVar13 + 1);
      *(ushort *)(param_1 + uVar13 * 2) = *(ushort *)(param_1 + uVar13 * 2) | 0x100;
    }
  }
  uVar14 = 0;
  uVar15 = 0x22;
  uVar13 = 0;
  while( true ) {
    uVar10 = -(uVar13 >> 0x1f & 1) & 0xfffffffe00000000 | (uVar13 & 0xffffffff) << 1;
    uVar3 = *(ushort *)(param_1 + uVar10);
    if (uVar3 == 0) break;
    uVar5 = (uint)(short)uVar3;
    uVar11 = (uint)uVar14;
    if ((uVar3 == 0x27 || uVar5 == (uint)uVar15) && (uVar11 == 0 || uVar11 == uVar5)) {
      uVar14 = (ulong)(uVar11 ^ uVar5);
      FUN_0047e08c(param_1,uVar13 & 0xffffffff);
    }
    else {
      if (uVar11 != 0) {
        *(ushort *)(param_1 + uVar10) = uVar3 | 0x100;
      }
      uVar13 = (ulong)((int)uVar13 + 1);
    }
  }
  uVar13 = 0;
  uVar15 = 0x26;
  uVar16 = 0x3e;
  while( true ) {
    uVar14 = -(uVar13 >> 0x1f) & 0xfffffffe00000000 | uVar13 << 1;
    sVar4 = *(short *)(param_1 + uVar14);
    if (sVar4 == 0) break;
    iVar6 = (int)sVar4;
    iVar9 = (int)uVar13;
    if (sVar4 == 0x3b || iVar6 == (int)uVar15) {
      if (iVar9 == 0) {
LAB_0047e3b0:
        iVar12 = 0;
        goto LAB_0047e2d0;
      }
      iVar12 = (int)(short)*(ushort *)(param_1 + (uVar14 - 2));
      if ((iVar6 != 0x26) || ((*(ushort *)(param_1 + (uVar14 - 2)) & 0xfffd) != 0x3c))
      goto LAB_0047e2d0;
    }
    else if (iVar6 == 0x7c) {
      if (iVar9 == 0) goto LAB_0047e3b0;
      iVar12 = (int)*(short *)(param_1 + (uVar14 - 2));
LAB_0047e2d0:
      iVar1 = iVar9 + 1;
      if (iVar6 != 0x7c || iVar12 != (int)uVar16) {
        if (*(short *)(param_1 + uVar14 + 2) == iVar6) {
          iVar1 = iVar9 + 2;
        }
        FUN_0047e08c(param_1,0,iVar1);
        uVar13 = 0xffffffff;
      }
    }
    uVar13 = (ulong)((int)uVar13 + 1);
  }
  uVar13 = 0;
  while( true ) {
    if (*(short *)(param_1 + uVar13 * 2) == 0) break;
    if (*(short *)(param_1 + uVar13 * 2) == 0x60) {
      uVar14 = (ulong)((int)uVar13 + 1);
      do {
        lVar8 = uVar14 * 2;
        uVar10 = uVar14 & 0xffffffff;
        if (*(short *)(param_1 + lVar8) == 0) {
          FUN_0047e08c(param_1,0);
          goto LAB_0047e148;
        }
        uVar14 = uVar14 + 1;
      } while (*(short *)(param_1 + lVar8) != 0x60);
      FUN_0047e08c(param_1,uVar13 & 0xffffffff,uVar10);
    }
    uVar13 = uVar13 + 1;
  }
LAB_0047e148:
  iVar6 = 0;
  uVar15 = 0x7b;
  while (sVar4 = *(short *)(param_1 + (long)iVar6 * 2), sVar4 != 0) {
    if (sVar4 == 0x28 || (int)sVar4 == (int)uVar15) {
      FUN_0047e08c(param_1,0,iVar6 + 1);
      iVar6 = -1;
    }
    iVar6 = iVar6 + 1;
  }
  uVar13 = 0;
  do {
    uVar14 = uVar13 & 0xffffffff;
    uVar13 = uVar13 + 1;
  } while (*(short *)(param_1 + uVar13 * 2 + -2) == 0x20);
  FUN_0047e08c(param_1,0,uVar14);
  uVar13 = 0;
  for (lVar8 = 0; sVar4 = *(short *)(param_1 + lVar8 * 2), sVar4 != 0; lVar8 = lVar8 + 1) {
    if (sVar4 == 0x20 || sVar4 == 0x3c) {
      if ((((sVar4 != 0x20) || ((int)uVar13 != 0)) || (*param_1 != 'c')) ||
         ((param_1[2] != 'd' || (lVar8 != 2)))) goto LAB_0047e398;
      uVar13 = 1;
    }
    else if (sVar4 == 0x3e) {
LAB_0047e398:
      uVar13 = 2;
      break;
    }
  }
  lVar8 = 0;
  do {
    iVar6 = (int)lVar8;
    lVar8 = lVar8 + 1;
  } while (*(short *)(param_1 + lVar8 * 2 + -2) != 0);
  lVar8 = (long)(iVar6 + -1);
  do {
    iVar6 = (int)lVar8;
    if (iVar6 == -1) goto LAB_0047e200;
    uVar3 = *(ushort *)(param_1 + lVar8 * 2);
  } while (((0x3e < uVar3) || ((0x5000004100000000U >> ((ulong)(uint)uVar3 & 0x3f) & 1) == 0)) &&
          (lVar8 = lVar8 + -1, uVar3 != 0x7c));
  FUN_0047e08c(param_1,0,iVar6 + 1);
LAB_0047e200:
  lVar8 = 0;
  do {
    cVar2 = param_1[lVar8 * 2];
    param_1[lVar8] = cVar2;
    lVar8 = lVar8 + 1;
  } while (cVar2 != '\0');
  return uVar13 & 0xffffffff;
}

