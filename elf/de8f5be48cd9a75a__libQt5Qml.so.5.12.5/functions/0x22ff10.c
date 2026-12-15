// 功能：功能未能确认；可见对 QV4::Value::toNumberImpl、QV4::Value::toQString 的调用。
// rea decompile_all
// name: FUN_0022ff10
// address: 0x22ff10
// body: available
// range: 0x22ff10-0x230193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0022ff10(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  short *psVar6;
  ulong *puVar7;
  long lVar8;
  long lVar9;
  short *psVar10;
  ulong uVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 extraout_x8;
  short *extraout_x9;
  short *extraout_x9_00;
  short *extraout_x10;
  long extraout_x11;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  double dVar17;
  long local_10;
  undefined8 local_8;
  
  lVar14 = *(long *)(*(long *)*param_1 + 8);
  puVar15 = *(undefined8 **)(lVar14 + 8);
  if (param_4 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *param_3;
  }
  *(undefined8 **)(lVar14 + 8) = puVar15 + 1;
  *puVar15 = uVar4;
  if (param_4 < 2) {
    uVar5 = 0;
  }
  else {
    uVar5 = param_3[1];
  }
  puVar7 = *(ulong **)(lVar14 + 8);
  *(ulong **)(lVar14 + 8) = puVar7 + 1;
  *puVar7 = uVar5;
  if (uVar5 == 0) {
    uVar5 = 0;
  }
  else {
    if (uVar5 >> 0x31 != 1) {
      if (uVar5 >> 0x32 == 0) {
        uVar5 = QV4::Value::toNumberImpl();
      }
      else {
        uVar5 = uVar5 ^ 0xfffc000000000000;
      }
      uVar5 = FUN_001ebc8c(uVar5);
    }
    uVar5 = uVar5 & 0xffffffff;
  }
  QV4::Value::toQString();
  QString::trimmed_helper((QString *)&local_8);
  FUN_001be5ec((QString *)&local_8);
  if (*(char *)(lVar14 + 0x10) != '\0') {
    local_8 = 0;
    goto LAB_00230000;
  }
  psVar6 = (short *)(local_10 + *(long *)(local_10 + 0x10));
  psVar10 = psVar6 + *(int *)(local_10 + 4);
  if (psVar6 == psVar10) {
LAB_0023018c:
    uVar4 = 1;
  }
  else {
    sVar1 = *(short *)(local_10 + *(long *)(local_10 + 0x10));
    if (sVar1 == 0x2d) {
      uVar4 = 0xffffffff;
    }
    else {
      if (sVar1 != 0x2b) goto LAB_0023018c;
      uVar4 = 1;
    }
    psVar6 = psVar6 + 1;
  }
  iVar2 = (int)uVar5;
  if (iVar2 == 0) {
    uVar5 = 10;
LAB_00230070:
    if (((2 < (long)psVar10 - (long)psVar6) && (*psVar6 == 0x30)) && ((psVar6[1] & 0xffdfU) == 0x58)
       ) {
      psVar6 = psVar6 + 2;
      uVar5 = 0x10;
    }
LAB_002300a4:
    if (psVar6 == psVar10) goto LAB_0022ffec;
    psVar10 = psVar6 + 1;
    iVar2 = FUN_0022f950(psVar6,uVar5);
    if (iVar2 == -1) goto LAB_0022ffec;
    lVar9 = (long)iVar2;
    uVar11 = 0;
    lVar16 = 0;
    uVar13 = 0;
    psVar6 = extraout_x9;
    while (iVar12 = (int)uVar13, iVar2 = (int)uVar4, psVar10 != psVar6) {
      iVar3 = FUN_0022f950(psVar10,uVar5);
      iVar12 = (int)extraout_x8;
      iVar2 = (int)uVar4;
      if (iVar3 == -1) break;
      uVar13 = extraout_x8;
      if (iVar12 == 0) {
        lVar8 = (long)iVar3 + lVar9 * extraout_x11;
        if (lVar8 < lVar9) {
          uVar13 = 1;
        }
        else {
          lVar9 = lVar8;
          psVar10 = extraout_x10;
        }
      }
      else {
        if ((int)uVar11 == 0) {
          lVar8 = 0;
          lVar16 = lVar9;
        }
        else {
          lVar8 = lVar9;
        }
        uVar11 = (ulong)((int)uVar11 + 1);
        lVar9 = (long)iVar3 + lVar8 * extraout_x11;
        psVar10 = extraout_x10;
      }
      psVar6 = extraout_x9_00;
    }
    if (iVar12 == 0) {
      dVar17 = (double)iVar2 * (double)lVar9;
    }
    else {
      dVar17 = pow((double)(int)uVar5,(double)(uVar11 & 0xffffffff));
      dVar17 = ((double)lVar9 + dVar17 * (double)lVar16) * (double)iVar2;
    }
  }
  else {
    if (iVar2 - 2U < 0x23) {
      if (iVar2 == 0x10) goto LAB_00230070;
      goto LAB_002300a4;
    }
LAB_0022ffec:
    dVar17 = NAN;
  }
  FUN_001ebd14(dVar17,(QString *)&local_8);
LAB_00230000:
  FUN_001be5ec(&local_10);
  *(undefined8 **)(lVar14 + 8) = puVar15;
  return local_8;
}

