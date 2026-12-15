// 功能：功能未能确认；可见对 Gain_update_erasure、Gain_predict 的调用。
// rea decompile_all
// name: Dec_gain
// address: 0x104db8
// body: available
// range: 0x104db8-0x104e1b inclusive
// range: 0x104e20-0x104f0b inclusive
// range: 0x104f10-0x104f33 inclusive
// range: 0x104f38-0x104f4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Dec_gain(short param_1,undefined8 param_2,short param_3,short param_4,short *param_5,
             ushort *param_6)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  ushort uVar7;
  short local_4;
  short local_2;
  
  if (param_4 != 0) {
    *param_5 = (short)((long)(int)*param_5 * 0x7333 >> 0xf);
    *param_6 = (ushort)((long)(int)(short)*param_6 * 0x7d6f >> 0xf);
    Gain_update_erasure(&DAT_0011b550);
    return;
  }
  sVar1 = *(short *)(imap2 + ((ulong)(uint)(int)param_1 & 0xf) * 2);
  sVar2 = *(short *)(imap1 + (long)((int)param_1 >> 4) * 2);
  *param_5 = *(short *)(gbk1 + (long)sVar2 * 4) + *(short *)(gbk2 + (long)sVar1 * 4);
  Gain_predict(&DAT_0011b550,param_2,(int)param_3,&local_4,&local_2);
  sVar2 = *(short *)(gbk1 + (long)sVar2 * 4 + 2);
  sVar1 = *(short *)(gbk2 + (long)sVar1 * 4 + 2);
  uVar4 = ((int)sVar2 + (int)sVar1 >> 1) * (int)local_4 * 2;
  if (local_2 == -0x8000) {
    local_2 = 0x7fff;
  }
  else {
    local_2 = -local_2;
  }
  sVar6 = AudioG729add(local_2,4);
  uVar5 = (uint)sVar6;
  if ((int)uVar5 < 0) {
    if ((int)uVar4 < 0) {
      uVar7 = ~(ushort)((uint)((int)~uVar4 >> (-uVar5 & 0x1f)) >> 0x10);
    }
    else {
      uVar7 = (ushort)((uint)((int)uVar4 >> (-uVar5 & 0x1f)) >> 0x10);
    }
  }
  else {
    iVar3 = uVar4 << (ulong)(uVar5 & 0x1f);
    if (uVar4 == iVar3 >> (uVar5 & 0x1f)) {
      uVar7 = (ushort)((uint)iVar3 >> 0x10);
    }
    else {
      uVar7 = 0x7fff;
      if ((int)uVar4 < 0) {
        uVar7 = 0x8000;
      }
    }
  }
  *param_6 = uVar7;
  Gain_update(&DAT_0011b550,(int)sVar2 + (int)sVar1);
  return;
}

