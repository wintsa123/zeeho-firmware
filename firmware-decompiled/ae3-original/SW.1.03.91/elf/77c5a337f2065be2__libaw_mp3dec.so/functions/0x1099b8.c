// 功能：功能未能确认；可见对 MADD64 的调用。
// rea decompile_all
// name: xmp3_AwPolyphaseStereo
// address: 0x1099b8
// body: available
// range: 0x1099b8-0x10a59b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void xmp3_AwPolyphaseStereo(ushort *param_1,undefined4 *param_2,undefined4 *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  ushort *puVar19;
  ushort *puVar20;
  
  uVar4 = *param_3;
  iVar7 = param_3[1];
  uVar5 = param_2[0x17];
  uVar8 = MADD64(0x2000000,*param_2,uVar4);
  uVar8 = MADD64(uVar8,uVar5,-iVar7);
  uVar5 = param_2[0x37];
  uVar9 = MADD64(0x2000000,param_2[0x20],uVar4);
  uVar9 = MADD64(uVar9,uVar5,-iVar7);
  uVar4 = param_3[2];
  iVar7 = param_3[3];
  uVar5 = param_2[0x16];
  uVar8 = MADD64(uVar8,param_2[1],uVar4);
  uVar8 = MADD64(uVar8,uVar5,-iVar7);
  uVar5 = param_2[0x36];
  uVar9 = MADD64(uVar9,param_2[0x21],uVar4);
  uVar9 = MADD64(uVar9,uVar5,-iVar7);
  uVar4 = param_3[4];
  iVar7 = param_3[5];
  uVar5 = param_2[0x15];
  uVar8 = MADD64(uVar8,param_2[2],uVar4);
  uVar8 = MADD64(uVar8,uVar5,-iVar7);
  uVar5 = param_2[0x35];
  uVar9 = MADD64(uVar9,param_2[0x22],uVar4);
  uVar9 = MADD64(uVar9,uVar5,-iVar7);
  uVar4 = param_3[6];
  iVar7 = param_3[7];
  uVar5 = param_2[0x14];
  uVar8 = MADD64(uVar8,param_2[3],uVar4);
  uVar8 = MADD64(uVar8,uVar5,-iVar7);
  uVar5 = param_2[0x34];
  uVar9 = MADD64(uVar9,param_2[0x23],uVar4);
  uVar9 = MADD64(uVar9,uVar5,-iVar7);
  uVar4 = param_3[8];
  iVar7 = param_3[9];
  uVar5 = param_2[0x13];
  uVar8 = MADD64(uVar8,param_2[4],uVar4);
  uVar8 = MADD64(uVar8,uVar5,-iVar7);
  uVar5 = param_2[0x33];
  uVar9 = MADD64(uVar9,param_2[0x24],uVar4);
  uVar9 = MADD64(uVar9,uVar5,-iVar7);
  uVar4 = param_3[10];
  iVar7 = param_3[0xb];
  uVar5 = param_2[0x12];
  uVar8 = MADD64(uVar8,param_2[5],uVar4);
  uVar8 = MADD64(uVar8,uVar5,-iVar7);
  uVar5 = param_2[0x32];
  uVar9 = MADD64(uVar9,param_2[0x25],uVar4);
  uVar9 = MADD64(uVar9,uVar5,-iVar7);
  uVar4 = param_3[0xc];
  iVar7 = param_3[0xd];
  uVar5 = param_2[0x11];
  uVar8 = MADD64(uVar8,param_2[6],uVar4);
  uVar8 = MADD64(uVar8,uVar5,-iVar7);
  uVar5 = param_2[0x31];
  uVar9 = MADD64(uVar9,param_2[0x26],uVar4);
  uVar9 = MADD64(uVar9,uVar5,-iVar7);
  uVar4 = param_3[0xe];
  iVar7 = param_3[0xf];
  uVar5 = param_2[0x10];
  uVar8 = MADD64(uVar8,param_2[7],uVar4);
  lVar10 = MADD64(uVar8,uVar5,-iVar7);
  uVar5 = param_2[0x30];
  uVar8 = MADD64(uVar9,param_2[0x27],uVar4);
  lVar11 = MADD64(uVar8,uVar5,-iVar7);
  iVar7 = (int)(lVar11 >> 0x14);
  iVar16 = (int)(lVar10 >> 0x14);
  uVar4 = param_3[0x100];
  uVar2 = (short)((ulong)(lVar10 >> 0x14) >> 0x10) >> 0xf ^ 0x7fff;
  if (iVar16 >> 0x1f == iVar16 >> 0x15) {
    uVar2 = (ushort)(iVar16 >> 6);
  }
  uVar5 = param_2[0x400];
  *param_1 = uVar2;
  uVar2 = (short)((ulong)(lVar11 >> 0x14) >> 0x10) >> 0xf ^ 0x7fff;
  if (iVar7 >> 0x1f == iVar7 >> 0x15) {
    uVar2 = (ushort)(iVar7 >> 6);
  }
  param_1[1] = uVar2;
  uVar8 = MADD64(0x2000000,uVar5,uVar4);
  uVar9 = MADD64(0x2000000,param_2[0x420],uVar4);
  uVar4 = param_3[0x101];
  uVar8 = MADD64(uVar8,param_2[0x401],uVar4);
  uVar9 = MADD64(uVar9,param_2[0x421],uVar4);
  uVar4 = param_3[0x102];
  uVar8 = MADD64(uVar8,param_2[0x402],uVar4);
  uVar9 = MADD64(uVar9,param_2[0x422],uVar4);
  uVar4 = param_3[0x103];
  uVar8 = MADD64(uVar8,param_2[0x403],uVar4);
  uVar9 = MADD64(uVar9,param_2[0x423],uVar4);
  uVar4 = param_3[0x104];
  uVar8 = MADD64(uVar8,param_2[0x404],uVar4);
  uVar9 = MADD64(uVar9,param_2[0x424],uVar4);
  uVar4 = param_3[0x105];
  uVar8 = MADD64(uVar8,param_2[0x405],uVar4);
  uVar9 = MADD64(uVar9,param_2[0x425],uVar4);
  uVar4 = param_3[0x106];
  uVar8 = MADD64(uVar8,param_2[0x406],uVar4);
  uVar9 = MADD64(uVar9,param_2[0x426],uVar4);
  uVar4 = param_3[0x107];
  lVar10 = MADD64(uVar8,param_2[0x407],uVar4);
  lVar11 = MADD64(uVar9,param_2[0x427],uVar4);
  iVar7 = (int)(lVar11 >> 0x14);
  iVar16 = (int)(lVar10 >> 0x14);
  uVar2 = (short)((ulong)(lVar10 >> 0x14) >> 0x10) >> 0xf ^ 0x7fff;
  if (iVar16 >> 0x1f == iVar16 >> 0x15) {
    uVar2 = (ushort)(iVar16 >> 6);
  }
  param_1[0x20] = uVar2;
  uVar2 = (short)((ulong)(lVar11 >> 0x14) >> 0x10) >> 0xf ^ 0x7fff;
  if (iVar7 >> 0x1f == iVar7 >> 0x15) {
    uVar2 = (ushort)(iVar7 >> 6);
  }
  param_1[0x21] = uVar2;
  puVar19 = param_1 + 0x3e;
  puVar20 = param_1 + 2;
  do {
    uVar4 = param_3[0x10];
    iVar7 = param_3[0x11];
    uVar5 = param_2[0x40];
    uVar6 = param_2[0x57];
    puVar1 = puVar20 + 2;
    uVar8 = MADD64(0x2000000,uVar5,uVar4);
    uVar9 = MADD64(0x2000000,uVar5,iVar7);
    uVar8 = MADD64(uVar8,uVar6,-iVar7);
    uVar9 = MADD64(uVar9,uVar6,uVar4);
    uVar5 = param_2[0x60];
    uVar6 = param_2[0x77];
    uVar12 = MADD64(0x2000000,uVar5,uVar4);
    uVar13 = MADD64(0x2000000,uVar5,iVar7);
    uVar12 = MADD64(uVar12,uVar6,-iVar7);
    uVar13 = MADD64(uVar13,uVar6,uVar4);
    uVar5 = param_2[0x41];
    uVar4 = param_3[0x12];
    iVar7 = param_3[0x13];
    uVar6 = param_2[0x56];
    uVar8 = MADD64(uVar8,uVar5,uVar4);
    uVar9 = MADD64(uVar9,uVar5,iVar7);
    uVar8 = MADD64(uVar8,uVar6,-iVar7);
    uVar9 = MADD64(uVar9,uVar6,uVar4);
    uVar5 = param_2[0x61];
    uVar6 = param_2[0x76];
    uVar12 = MADD64(uVar12,uVar5,uVar4);
    uVar13 = MADD64(uVar13,uVar5,iVar7);
    uVar12 = MADD64(uVar12,uVar6,-iVar7);
    uVar13 = MADD64(uVar13,uVar6,uVar4);
    uVar5 = param_2[0x42];
    uVar4 = param_3[0x14];
    iVar7 = param_3[0x15];
    uVar6 = param_2[0x55];
    uVar8 = MADD64(uVar8,uVar5,uVar4);
    uVar9 = MADD64(uVar9,uVar5,iVar7);
    uVar8 = MADD64(uVar8,uVar6,-iVar7);
    uVar9 = MADD64(uVar9,uVar6,uVar4);
    uVar5 = param_2[0x62];
    uVar6 = param_2[0x75];
    uVar12 = MADD64(uVar12,uVar5,uVar4);
    uVar13 = MADD64(uVar13,uVar5,iVar7);
    uVar12 = MADD64(uVar12,uVar6,-iVar7);
    uVar13 = MADD64(uVar13,uVar6,uVar4);
    uVar5 = param_2[0x43];
    uVar4 = param_3[0x16];
    iVar7 = param_3[0x17];
    uVar6 = param_2[0x54];
    uVar8 = MADD64(uVar8,uVar5,uVar4);
    uVar9 = MADD64(uVar9,uVar5,iVar7);
    uVar8 = MADD64(uVar8,uVar6,-iVar7);
    uVar9 = MADD64(uVar9,uVar6,uVar4);
    uVar5 = param_2[99];
    uVar6 = param_2[0x74];
    uVar12 = MADD64(uVar12,uVar5,uVar4);
    uVar13 = MADD64(uVar13,uVar5,iVar7);
    uVar12 = MADD64(uVar12,uVar6,-iVar7);
    uVar13 = MADD64(uVar13,uVar6,uVar4);
    uVar5 = param_2[0x44];
    uVar4 = param_3[0x18];
    iVar7 = param_3[0x19];
    uVar6 = param_2[0x53];
    uVar8 = MADD64(uVar8,uVar5,uVar4);
    uVar9 = MADD64(uVar9,uVar5,iVar7);
    uVar8 = MADD64(uVar8,uVar6,-iVar7);
    uVar9 = MADD64(uVar9,uVar6,uVar4);
    uVar5 = param_2[100];
    uVar6 = param_2[0x73];
    uVar12 = MADD64(uVar12,uVar5,uVar4);
    uVar13 = MADD64(uVar13,uVar5,iVar7);
    uVar12 = MADD64(uVar12,uVar6,-iVar7);
    uVar13 = MADD64(uVar13,uVar6,uVar4);
    uVar5 = param_2[0x45];
    uVar4 = param_3[0x1a];
    iVar7 = param_3[0x1b];
    uVar6 = param_2[0x52];
    uVar8 = MADD64(uVar8,uVar5,uVar4);
    uVar9 = MADD64(uVar9,uVar5,iVar7);
    uVar8 = MADD64(uVar8,uVar6,-iVar7);
    uVar9 = MADD64(uVar9,uVar6,uVar4);
    uVar5 = param_2[0x65];
    uVar6 = param_2[0x72];
    uVar12 = MADD64(uVar12,uVar5,uVar4);
    uVar13 = MADD64(uVar13,uVar5,iVar7);
    uVar12 = MADD64(uVar12,uVar6,-iVar7);
    uVar13 = MADD64(uVar13,uVar6,uVar4);
    uVar5 = param_2[0x46];
    uVar4 = param_3[0x1c];
    iVar7 = param_3[0x1d];
    uVar6 = param_2[0x51];
    uVar8 = MADD64(uVar8,uVar5,uVar4);
    uVar9 = MADD64(uVar9,uVar5,iVar7);
    uVar8 = MADD64(uVar8,uVar6,-iVar7);
    uVar9 = MADD64(uVar9,uVar6,uVar4);
    uVar5 = param_2[0x66];
    uVar6 = param_2[0x71];
    uVar12 = MADD64(uVar12,uVar5,uVar4);
    uVar13 = MADD64(uVar13,uVar5,iVar7);
    uVar12 = MADD64(uVar12,uVar6,-iVar7);
    uVar13 = MADD64(uVar13,uVar6,uVar4);
    uVar5 = param_2[0x47];
    uVar4 = param_3[0x1e];
    iVar7 = param_3[0x1f];
    uVar6 = param_2[0x50];
    uVar8 = MADD64(uVar8,uVar5,uVar4);
    uVar9 = MADD64(uVar9,uVar5,iVar7);
    lVar10 = MADD64(uVar8,uVar6,-iVar7);
    lVar11 = MADD64(uVar9,uVar6,uVar4);
    uVar5 = param_2[0x67];
    uVar6 = param_2[0x70];
    uVar8 = MADD64(uVar12,uVar5,uVar4);
    uVar9 = MADD64(uVar13,uVar5,iVar7);
    lVar14 = MADD64(uVar8,uVar6,-iVar7);
    lVar15 = MADD64(uVar9,uVar6,uVar4);
    iVar16 = (int)(lVar10 >> 0x14);
    iVar18 = (int)(lVar14 >> 0x14);
    iVar17 = (int)(lVar11 >> 0x14);
    iVar7 = (int)(lVar15 >> 0x14);
    uVar2 = (short)((ulong)(lVar10 >> 0x14) >> 0x10) >> 0xf ^ 0x7fff;
    if (iVar16 >> 0x1f == iVar16 >> 0x15) {
      uVar2 = (ushort)(iVar16 >> 6);
    }
    uVar3 = (short)((ulong)(lVar14 >> 0x14) >> 0x10) >> 0xf ^ 0x7fff;
    if (iVar18 >> 0x1f == iVar18 >> 0x15) {
      uVar3 = (ushort)(iVar18 >> 6);
    }
    *puVar20 = uVar2;
    uVar2 = (short)((ulong)(lVar11 >> 0x14) >> 0x10) >> 0xf ^ 0x7fff;
    if (iVar17 >> 0x1f == iVar17 >> 0x15) {
      uVar2 = (ushort)(iVar17 >> 6);
    }
    puVar20[1] = uVar3;
    uVar3 = (short)((ulong)(lVar15 >> 0x14) >> 0x10) >> 0xf ^ 0x7fff;
    if (iVar7 >> 0x1f == iVar7 >> 0x15) {
      uVar3 = (ushort)(iVar7 >> 6);
    }
    *puVar19 = uVar2;
    puVar19[1] = uVar3;
    puVar19 = puVar19 + -2;
    puVar20 = puVar1;
    param_2 = param_2 + 0x40;
    param_3 = param_3 + 0x10;
  } while (puVar1 != param_1 + 0x20);
  return;
}

