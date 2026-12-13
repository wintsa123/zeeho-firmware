// 功能：功能未能确认；可见对 CsrPmemAlloc、timer_cancel 的调用。
// rea decompile_all
// name: FLOW_Setup
// address: 0x4eb630
// body: available
// range: 0x4eb630-0x4eba23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FLOW_Setup(long param_1,ushort *param_2,ushort *param_3)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  byte *pbVar8;
  byte bVar9;
  long lVar10;
  byte bVar11;
  byte *pbVar12;
  undefined8 uVar13;
  
  pbVar12 = *(byte **)(param_1 + 0x50);
  if (pbVar12 == (byte *)0x0) {
    pbVar12 = (byte *)CsrPmemAlloc(0x80);
    pbVar12[0] = 0;
    pbVar12[1] = 0;
    pbVar12[2] = 0;
    pbVar12[3] = 0;
    pbVar12[4] = 0;
    pbVar12[5] = 0;
    pbVar12[6] = 0;
    pbVar12[7] = 0;
    pbVar12[8] = 0;
    pbVar12[9] = 0;
    pbVar12[10] = 0;
    pbVar12[0xb] = 0;
    pbVar12[0xc] = 0;
    pbVar12[0xd] = 0;
    pbVar12[0xe] = 0;
    pbVar12[0xf] = 0;
    pbVar12[0x10] = 0;
    pbVar12[0x11] = 0;
    pbVar12[0x12] = 0;
    pbVar12[0x13] = 0;
    pbVar12[0x14] = 0;
    pbVar12[0x15] = 0;
    pbVar12[0x16] = 0;
    pbVar12[0x17] = 0;
    pbVar12[0x18] = 0;
    pbVar12[0x19] = 0;
    pbVar12[0x1a] = 0;
    pbVar12[0x1b] = 0;
    pbVar12[0x1c] = 0;
    pbVar12[0x1d] = 0;
    pbVar12[0x1e] = 0;
    pbVar12[0x1f] = 0;
    pbVar12[0x20] = 0;
    pbVar12[0x21] = 0;
    pbVar12[0x22] = 0;
    pbVar12[0x23] = 0;
    pbVar12[0x24] = 0;
    pbVar12[0x25] = 0;
    pbVar12[0x26] = 0;
    pbVar12[0x27] = 0;
    pbVar12[0x28] = 0;
    pbVar12[0x29] = 0;
    pbVar12[0x2a] = 0;
    pbVar12[0x2b] = 0;
    pbVar12[0x2c] = 0;
    pbVar12[0x2d] = 0;
    pbVar12[0x2e] = 0;
    pbVar12[0x2f] = 0;
    pbVar12[0x30] = 0;
    pbVar12[0x31] = 0;
    pbVar12[0x32] = 0;
    pbVar12[0x33] = 0;
    pbVar12[0x34] = 0;
    pbVar12[0x35] = 0;
    pbVar12[0x36] = 0;
    pbVar12[0x37] = 0;
    pbVar12[0x38] = 0;
    pbVar12[0x39] = 0;
    pbVar12[0x3a] = 0;
    pbVar12[0x3b] = 0;
    pbVar12[0x3c] = 0;
    pbVar12[0x3d] = 0;
    pbVar12[0x3e] = 0;
    pbVar12[0x3f] = 0;
    pbVar12[0x40] = 0;
    pbVar12[0x41] = 0;
    pbVar12[0x42] = 0;
    pbVar12[0x43] = 0;
    pbVar12[0x44] = 0;
    pbVar12[0x45] = 0;
    pbVar12[0x46] = 0;
    pbVar12[0x47] = 0;
    pbVar12[0x48] = 0;
    pbVar12[0x49] = 0;
    pbVar12[0x4a] = 0;
    pbVar12[0x4b] = 0;
    pbVar12[0x4c] = 0;
    pbVar12[0x4d] = 0;
    pbVar12[0x4e] = 0;
    pbVar12[0x4f] = 0;
    pbVar12[0x50] = 0;
    pbVar12[0x51] = 0;
    pbVar12[0x52] = 0;
    pbVar12[0x53] = 0;
    pbVar12[0x54] = 0;
    pbVar12[0x55] = 0;
    pbVar12[0x56] = 0;
    pbVar12[0x57] = 0;
    pbVar12[0x58] = 0;
    pbVar12[0x59] = 0;
    pbVar12[0x5a] = 0;
    pbVar12[0x5b] = 0;
    pbVar12[0x5c] = 0;
    pbVar12[0x5d] = 0;
    pbVar12[0x5e] = 0;
    pbVar12[0x5f] = 0;
    pbVar12[0x60] = 0;
    pbVar12[0x61] = 0;
    pbVar12[0x62] = 0;
    pbVar12[99] = 0;
    pbVar12[100] = 0;
    pbVar12[0x65] = 0;
    pbVar12[0x66] = 0;
    pbVar12[0x67] = 0;
    pbVar12[0x68] = 0;
    pbVar12[0x69] = 0;
    pbVar12[0x6a] = 0;
    pbVar12[0x6b] = 0;
    pbVar12[0x6c] = 0;
    pbVar12[0x6d] = 0;
    pbVar12[0x6e] = 0;
    pbVar12[0x6f] = 0;
    pbVar12[0x70] = 0;
    pbVar12[0x71] = 0;
    pbVar12[0x72] = 0;
    pbVar12[0x73] = 0;
    pbVar12[0x74] = 0;
    pbVar12[0x75] = 0;
    pbVar12[0x76] = 0;
    pbVar12[0x77] = 0;
    pbVar12[0x78] = 0;
    pbVar12[0x79] = 0;
    pbVar12[0x7a] = 0;
    pbVar12[0x7b] = 0;
    pbVar12[0x7c] = 0;
    pbVar12[0x7d] = 0;
    pbVar12[0x7e] = 0;
    pbVar12[0x7f] = 0;
    *(byte **)(param_1 + 0x50) = pbVar12;
    if (pbVar12 == (byte *)0x0) {
      return 0x805;
    }
  }
  timer_cancel(pbVar12 + 0x58);
  timer_cancel(pbVar12 + 0x5c);
  pbVar12[0x76] = 0;
  timer_cancel(pbVar12 + 0x60);
  uVar1 = *param_2;
  if ((uVar1 >> 3 & 1) == 0) {
    uVar5 = (uint)*param_3;
    if ((*param_3 >> 3 & 1) != 0) {
LAB_004eb818:
      pbVar8 = *(byte **)(param_3 + 0x10);
      bVar11 = 0;
      if (pbVar8 != (byte *)0x0) {
LAB_004eb824:
        bVar9 = *pbVar8;
        goto LAB_004eb828;
      }
    }
    bVar9 = 0;
LAB_004eb7f4:
    pbVar8 = *(byte **)(param_2 + 0x10);
    if (pbVar8 == (byte *)0x0) {
LAB_004eb8b8:
      if ((*(long *)(param_3 + 0x10) == 0) && (pbVar12[2] != 0)) {
        return 0;
      }
    }
    if ((*(char *)(param_1 + 0x49) != '\0') && (pbVar12[2] != bVar9)) goto LAB_004eb830;
  }
  else {
    pbVar8 = *(byte **)(param_2 + 0x10);
    uVar2 = *param_3;
    uVar5 = (uint)uVar2;
    if (pbVar8 == (byte *)0x0) {
      if ((uVar2 >> 3 & 1) != 0) goto LAB_004eb818;
      pbVar8 = (byte *)0x0;
      bVar9 = 0;
      goto LAB_004eb8b8;
    }
    bVar11 = *pbVar8;
    if ((uVar2 >> 3 & 1) != 0) {
      pbVar8 = *(byte **)(param_3 + 0x10);
      if (pbVar8 != (byte *)0x0) goto LAB_004eb824;
      bVar9 = 0;
LAB_004eb828:
      if (bVar11 != bVar9) goto LAB_004eb830;
      goto LAB_004eb7f4;
    }
    if (bVar11 != 0) goto LAB_004eb830;
    if (*(char *)(param_1 + 0x49) == '\0') goto LAB_004eb89c;
    bVar9 = 0;
    if (pbVar12[2] != 0) goto LAB_004eb830;
  }
  if (bVar9 == 0) {
LAB_004eb89c:
    FLOW_Free(param_1,0x80c);
    return 0;
  }
  if ((uVar1 >> 6 & 1) == 0) {
    param_2[0x1c] = (ushort)pbVar8[1];
  }
  if ((uVar5 >> 6 & 1) == 0) {
    param_3[0x1c] = (ushort)*(byte *)(*(long *)(param_3 + 0x10) + 1);
  }
  if ((*(char *)(param_1 + 0x49) != '\0') &&
     ((((*(short *)(pbVar8 + 8) != *(short *)(pbVar12 + 8) ||
        (*(short *)(*(long *)(param_3 + 0x10) + 8) != *(short *)(pbVar12 + 6))) ||
       (*(byte *)(*(long *)(param_3 + 0x10) + 2) != pbVar12[5])) ||
      ((param_2[0x1c] != (ushort)pbVar12[1] || (param_3[0x1c] != (ushort)*pbVar12)))))) {
LAB_004eb830:
    FLOW_Free(param_1,0x80c);
    return 0x806;
  }
  bVar4 = true;
  if ((((uVar1 >> 4 & 1) != 0) && ((uVar5 >> 4 & 1) != 0)) && ((char)param_2[0x14] == '\0')) {
    bVar4 = (char)param_3[0x14] != '\0';
  }
  pbVar12[3] = bVar4;
  if (**(char **)(param_2 + 0x10) == '\x03') {
    pbVar12[2] = 3;
    lVar6 = *(long *)(param_3 + 0x10);
    lVar10 = *(long *)(param_2 + 0x10);
    uVar3 = *(undefined2 *)(lVar10 + 8);
    uVar1 = *(ushort *)(lVar6 + 6);
    uVar5 = (uint)uVar1;
    *(undefined2 *)(pbVar12 + 6) = *(undefined2 *)(lVar6 + 8);
    *(undefined2 *)(pbVar12 + 8) = uVar3;
    if (uVar1 == 0) {
      uVar5 = *(uint *)(pbVar12 + 0xc);
    }
    else {
      *(uint *)(pbVar12 + 0xc) = (uint)uVar1;
    }
    if (*(ushort *)(lVar6 + 4) != 0) {
      uVar1 = *(ushort *)(lVar10 + 4);
      *(uint *)(pbVar12 + 0x10) = (uint)*(ushort *)(lVar6 + 4);
      *(uint *)(pbVar12 + 0x14) = (uint)(uVar1 >> 2);
    }
    uVar13 = 0x807;
    pbVar12[5] = *(byte *)(lVar6 + 2);
    uVar1 = param_2[0x1c];
    pbVar12[1] = (byte)uVar1;
    uVar2 = param_3[0x1c];
    *pbVar12 = (byte)uVar2;
    if (uVar5 == 0) {
LAB_004eb94c:
      FLOW_Free(param_1,0x80c);
      return uVar13;
    }
    if ((0x3e < (byte)((byte)uVar2 - 1) || *(int *)(pbVar12 + 0x10) == 0) ||
       (0x3e < (byte)((byte)uVar1 - 1))) {
      uVar13 = 0x807;
      goto LAB_004eb94c;
    }
    uVar7 = *(int *)(pbVar12 + 0x14) * 1000;
    *(uint *)(pbVar12 + 0xc) = uVar5 * 1000;
    *(int *)(pbVar12 + 0x10) = *(int *)(pbVar12 + 0x10) * 1000;
    if (499999 < uVar7) {
      uVar7 = 500000;
      goto LAB_004eb7a4;
    }
  }
  else {
    if (**(char **)(param_2 + 0x10) != '\x04') {
      uVar13 = 0x80a;
      goto LAB_004eb94c;
    }
    pbVar12[2] = 4;
    uVar7 = 0;
    uVar3 = *(undefined2 *)(*(long *)(param_3 + 0x10) + 8);
    *(undefined2 *)(pbVar12 + 8) = *(undefined2 *)(*(long *)(param_2 + 0x10) + 8);
    *(undefined2 *)(pbVar12 + 6) = uVar3;
    pbVar12[5] = 0;
    pbVar12[1] = 0;
    *pbVar12 = 0;
    pbVar12[0xc] = 0;
    pbVar12[0xd] = 0;
    pbVar12[0xe] = 0;
    pbVar12[0xf] = 0;
    pbVar12[0x10] = 0;
    pbVar12[0x11] = 0;
    pbVar12[0x12] = 0;
    pbVar12[0x13] = 0;
  }
  if (uVar7 < 10000) {
    uVar7 = 10000;
  }
LAB_004eb7a4:
  *(uint *)(pbVar12 + 0x14) = uVar7;
  if (*(char *)(param_1 + 0x49) == '\0') {
    *(undefined2 *)(*(long *)(param_1 + 0x50) + 10) = *(undefined2 *)(*(long *)(param_1 + 0x50) + 6)
    ;
  }
  if ((*(long *)(pbVar12 + 0x30) != 0) && (*(int *)(pbVar12 + 0x58) == 0)) {
    FUN_004e9b28(param_1,pbVar12,2);
  }
  FUN_004e9910(pbVar12,3);
  if (pbVar12[0x75] == 0) {
    FUN_004e9968(param_1,pbVar12);
    return 0;
  }
  return 0;
}

