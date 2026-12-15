// 功能：功能未能确认；可见返回表达式 uVar6 & 0xffffffff。
// rea decompile_all
// name: FUN_004c4f50
// address: 0x4c4f50
// body: available
// range: 0x4c4f50-0x4c505b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004c4f50(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  char local_1;
  
  FUN_004a6a40(0);
  if ((*(byte *)(param_1 + 0xc) >> 4 & 1) == 0) {
    uVar3 = FUN_004022a0();
  }
  else {
    uVar3 = FUN_004455e0();
  }
  uVar6 = uVar3 & 0xffffffff;
  if ((int)uVar3 < 0) {
    FUN_004c4a9c(3,"can\'t fork");
  }
  else if ((int)uVar3 == 0) {
    FUN_004c49b8();
    FUN_004023a0();
    iVar1 = FUN_004c4d90(param_1 + 0xd);
    if (iVar1 == 0) {
      uVar4 = 1;
    }
    else {
      if ((*(byte *)(param_1 + 0xc) >> 4 & 1) != 0) {
        FUN_004a6848(1,"\nPlease press Enter to activate this console. ",0x2e);
        do {
          lVar5 = FUN_004a68ac(0,&local_1,1);
          if (lVar5 != 1) break;
        } while (local_1 != '\n');
      }
      uVar2 = FUN_00445f90();
      uVar6 = param_1 + 0x2d;
      FUN_004c4a9c(1,"starting pid %u, tty \'%s\': \'%s\'",uVar2,param_1 + 0xd,uVar6);
      FUN_004c4df8(uVar6);
      uVar4 = 0xffffffff;
    }
    FUN_004458b8(uVar4);
  }
  FUN_004a6a40(1);
  return uVar6 & 0xffffffff;
}

