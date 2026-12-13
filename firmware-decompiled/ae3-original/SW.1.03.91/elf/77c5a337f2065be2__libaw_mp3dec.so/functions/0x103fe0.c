// 功能：功能未能确认；可见对 AW_MULSHIFT32 的调用。
// rea decompile_all
// name: xmp3_AWFDCT32
// address: 0x103fe0
// body: available
// range: 0x103fe0-0x1045eb inclusive
// range: 0x1045f0-0x104953 inclusive
// range: 0x104958-0x10495f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void xmp3_AWFDCT32(int *param_1,long param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  long lVar15;
  int *piVar16;
  ulong uVar17;
  uint uVar18;
  long lVar19;
  undefined4 *puVar20;
  
  if (param_5 < 6) {
    uVar18 = 6 - param_5;
    piVar14 = param_1;
    do {
      piVar16 = piVar14 + 1;
      *piVar14 = *piVar14 >> (uVar18 & 0x1f);
      piVar14 = piVar16;
    } while (piVar16 != param_1 + 0x20);
  }
  else {
    uVar18 = 0;
  }
  iVar6 = param_1[0xf];
  iVar3 = param_1[0x10];
  iVar7 = *param_1 + param_1[0x1f];
  iVar5 = AW_MULSHIFT32(0x4013c251,*param_1 - param_1[0x1f]);
  iVar13 = iVar6 + iVar3;
  iVar6 = AW_MULSHIFT32(0x518522fb,iVar6 - iVar3);
  *param_1 = iVar7 + iVar13;
  iVar7 = AW_MULSHIFT32(0x404f4672,iVar7 - iVar13);
  param_1[0xf] = iVar7 << 1;
  param_1[0x10] = iVar5 * 2 + iVar6 * 0x20;
  iVar7 = AW_MULSHIFT32(0x404f4672,iVar5 * 2 + iVar6 * -0x20);
  iVar6 = param_1[0xe];
  param_1[0x1f] = iVar7 << 1;
  iVar7 = param_1[1] + param_1[0x1e];
  iVar3 = param_1[0x11];
  iVar5 = AW_MULSHIFT32(0x40b345bd,param_1[1] - param_1[0x1e]);
  iVar13 = iVar6 + iVar3;
  iVar6 = AW_MULSHIFT32(0x6d0b20cf,iVar6 - iVar3);
  param_1[1] = iVar7 + iVar13;
  iVar7 = AW_MULSHIFT32(0x42e13c10,iVar7 - iVar13);
  param_1[0xe] = iVar7 << 1;
  param_1[0x11] = iVar5 * 2 + iVar6 * 8;
  iVar7 = AW_MULSHIFT32(0x42e13c10,iVar5 * 2 + iVar6 * -8);
  iVar6 = param_1[0xd];
  param_1[0x1e] = iVar7 << 1;
  iVar7 = param_1[2] + param_1[0x1d];
  iVar3 = param_1[0x12];
  iVar5 = AW_MULSHIFT32(0x41fa2d6d,param_1[2] - param_1[0x1d]);
  iVar13 = iVar6 + iVar3;
  iVar6 = AW_MULSHIFT32(0x41d95790,iVar6 - iVar3);
  param_1[2] = iVar7 + iVar13;
  iVar7 = AW_MULSHIFT32(0x48919f44,iVar7 - iVar13);
  param_1[0xd] = iVar7 << 1;
  param_1[0x12] = iVar5 * 2 + iVar6 * 8;
  iVar7 = AW_MULSHIFT32(0x48919f44,iVar5 * 2 + iVar6 * -8);
  iVar6 = param_1[0xc];
  param_1[0x1d] = iVar7 << 1;
  iVar7 = param_1[3] + param_1[0x1c];
  iVar3 = param_1[0x13];
  iVar5 = AW_MULSHIFT32(0x43f93421,param_1[3] - param_1[0x1c]);
  iVar13 = iVar6 + iVar3;
  iVar6 = AW_MULSHIFT32(0x5efc8d96,iVar6 - iVar3);
  param_1[3] = iVar7 + iVar13;
  iVar7 = AW_MULSHIFT32(0x52cb0e63,iVar7 - iVar13);
  param_1[0xc] = iVar7 << 1;
  param_1[0x13] = iVar5 * 2 + iVar6 * 4;
  iVar7 = AW_MULSHIFT32(0x52cb0e63,iVar5 * 2 + iVar6 * -4);
  iVar6 = param_1[0xb];
  param_1[0x1c] = iVar7 << 1;
  iVar7 = param_1[4] + param_1[0x1b];
  iVar3 = param_1[0x14];
  iVar5 = AW_MULSHIFT32(0x46cc1bc4,param_1[4] - param_1[0x1b]);
  iVar13 = iVar6 + iVar3;
  iVar6 = AW_MULSHIFT32(0x4ad81a97,iVar6 - iVar3);
  param_1[4] = iVar7 + iVar13;
  iVar7 = AW_MULSHIFT32(0x64e2402e,iVar7 - iVar13);
  param_1[0xb] = iVar7 << 1;
  param_1[0x14] = iVar5 * 2 + iVar6 * 4;
  iVar7 = AW_MULSHIFT32(0x64e2402e,iVar5 * 2 + iVar6 * -4);
  iVar6 = param_1[10];
  param_1[0x1b] = iVar7 << 1;
  iVar7 = param_1[5] + param_1[0x1a];
  iVar3 = param_1[0x15];
  iVar5 = AW_MULSHIFT32(0x4a9d9cf0,param_1[5] - param_1[0x1a]);
  iVar13 = iVar6 + iVar3;
  iVar6 = AW_MULSHIFT32(0x7c7d1db3,iVar6 - iVar3);
  param_1[5] = iVar7 + iVar13;
  iVar7 = AW_MULSHIFT32(0x43e224a9,iVar7 - iVar13);
  param_1[10] = iVar7 << 2;
  param_1[0x15] = iVar5 * 2 + iVar6 * 2;
  iVar7 = AW_MULSHIFT32(0x43e224a9,iVar5 * 2 + iVar6 * -2);
  iVar6 = param_1[9];
  param_1[0x1a] = iVar7 << 2;
  iVar7 = param_1[6] + param_1[0x19];
  iVar3 = param_1[0x16];
  iVar5 = AW_MULSHIFT32(0x4fae3711,param_1[6] - param_1[0x19]);
  iVar13 = iVar6 + iVar3;
  iVar6 = AW_MULSHIFT32(0x6b6fcf26,iVar6 - iVar3);
  param_1[6] = iVar7 + iVar13;
  iVar7 = AW_MULSHIFT32(0x6e3c92c1,iVar7 - iVar13);
  param_1[9] = iVar7 << 2;
  param_1[0x16] = iVar5 * 2 + iVar6 * 2;
  iVar7 = AW_MULSHIFT32(0x6e3c92c1,iVar5 * 2 + iVar6 * -2);
  iVar6 = param_1[8];
  param_1[0x19] = iVar7 << 2;
  iVar7 = param_1[7] + param_1[0x18];
  iVar3 = param_1[0x17];
  iVar5 = AW_MULSHIFT32(0x56601ea7,param_1[7] - param_1[0x18]);
  iVar13 = iVar6 + iVar3;
  iVar6 = AW_MULSHIFT32(0x5f4cf6eb,iVar6 - iVar3);
  param_1[7] = iVar7 + iVar13;
  iVar7 = AW_MULSHIFT32(0x519e4e04,iVar7 - iVar13);
  param_1[8] = iVar7 << 4;
  param_1[0x17] = iVar5 * 2 + iVar6 * 2;
  iVar7 = AW_MULSHIFT32(0x519e4e04,iVar5 * 2 + iVar6 * -2);
  uVar4 = 0x4140fb46;
  param_1[0x18] = iVar7 << 4;
  puVar20 = (undefined4 *)&UNK_0010e048;
  piVar14 = param_1;
  while( true ) {
    iVar3 = piVar14[3];
    iVar5 = piVar14[4];
    iVar7 = *piVar14 + piVar14[7];
    iVar8 = AW_MULSHIFT32(uVar4,*piVar14 - piVar14[7]);
    iVar13 = iVar3 + iVar5;
    iVar6 = iVar7 + iVar13;
    iVar5 = AW_MULSHIFT32(puVar20[1],iVar3 - iVar5);
    iVar3 = iVar8 * 2 + iVar5 * 8;
    iVar9 = AW_MULSHIFT32(puVar20[2],iVar7 - iVar13);
    iVar10 = AW_MULSHIFT32(puVar20[2],iVar8 * 2 + iVar5 * -8);
    iVar12 = piVar14[2];
    iVar8 = piVar14[5];
    iVar7 = iVar12 + iVar8;
    iVar13 = piVar14[1] + piVar14[6];
    iVar11 = AW_MULSHIFT32(puVar20[3],piVar14[1] - piVar14[6]);
    iVar5 = iVar13 + iVar7;
    iVar12 = AW_MULSHIFT32(puVar20[4],iVar12 - iVar8);
    iVar8 = iVar11 * 2 + iVar12 * 2;
    iVar7 = AW_MULSHIFT32(puVar20[5],iVar13 - iVar7);
    iVar12 = AW_MULSHIFT32(puVar20[5],iVar11 * 2 + iVar12 * -2);
    iVar13 = AW_MULSHIFT32(0x5a82799a,iVar6 - iVar5);
    iVar11 = AW_MULSHIFT32(0x5a82799a,iVar9 * 2 + iVar7 * -4);
    piVar14[2] = iVar9 * 2 + iVar7 * 4 + iVar11 * 2;
    piVar14[3] = iVar11 * 2;
    *piVar14 = iVar6 + iVar5;
    piVar14[1] = iVar13 << 1;
    iVar6 = AW_MULSHIFT32(0x5a82799a,iVar3 - iVar8);
    iVar13 = AW_MULSHIFT32(0x5a82799a,iVar10 * 2 + iVar12 * -4);
    iVar13 = iVar13 * 2;
    iVar7 = iVar10 * 2 + iVar12 * 4 + iVar13;
    piVar14[4] = iVar3 + iVar8 + iVar7;
    piVar14[5] = iVar6 * 2 + iVar13;
    piVar14[6] = iVar6 * 2 + iVar7;
    piVar14[7] = iVar13;
    if (piVar14 + 8 == param_1 + 0x20) break;
    uVar4 = puVar20[6];
    puVar20 = puVar20 + 6;
    piVar14 = piVar14 + 8;
  }
  uVar17 = (ulong)(uint)(param_3 - param_4) & 7;
  if (param_4 == 0) {
    iVar7 = *param_1;
    lVar19 = 0;
    *(int *)(param_2 + (uVar17 + 0x840) * 4 + 0x20) = iVar7;
    *(int *)(param_2 + (uVar17 + 0x840) * 4) = iVar7;
  }
  else {
    iVar7 = *param_1;
    lVar19 = 0x440;
    *(int *)(param_2 + (uVar17 + 0x400) * 4 + 0x20) = iVar7;
    *(int *)(param_2 + (uVar17 + 0x400) * 4) = iVar7;
  }
  lVar19 = lVar19 + param_3;
  iVar7 = param_1[1];
  lVar2 = param_2 + lVar19 * 4;
  *(int *)(lVar2 + 0x20) = iVar7;
  *(int *)(param_2 + lVar19 * 4) = iVar7;
  iVar13 = param_1[0x1d];
  iVar6 = param_1[0x19];
  iVar7 = iVar6 + iVar13 + param_1[0x11];
  *(int *)(lVar2 + 0x100) = iVar7;
  *(int *)(lVar2 + 0x120) = iVar7;
  iVar7 = param_1[9];
  iVar3 = param_1[0xd];
  *(int *)(lVar2 + 0x200) = iVar7 + iVar3;
  *(int *)(lVar2 + 0x220) = iVar7 + iVar3;
  iVar7 = iVar6 + iVar13 + param_1[0x15];
  *(int *)(lVar2 + 0x300) = iVar7;
  *(int *)(lVar2 + 800) = iVar7;
  iVar7 = param_1[5];
  iVar13 = param_1[0x1b];
  iVar6 = param_1[0x1d];
  *(int *)(lVar2 + 0x400) = iVar7;
  *(int *)(lVar2 + 0x420) = iVar7;
  iVar7 = iVar6 + iVar13 + param_1[0x15];
  *(int *)(lVar2 + 0x500) = iVar7;
  *(int *)(lVar2 + 0x520) = iVar7;
  iVar7 = param_1[0xd];
  iVar3 = param_1[0xb];
  *(int *)(lVar2 + 0x600) = iVar7 + iVar3;
  *(int *)(lVar2 + 0x620) = iVar7 + iVar3;
  iVar7 = iVar6 + iVar13 + param_1[0x13];
  *(int *)(lVar2 + 0x700) = iVar7;
  *(int *)(lVar2 + 0x720) = iVar7;
  iVar13 = param_1[0x1b];
  iVar6 = param_1[0x1f];
  iVar7 = param_1[3];
  *(int *)(lVar2 + 0x800) = iVar7;
  *(int *)(lVar2 + 0x820) = iVar7;
  iVar7 = iVar13 + iVar6 + param_1[0x13];
  *(int *)(lVar2 + 0x900) = iVar7;
  *(int *)(lVar2 + 0x920) = iVar7;
  iVar7 = param_1[0xb];
  iVar3 = param_1[0xf];
  *(int *)(lVar2 + 0xa00) = iVar7 + iVar3;
  *(int *)(lVar2 + 0xa20) = iVar7 + iVar3;
  iVar7 = iVar13 + iVar6 + param_1[0x17];
  *(int *)(lVar2 + 0xb00) = iVar7;
  *(int *)(lVar2 + 0xb20) = iVar7;
  iVar7 = param_1[7];
  iVar13 = param_1[0x1f];
  *(int *)(lVar2 + 0xc00) = iVar7;
  *(int *)(lVar2 + 0xc20) = iVar7;
  iVar7 = param_1[0x17];
  *(int *)(lVar2 + 0xd00) = iVar13 + iVar7;
  *(int *)(lVar2 + 0xd20) = iVar13 + iVar7;
  lVar15 = 0x440;
  iVar7 = param_1[0xf];
  *(int *)(lVar2 + 0xf00) = iVar13;
  *(int *)(lVar2 + 0xf20) = iVar13;
  lVar19 = 0x440;
  if (param_4 != 0) {
    lVar19 = 0;
  }
  lVar19 = lVar19 + uVar17 + 0x10;
  *(int *)(lVar2 + 0xe00) = iVar7;
  *(int *)(lVar2 + 0xe20) = iVar7;
  lVar2 = param_2 + lVar19 * 4;
  iVar7 = param_1[1];
  *(int *)(lVar2 + 0x20) = iVar7;
  *(int *)(param_2 + lVar19 * 4) = iVar7;
  iVar13 = param_1[0x19];
  iVar6 = param_1[0x1e];
  iVar7 = iVar6 + iVar13 + param_1[0x11];
  *(int *)(lVar2 + 0x120) = iVar7;
  *(int *)(lVar2 + 0x100) = iVar7;
  iVar7 = param_1[0xe];
  iVar3 = param_1[9];
  *(int *)(lVar2 + 0x200) = iVar7 + iVar3;
  *(int *)(lVar2 + 0x220) = iVar7 + iVar3;
  iVar7 = iVar6 + iVar13 + param_1[0x16];
  *(int *)(lVar2 + 0x300) = iVar7;
  *(int *)(lVar2 + 800) = iVar7;
  iVar7 = param_1[6];
  *(int *)(lVar2 + 0x400) = iVar7;
  *(int *)(lVar2 + 0x420) = iVar7;
  iVar13 = param_1[0x1e];
  iVar6 = param_1[0x1a];
  iVar7 = iVar6 + iVar13 + param_1[0x16];
  *(int *)(lVar2 + 0x500) = iVar7;
  *(int *)(lVar2 + 0x520) = iVar7;
  iVar7 = param_1[10];
  iVar3 = param_1[0xe];
  *(int *)(lVar2 + 0x600) = iVar7 + iVar3;
  *(int *)(lVar2 + 0x620) = iVar7 + iVar3;
  iVar7 = iVar6 + iVar13 + param_1[0x12];
  *(int *)(lVar2 + 0x700) = iVar7;
  *(int *)(lVar2 + 0x720) = iVar7;
  iVar7 = param_1[2];
  *(int *)(lVar2 + 0x800) = iVar7;
  *(int *)(lVar2 + 0x820) = iVar7;
  iVar13 = param_1[0x1a];
  iVar6 = param_1[0x1c];
  iVar7 = iVar6 + iVar13 + param_1[0x12];
  *(int *)(lVar2 + 0x900) = iVar7;
  *(int *)(lVar2 + 0x920) = iVar7;
  iVar7 = param_1[0xc];
  iVar3 = param_1[10];
  *(int *)(lVar2 + 0xa00) = iVar7 + iVar3;
  *(int *)(lVar2 + 0xa20) = iVar7 + iVar3;
  iVar7 = iVar6 + iVar13 + param_1[0x14];
  *(int *)(lVar2 + 0xb00) = iVar7;
  *(int *)(lVar2 + 0xb20) = iVar7;
  iVar7 = param_1[4];
  *(int *)(lVar2 + 0xc00) = iVar7;
  *(int *)(lVar2 + 0xc20) = iVar7;
  iVar13 = param_1[0x1c];
  iVar6 = param_1[0x18];
  iVar7 = iVar6 + iVar13 + param_1[0x14];
  *(int *)(lVar2 + 0xd00) = iVar7;
  *(int *)(lVar2 + 0xd20) = iVar7;
  iVar7 = param_1[8];
  iVar3 = param_1[0xc];
  *(int *)(lVar2 + 0xe00) = iVar7 + iVar3;
  *(int *)(lVar2 + 0xe20) = iVar7 + iVar3;
  iVar7 = iVar6 + iVar13 + param_1[0x10];
  *(int *)(lVar2 + 0xf00) = iVar7;
  *(int *)(lVar2 + 0xf20) = iVar7;
  if (uVar18 != 0) {
    if (param_4 == 0) {
      lVar19 = uVar17 + 0x840;
      lVar15 = 0;
    }
    else {
      lVar19 = uVar17 + 0x400;
    }
    piVar14 = (int *)(param_2 + (lVar15 + param_3) * 4);
    iVar7 = *(int *)(param_2 + lVar19 * 4) << (ulong)(uVar18 & 0x1f);
    *(int *)(param_2 + lVar19 * 4 + 0x20) = iVar7;
    *(int *)(param_2 + lVar19 * 4) = iVar7;
    piVar16 = piVar14;
    do {
      piVar1 = piVar16 + 0x40;
      iVar7 = *piVar16 << (ulong)(uVar18 & 0x1f);
      *piVar16 = iVar7;
      piVar16[8] = iVar7;
      piVar16 = piVar1;
    } while (piVar1 != piVar14 + 0x400);
    lVar19 = 0x440;
    if (param_4 != 0) {
      lVar19 = 0;
    }
    piVar14 = (int *)(param_2 + (lVar19 + uVar17 + 0x10) * 4);
    piVar16 = piVar14;
    do {
      piVar1 = piVar16 + 0x40;
      iVar7 = *piVar16 << (ulong)(uVar18 & 0x1f);
      *piVar16 = iVar7;
      piVar16[8] = iVar7;
      piVar16 = piVar1;
    } while (piVar1 != piVar14 + 0x400);
  }
  return;
}

