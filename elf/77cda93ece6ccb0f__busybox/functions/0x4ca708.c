// 功能：功能未能确认；检查 param_4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004ca708
// address: 0x4ca708
// body: available
// range: 0x4ca708-0x4ca80b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004ca708(uint *param_1,undefined8 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint local_4;
  
  lVar4 = 0;
  uVar5 = 0;
  uVar6 = 0;
  do {
    iVar2 = param_3 - uVar6;
    uVar3 = uVar6;
    param_2 = FUN_004ca4ac(&local_4,param_2);
    if (local_4 == 0xffffffff) {
LAB_004ca778:
      local_4 = 0x3f;
    }
    else {
      if (local_4 == 0) {
LAB_004ca7ac:
        if ((param_4 & 1) != 0) {
          iVar1 = uVar5 + iVar2;
          lVar4 = FUN_004a5960(lVar4,iVar1 + 1);
          while( true ) {
            uVar5 = iVar1 - iVar2;
            iVar2 = iVar2 + -1;
            uVar3 = param_3;
            if (iVar2 < 0) break;
            *(undefined1 *)(lVar4 + (ulong)uVar5) = 0x20;
          }
        }
        *(undefined1 *)(lVar4 + (ulong)uVar5) = 0;
        if (param_1 != (uint *)0x0) {
          *param_1 = uVar5;
          param_1[1] = uVar3;
          param_1[2] = uVar3;
        }
        return lVar4;
      }
      if ((0x2ff < local_4) || (iVar1 = FUN_004ca6dc(), iVar1 != 1)) goto LAB_004ca778;
    }
    uVar6 = uVar6 + 1;
    if ((int)(param_3 - uVar6) < 0) goto LAB_004ca7ac;
    lVar4 = FUN_004a5960(lVar4,uVar5 + 6);
    iVar2 = FUN_004ca428(lVar4 + (ulong)uVar5,local_4);
    uVar5 = uVar5 + iVar2;
  } while( true );
}

