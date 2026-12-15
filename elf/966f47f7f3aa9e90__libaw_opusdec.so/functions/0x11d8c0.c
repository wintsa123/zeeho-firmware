// 功能：功能未能确认；可见对 silk_NLSF_unpack、silk_NLSF_VQ_weights_laroia 的调用。
// rea decompile_all
// name: silk_NLSF_decode
// address: 0x11d8c0
// body: available
// range: 0x11d8c0-0x11d96b inclusive
// range: 0x11d970-0x11da33 inclusive
// range: 0x11da38-0x11dae3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_NLSF_decode(long param_1,char *param_2,long param_3)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  undefined2 uVar10;
  ulong uVar11;
  int iVar12;
  byte abStack_70 [16];
  undefined1 auStack_60 [32];
  short local_40 [16];
  short local_20 [16];
  
  sVar2 = *(short *)(param_3 + 2);
  cVar1 = *param_2;
  lVar9 = *(long *)(param_3 + 8);
  if (0 < sVar2) {
    lVar7 = 0;
    do {
      iVar6 = (int)lVar7;
      *(ushort *)(param_1 + lVar7 * 2) =
           (ushort)*(byte *)(lVar9 + (int)cVar1 * (int)sVar2 + lVar7) << 7;
      lVar7 = lVar7 + 1;
    } while (iVar6 + 1 < (int)*(short *)(param_3 + 2));
    cVar1 = *param_2;
  }
  silk_NLSF_unpack(auStack_60,abStack_70,param_3,(long)cVar1);
  sVar2 = *(short *)(param_3 + 4);
  uVar5 = (int)*(short *)(param_3 + 2) - 1;
  if (-1 < (int)uVar5) {
    lVar9 = (long)(int)uVar5;
    uVar11 = 0;
    iVar6 = 0;
    do {
      while( true ) {
        iVar6 = (int)((uint)abStack_70[uVar11 + lVar9] * (int)(short)iVar6) >> 8;
        iVar12 = param_2[uVar11 + lVar9 + 1] * 0x400;
        if (iVar12 < 1) break;
        iVar8 = ((int)(iVar12 - 0x66U) >> 0x10) * (int)sVar2 +
                ((int)((iVar12 - 0x66U & 0xffff) * (int)sVar2) >> 0x10);
LAB_0011d97c:
        iVar6 = iVar6 + iVar8;
        local_40[lVar9 + uVar11] = (short)iVar6;
        uVar11 = uVar11 - 1;
        if (uVar11 == ~(ulong)uVar5) goto LAB_0011d9f8;
      }
      iVar8 = 0;
      if (iVar12 == 0) goto LAB_0011d97c;
      iVar6 = iVar6 + ((int)(iVar12 + 0x66U) >> 0x10) * (int)sVar2 +
                      ((int)((iVar12 + 0x66U & 0xffff) * (int)sVar2) >> 0x10);
      local_40[lVar9 + uVar11] = (short)iVar6;
      uVar11 = uVar11 - 1;
    } while (uVar11 != ~(ulong)uVar5);
  }
LAB_0011d9f8:
  silk_NLSF_VQ_weights_laroia(local_20,param_1);
  if (0 < *(short *)(param_3 + 2)) {
    lVar9 = 0;
    do {
      uVar5 = local_20[lVar9] * 0x10000;
      iVar6 = (int)LZCOUNT(uVar5);
      uVar4 = 0x18 - iVar6;
      if ((int)uVar5 < 1) {
        iVar12 = 0;
      }
      else {
        uVar3 = uVar4 & 0x1f;
        uVar3 = uVar5 >> uVar3 | uVar5 << 0x20 - uVar3;
        if (uVar4 == 0) {
          uVar3 = uVar5;
        }
        iVar12 = 0xb486;
        if ((LZCOUNT(uVar5) & 1U) != 0) {
          iVar12 = 0x8000;
        }
        iVar12 = iVar12 >> (iVar6 >> 1);
        iVar12 = iVar12 + ((int)((uVar3 & 0x7f) * 0xd5 * iVar12) >> 0x10);
      }
      iVar8 = (int)lVar9;
      iVar6 = 0;
      if (iVar12 != 0) {
        iVar6 = ((int)local_40[lVar9] << 0xe) / iVar12;
      }
      iVar6 = iVar6 + *(short *)(param_1 + lVar9 * 2);
      uVar10 = 0x7fff;
      if ((iVar6 < 0x8000) && (uVar10 = (short)iVar6, iVar6 < 0)) {
        uVar10 = 0;
      }
      *(undefined2 *)(param_1 + lVar9 * 2) = uVar10;
      lVar9 = lVar9 + 1;
    } while (iVar8 + 1 < (int)*(short *)(param_3 + 2));
  }
  silk_NLSF_stabilize(param_1,*(undefined8 *)(param_3 + 0x38));
  return;
}

