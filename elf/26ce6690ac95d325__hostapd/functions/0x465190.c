// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00465190
// address: 0x465190
// body: available
// range: 0x465190-0x4652df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00465190(long *param_1,undefined8 param_2,char *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  size_t sVar3;
  long lVar4;
  undefined2 *puVar5;
  
  if (param_3 == (char *)0x0) {
    FUN_00427ff0(3,"HS 2.0: No T&C Server URL available");
  }
  else {
    sVar3 = strlen(param_3);
    if (sVar3 + 5 < 0x100) {
      lVar4 = FUN_00428cc0(sVar3 + 0xb);
      if (lVar4 != 0) {
        FUN_00464df0(lVar4,10);
        FUN_00464df0(lVar4,0x1a);
        uVar1 = (uint)sVar3 & 0xff;
        FUN_00464df0(lVar4,1);
        FUN_00464df0(lVar4,1);
        FUN_00464df0(lVar4,0xffffffdd);
        FUN_00464df0(lVar4,uVar1 + 5);
        puVar5 = (undefined2 *)FUN_00428e7c(lVar4,3);
        *puVar5 = 0x6f50;
        *(undefined1 *)(puVar5 + 1) = 0x9a;
        FUN_00464df0(lVar4,2);
        FUN_00464df0(lVar4,uVar1);
        sVar3 = strlen(param_3);
        FUN_00464e18(lVar4,param_3,sVar3);
        uVar2 = FUN_00414624(param_1,*(undefined4 *)(*param_1 + 0x8b0),0,param_2,
                             *(undefined8 *)(lVar4 + 0x10),*(undefined8 *)(lVar4 + 8));
        FUN_00428e10(lVar4);
        return uVar2;
      }
    }
    else {
      FUN_00427ff0(3,"HS 2.0: Too long T&C Server URL for WNM-Notification: \'%s\'",param_3);
    }
  }
  return 0xffffffff;
}

