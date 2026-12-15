// 功能：功能未能确认；检查 uVar2 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_003dbdf0
// address: 0x3dbdf0
// body: available
// range: 0x3dbdf0-0x3dbf37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3dbf04 to 0x3da9b4 FUN_003da9b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003dbdf0(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,long param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  byte *pbVar8;
  
  pbVar8 = (byte *)(param_5 + 0x84);
  bVar3 = *(byte *)(param_5 + 0x81);
  bVar4 = *(byte *)(param_5 + 0x80);
  uVar5 = *(undefined1 *)(param_5 + 0x83);
  uVar6 = *(undefined1 *)(param_5 + 0x82);
  while( true ) {
    if ((byte *)(param_5 + (ulong)((uint)bVar3 * 0x10000 + (uint)bVar4 * 0x1000000 +
                                  (uint)CONCAT11(uVar6,uVar5)) * 0xc + 0x84) == pbVar8) {
      return 1;
    }
    iVar1 = (uint)pbVar8[1] * 0x10000 + (uint)*pbVar8 * 0x1000000 +
            (uint)CONCAT11(pbVar8[2],pbVar8[3]);
    uVar2 = (uint)pbVar8[5] * 0x10000 + (uint)pbVar8[4] * 0x1000000 +
            (uint)CONCAT11(pbVar8[6],pbVar8[7]);
    if ((param_4 < uVar2) ||
       (param_4 - uVar2 <
        (uint)pbVar8[9] * 0x10000 + (uint)pbVar8[8] * 0x1000000 +
        (uint)CONCAT11(pbVar8[10],pbVar8[0xb]))) break;
    if ((uVar2 & 3) != 0) {
      FUN_003da9b4(param_1,0,param_3,iVar1,"ICC profile tag start not a multiple of 4");
    }
    pbVar8 = pbVar8 + 0xc;
  }
  uVar7 = FUN_003da9b4(param_1,param_2,param_3,iVar1,"ICC profile tag outside profile");
  return uVar7;
}

