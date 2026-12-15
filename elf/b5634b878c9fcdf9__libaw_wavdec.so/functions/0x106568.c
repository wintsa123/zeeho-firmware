// 功能：功能未能确认；可见对 AudioWAValaw2linear、AudioWAVulaw2linear 的调用。
// rea decompile_all
// name: AudioWAVg723_24_encoder
// address: 0x106568
// body: available
// range: 0x106568-0x1065bb inclusive
// range: 0x1065c0-0x10668b inclusive
// range: 0x106690-0x1066a3 inclusive
// range: 0x1066a8-0x1066b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong AudioWAVg723_24_encoder(int param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  short sVar7;
  ulong uVar8;
  
  if (param_2 == 2) {
    iVar6 = AudioWAValaw2linear();
    sVar7 = (short)(iVar6 >> 2);
  }
  else if (param_2 == 3) {
    sVar7 = (short)(param_1 >> 2);
  }
  else {
    if (param_2 != 1) {
      return 0xffffffff;
    }
    iVar6 = AudioWAVulaw2linear();
    sVar7 = (short)(iVar6 >> 2);
  }
  sVar2 = AudioWAVpredictor_zero(param_3);
  sVar3 = AudioWAVpredictor_pole(param_3);
  sVar3 = (short)(sVar3 + sVar2) >> 1;
  sVar4 = AudioWAVstep_size(param_3);
  iVar6 = (int)sVar4;
  uVar5 = AudioWAVquantize((int)(short)(sVar7 - sVar3),iVar6,&DAT_00121e88,3);
  uVar8 = (ulong)(short)uVar5;
  uVar5 = AudioWAVreconstruct(uVar5 & 4,(long)*(short *)(&DAT_00110838 + uVar8 * 2),iVar6);
  iVar1 = (int)(short)uVar5;
  if (iVar1 < 0) {
    uVar5 = -(uVar5 & 0x3fff);
  }
  AudioWAVupdate(3,iVar6,(long)*(short *)(&DAT_00110858 + uVar8 * 2),
                 (long)*(short *)(&DAT_00110848 + uVar8 * 2),iVar1,(int)(short)(sVar3 + uVar5),
                 (int)(short)(((sVar2 >> 1) - sVar3) + sVar3 + uVar5),param_3);
  return uVar8 & 0xffffffff;
}

