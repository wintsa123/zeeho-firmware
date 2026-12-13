// 功能：功能未能确认；可见对 FT_Get_Postscript_Name、FT_Get_PS_Font_Info 的调用。
// rea decompile_all
// name: FUN_0011bfc0
// address: 0x11bfc0
// body: available
// range: 0x11bfc0-0x11c137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QByteArray * FUN_0011bfc0(QByteArray *param_1,long *param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  undefined1 auStack_38 [8];
  char *local_30;
  
  *(undefined8 **)param_1 = &QArrayData::shared_null;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 **)(param_1 + 8) = &QArrayData::shared_null;
  *(undefined8 *)(param_1 + 0x10) = 0;
  lVar5 = *param_2;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  pcVar6 = (char *)FT_Get_Postscript_Name(lVar5);
  QByteArray::operator=(param_1,pcVar6);
  iVar4 = FT_Get_PS_Font_Info(*param_2,auStack_38);
  if (iVar4 == 0) {
    QByteArray::operator=(param_1 + 8,local_30);
  }
  lVar5 = *param_2;
  if ((*(ulong *)(lVar5 + 0x10) & 1) == 0) {
    lVar7 = *(long *)(lVar5 + 0xa0);
    iVar11 = (int)*(undefined8 *)(lVar7 + 0x38);
    iVar4 = (int)*(undefined8 *)(lVar7 + 0x30);
    *(int *)(param_1 + 0x34) = iVar4;
    *(int *)(param_1 + 0x38) = -iVar11;
    *(int *)(param_1 + 0x3c) = ((int)*(undefined8 *)(lVar7 + 0x40) + iVar11) - iVar4;
    uVar1 = *(ushort *)(lVar7 + 0x1a);
    lVar7 = *(long *)(lVar7 + 0x48);
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(uint *)(param_1 + 0x30) = (uint)uVar1 << 6;
    *(double *)(param_1 + 0x18) = -((double)iVar4 * 0.015625);
    *(double *)(param_1 + 0x20) = (double)(lVar7 / 0x40);
    *(double *)(param_1 + 0x28) = (double)(iVar4 - iVar11) * 0.015625;
  }
  else {
    sVar2 = *(short *)(lVar5 + 0x8c);
    sVar3 = *(short *)(lVar5 + 0x8a);
    *(int *)(param_1 + 0x34) = (int)sVar3 << 6;
    *(int *)(param_1 + 0x38) = sVar2 * -0x40;
    lVar8 = *(long *)(lVar5 + 0x78);
    lVar10 = *(long *)(lVar5 + 0x68);
    lVar9 = *(long *)(lVar5 + 0x70);
    *(int *)(param_1 + 0x3c) = (((int)*(short *)(lVar5 + 0x8e) - (int)sVar3) + (int)sVar2) * 0x40;
    *(uint *)(param_1 + 0x30) = (uint)*(ushort *)(lVar5 + 0x88) << 6;
    lVar7 = *(long *)(lVar5 + 0x80);
    *(double *)(param_1 + 0x10) = (double)lVar10;
    *(double *)(param_1 + 0x18) = (double)-lVar7;
    *(double *)(param_1 + 0x20) = (double)(lVar8 - lVar10);
    *(double *)(param_1 + 0x28) = (double)(lVar7 - lVar9);
  }
  sVar2 = *(short *)(lVar5 + 0x96);
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x34);
  *(int *)(param_1 + 0x48) = (int)sVar2 << 6;
  return param_1;
}

