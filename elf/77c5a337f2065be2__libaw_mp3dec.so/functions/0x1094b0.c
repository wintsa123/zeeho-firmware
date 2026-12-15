// 功能：功能未能确认；可见对 MADD64 的调用。
// rea decompile_all
// name: xmp3_AwPolyphaseMono
// address: 0x1094b0
// body: available
// range: 0x1094b0-0x1099b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void xmp3_AwPolyphaseMono(ushort *param_1,undefined4 *param_2,undefined4 *param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  int iVar10;
  ushort *puVar11;
  ushort *puVar12;
  ushort *puVar13;
  
  iVar5 = param_3[1];
  uVar2 = param_2[0x17];
  uVar6 = MADD64(0x2000000,*param_2,*param_3);
  uVar6 = MADD64(uVar6,uVar2,-iVar5);
  uVar2 = param_2[0x16];
  iVar5 = param_3[3];
  uVar6 = MADD64(uVar6,param_2[1],param_3[2]);
  uVar6 = MADD64(uVar6,uVar2,-iVar5);
  uVar2 = param_2[0x15];
  iVar5 = param_3[5];
  uVar6 = MADD64(uVar6,param_2[2],param_3[4]);
  uVar6 = MADD64(uVar6,uVar2,-iVar5);
  uVar2 = param_2[0x14];
  iVar5 = param_3[7];
  uVar6 = MADD64(uVar6,param_2[3],param_3[6]);
  uVar6 = MADD64(uVar6,uVar2,-iVar5);
  uVar2 = param_2[0x13];
  iVar5 = param_3[9];
  uVar6 = MADD64(uVar6,param_2[4],param_3[8]);
  uVar6 = MADD64(uVar6,uVar2,-iVar5);
  uVar2 = param_2[0x12];
  iVar5 = param_3[0xb];
  uVar6 = MADD64(uVar6,param_2[5],param_3[10]);
  uVar6 = MADD64(uVar6,uVar2,-iVar5);
  uVar2 = param_2[0x11];
  iVar5 = param_3[0xd];
  uVar6 = MADD64(uVar6,param_2[6],param_3[0xc]);
  uVar6 = MADD64(uVar6,uVar2,-iVar5);
  uVar2 = param_2[0x10];
  iVar5 = param_3[0xf];
  uVar6 = MADD64(uVar6,param_2[7],param_3[0xe]);
  lVar7 = MADD64(uVar6,uVar2,-iVar5);
  iVar5 = (int)(lVar7 >> 0x14);
  uVar2 = param_3[0x100];
  uVar3 = param_2[0x400];
  uVar1 = (short)((ulong)(lVar7 >> 0x14) >> 0x10) >> 0xf ^ 0x7fff;
  if (iVar5 >> 0x1f == iVar5 >> 0x15) {
    uVar1 = (ushort)(iVar5 >> 6);
  }
  *param_1 = uVar1;
  uVar6 = MADD64(0x2000000,uVar3,uVar2);
  uVar6 = MADD64(uVar6,param_2[0x401],param_3[0x101]);
  uVar6 = MADD64(uVar6,param_2[0x402],param_3[0x102]);
  uVar6 = MADD64(uVar6,param_2[0x403],param_3[0x103]);
  uVar6 = MADD64(uVar6,param_2[0x404],param_3[0x104]);
  uVar6 = MADD64(uVar6,param_2[0x405],param_3[0x105]);
  uVar6 = MADD64(uVar6,param_2[0x406],param_3[0x106]);
  lVar7 = MADD64(uVar6,param_2[0x407],param_3[0x107]);
  iVar5 = (int)(lVar7 >> 0x14);
  uVar1 = (short)((ulong)(lVar7 >> 0x14) >> 0x10) >> 0xf ^ 0x7fff;
  if (iVar5 >> 0x1f == iVar5 >> 0x15) {
    uVar1 = (ushort)(iVar5 >> 6);
  }
  param_1[0x10] = uVar1;
  puVar11 = param_1 + 0x1f;
  puVar12 = param_1 + 1;
  do {
    uVar2 = param_3[0x10];
    iVar5 = param_3[0x11];
    uVar3 = param_2[0x40];
    uVar4 = param_2[0x57];
    uVar6 = MADD64(0x2000000,uVar3,uVar2);
    uVar8 = MADD64(0x2000000,uVar3,iVar5);
    uVar6 = MADD64(uVar6,uVar4,-iVar5);
    uVar8 = MADD64(uVar8,uVar4,uVar2);
    uVar3 = param_2[0x41];
    uVar2 = param_3[0x12];
    iVar5 = param_3[0x13];
    uVar4 = param_2[0x56];
    uVar6 = MADD64(uVar6,uVar3,uVar2);
    uVar8 = MADD64(uVar8,uVar3,iVar5);
    uVar6 = MADD64(uVar6,uVar4,-iVar5);
    uVar8 = MADD64(uVar8,uVar4,uVar2);
    uVar3 = param_2[0x42];
    uVar2 = param_3[0x14];
    iVar5 = param_3[0x15];
    uVar4 = param_2[0x55];
    uVar6 = MADD64(uVar6,uVar3,uVar2);
    uVar8 = MADD64(uVar8,uVar3,iVar5);
    uVar6 = MADD64(uVar6,uVar4,-iVar5);
    uVar8 = MADD64(uVar8,uVar4,uVar2);
    uVar3 = param_2[0x43];
    uVar2 = param_3[0x16];
    iVar5 = param_3[0x17];
    uVar4 = param_2[0x54];
    uVar6 = MADD64(uVar6,uVar3,uVar2);
    uVar8 = MADD64(uVar8,uVar3,iVar5);
    uVar6 = MADD64(uVar6,uVar4,-iVar5);
    uVar8 = MADD64(uVar8,uVar4,uVar2);
    uVar3 = param_2[0x44];
    uVar2 = param_3[0x18];
    iVar5 = param_3[0x19];
    uVar4 = param_2[0x53];
    uVar6 = MADD64(uVar6,uVar3,uVar2);
    uVar8 = MADD64(uVar8,uVar3,iVar5);
    uVar6 = MADD64(uVar6,uVar4,-iVar5);
    uVar8 = MADD64(uVar8,uVar4,uVar2);
    uVar3 = param_2[0x45];
    uVar2 = param_3[0x1a];
    iVar5 = param_3[0x1b];
    uVar4 = param_2[0x52];
    uVar6 = MADD64(uVar6,uVar3,uVar2);
    uVar8 = MADD64(uVar8,uVar3,iVar5);
    uVar6 = MADD64(uVar6,uVar4,-iVar5);
    uVar8 = MADD64(uVar8,uVar4,uVar2);
    uVar3 = param_2[0x46];
    uVar2 = param_3[0x1c];
    iVar5 = param_3[0x1d];
    uVar4 = param_2[0x51];
    uVar6 = MADD64(uVar6,uVar3,uVar2);
    uVar8 = MADD64(uVar8,uVar3,iVar5);
    uVar6 = MADD64(uVar6,uVar4,-iVar5);
    uVar8 = MADD64(uVar8,uVar4,uVar2);
    uVar3 = param_2[0x47];
    uVar2 = param_3[0x1e];
    iVar5 = param_3[0x1f];
    uVar4 = param_2[0x50];
    uVar6 = MADD64(uVar6,uVar3,uVar2);
    uVar8 = MADD64(uVar8,uVar3,iVar5);
    lVar7 = MADD64(uVar6,uVar4,-iVar5);
    lVar9 = MADD64(uVar8,uVar4,uVar2);
    iVar10 = (int)(lVar7 >> 0x14);
    iVar5 = (int)(lVar9 >> 0x14);
    uVar1 = (short)((ulong)(lVar7 >> 0x14) >> 0x10) >> 0xf ^ 0x7fff;
    if (iVar10 >> 0x1f == iVar10 >> 0x15) {
      uVar1 = (ushort)(iVar10 >> 6);
    }
    puVar13 = puVar12 + 1;
    *puVar12 = uVar1;
    uVar1 = (short)((ulong)(lVar9 >> 0x14) >> 0x10) >> 0xf ^ 0x7fff;
    if (iVar5 >> 0x1f == iVar5 >> 0x15) {
      uVar1 = (ushort)(iVar5 >> 6);
    }
    *puVar11 = uVar1;
    puVar11 = puVar11 + -1;
    puVar12 = puVar13;
    param_2 = param_2 + 0x40;
    param_3 = param_3 + 0x10;
  } while (puVar13 != param_1 + 0x10);
  return;
}

