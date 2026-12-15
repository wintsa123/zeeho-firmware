// 功能：功能未能确认；可见对 AudioWAVpredictor_zero、AudioWAVpredictor_pole 的调用。
// rea decompile_all
// name: AudioWAVg723_40_decoder
// address: 0x1069a0
// body: available
// range: 0x1069a0-0x106a93 inclusive
// range: 0x106a98-0x106ae3 inclusive
// range: 0x106ae8-0x106b3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x106acc to 0x102980 AudioWAVtandem_adjust_ulaw (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x106b3c to 0x102bd0 AudioWAVtandem_adjust_alaw (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong AudioWAVg723_40_decoder(uint param_1,int param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  
  sVar4 = AudioWAVpredictor_zero(param_3);
  uVar1 = param_1 & 0x1f;
  sVar5 = AudioWAVpredictor_pole(param_3);
  lVar10 = (long)(int)uVar1;
  uVar8 = (long)((ulong)(ushort)(sVar5 + sVar4) << 0x30) >> 0x31;
  sVar6 = AudioWAVstep_size(param_3);
  iVar2 = (int)sVar6;
  uVar7 = AudioWAVreconstruct(param_1 & 0x10,(long)*(short *)(&DAT_00110868 + lVar10 * 2),iVar2);
  iVar3 = (int)(short)uVar7;
  sVar5 = (short)(sVar5 + sVar4) >> 1;
  if (iVar3 < 0) {
    uVar7 = -(uVar7 & 0x7fff);
  }
  sVar6 = sVar5 + uVar7;
  iVar9 = (int)sVar6;
  AudioWAVupdate(5,iVar2,(long)*(short *)(&DAT_001108e8 + lVar10 * 2),
                 (long)*(short *)(&DAT_001108a8 + lVar10 * 2),iVar3,iVar9,
                 (int)(short)((sVar6 - sVar5) + (sVar4 >> 1)),param_3);
  if (param_2 == 2) {
    uVar8 = AudioWAVtandem_adjust_alaw(iVar9,uVar8 & 0xffffffff,iVar2,uVar1,0x10,&DAT_00121e90);
    return uVar8;
  }
  if (param_2 == 3) {
    return (ulong)(uint)(iVar9 << 2);
  }
  if (param_2 == 1) {
    uVar8 = AudioWAVtandem_adjust_ulaw(iVar9,uVar8 & 0xffffffff,iVar2,uVar1,0x10,&DAT_00121e90);
    return uVar8;
  }
  return 0xffffffff;
}

