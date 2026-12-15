// 功能：功能未能确认；可见返回表达式 pbVar3 + 2。
// rea decompile_all
// name: FUN_0042e3e8
// address: 0x42e3e8
// body: available
// range: 0x42e3e8-0x42e4bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0042e3e8(long param_1,uint param_2)

{
  int iVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  
  pbVar3 = (byte *)(param_1 + 0xf0);
  uVar5 = 0;
  iVar4 = 0x184;
LAB_0042e3fc:
  do {
    bVar2 = *pbVar3;
    if (bVar2 == 0) {
      iVar4 = iVar4 + -1;
      pbVar3 = pbVar3 + 1;
    }
    else {
      if (bVar2 == 0xff) {
        if ((uVar5 & 0x101) == 1) {
          uVar5 = uVar5 | 0x101;
          pbVar3 = (byte *)(param_1 + 0x6c);
          iVar4 = 0x80;
        }
        else {
          if ((uVar5 & 0x202) != 2) {
            return (byte *)0x0;
          }
          uVar5 = uVar5 | 0x202;
          pbVar3 = (byte *)(param_1 + 0x2c);
          iVar4 = 0x40;
        }
        goto LAB_0042e3fc;
      }
      if (iVar4 == 1) goto LAB_0042e410;
      iVar1 = pbVar3[1] + 2;
      iVar4 = iVar4 - iVar1;
      if (iVar4 < 0) goto LAB_0042e410;
      if (bVar2 == param_2) {
        if (pbVar3[1] != 0) {
          return pbVar3 + 2;
        }
        goto LAB_0042e410;
      }
      if ((bVar2 == 0x34) && (iVar1 != 2)) {
        uVar5 = uVar5 | pbVar3[2];
      }
      pbVar3 = pbVar3 + iVar1;
    }
    if (iVar4 == 0) {
LAB_0042e410:
      FUN_00408420("bad packet, malformed option field");
      return (byte *)0x0;
    }
  } while( true );
}

