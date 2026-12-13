// 功能：功能未能确认；可见对 AudioAACENCfaacEncOpen、AudioAACENCfaacEncGetCurrentConfiguration 的调用。
// rea decompile_all
// name: AACframeEnc
// address: 0x104e80
// body: available
// range: 0x104e80-0x104fc3 inclusive
// range: 0x104fc8-0x10504b inclusive
// range: 0x105050-0x1050fb inclusive
// range: 0x105100-0x10510b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AACframeEnc(long *param_1,long *param_2,int *param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  
  plVar9 = *(long **)(param_1[2] + 0x418);
  *param_3 = 0;
  if ((int)param_1[3] == 0) {
    piVar5 = (int *)param_1[1];
    if (piVar5[3] != 0x10 || 2 < (uint)piVar5[1]) {
      return 0xffffffff;
    }
    lVar6 = AudioAACENCfaacEncOpen((long)*piVar5,piVar5[1],plVar9 + 1,plVar9 + 2);
    *plVar9 = lVar6;
    if (lVar6 == 0) {
      return 0xffffffff;
    }
    lVar6 = AudioAACENCfaacEncGetCurrentConfiguration();
    lVar7 = *plVar9;
    iVar3 = *(int *)(param_1[1] + 0x18);
    *(undefined4 *)(lVar6 + 0x14) = 0;
    *(undefined4 *)(lVar6 + 0x18) = 2;
    *(undefined4 *)(lVar6 + 0x4c) = 1;
    *(undefined4 *)(lVar6 + 0x50) = 2;
    *(undefined4 *)(lVar6 + 0x1c) = 1;
    *(undefined4 *)(lVar6 + 0x24) = 0;
    *(undefined4 *)(lVar6 + 0x30) = 0;
    *(uint *)(lVar6 + 0x3c) = (uint)(iVar3 == 0);
    iVar3 = AudioAACENCfaacEncSetConfiguration(lVar7);
    if (iVar3 == 0) {
      return 0xfffffffe;
    }
    uVar1 = ((undefined4 *)param_1[1])[1];
    cVar2 = AudioAACENCGetSRIndex(*(undefined4 *)param_1[1]);
    *(byte *)((long)plVar9 + 0x23) = *(byte *)((long)plVar9 + 0x23) & 0x3f | (byte)(uVar1 << 6);
    *(byte *)((long)plVar9 + 0x22) =
         *(byte *)((long)plVar9 + 0x22) & 0xc2 | cVar2 << 2 | (byte)(uVar1 >> 2) & 1;
    *(undefined4 *)(param_1 + 3) = 1;
  }
  if (*(int *)param_1[1] != 0) {
    *(int *)param_1[2] =
         (int)(((double)(uint)((int *)param_1[2])[2] * 1024.0 * 1000.0) / (double)*(int *)param_1[1]
              );
  }
  iVar4 = GetPcmDataSize(*param_1);
  iVar3 = *(int *)(param_1[1] + 4) * 0x800;
  if (iVar4 < iVar3) {
    if (*(long *)(param_1[2] + 8) == 0x500000000) {
      return 0xfffffffe;
    }
    if (*(int *)(param_1[2] + 0xc) != 5) {
      return 1;
    }
  }
  iVar3 = ReadPcmDataForEnc(plVar9 + 6,iVar3,*param_1);
  lVar6 = *param_1;
  if (*(int *)(lVar6 + 8) * 9 < *(int *)(lVar6 + 0x18) * 10) {
    if (*(int *)(*plVar9 + 0x65538) == 0) {
      *param_2 = *(long *)((long)plVar9 + 0x27);
      *(undefined1 *)(param_2 + 1) = *(undefined1 *)((long)plVar9 + 0x2f);
      *param_3 = 9;
    }
    else {
      lVar6 = plVar9[5];
      *param_2 = plVar9[4];
      param_2[1] = lVar6;
      *param_3 = 0x10;
    }
    lVar6 = *param_1;
    *(int *)(param_1[2] + 8) = *(int *)(param_1[2] + 8) + 1;
    *(undefined4 *)(lVar6 + 0x2c) = 1;
    return 0;
  }
  lVar7 = plVar9[2];
  lVar8 = *plVar9;
  *(undefined4 *)(lVar6 + 0x2c) = 0;
  iVar4 = AudioAACENCfaacEncEncode(lVar8,plVar9 + 6,iVar3 >> 1,param_2,(int)lVar7);
  if (iVar4 == 0) {
    if (iVar3 == 0) {
      return 0xfffffffe;
    }
  }
  else {
    lVar6 = plVar9[3];
    *(int *)(param_1[2] + 8) = *(int *)(param_1[2] + 8) + 1;
    plVar9[3] = lVar6 + iVar4;
  }
  *param_3 = iVar4;
  return 0;
}

