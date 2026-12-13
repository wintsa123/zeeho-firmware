// 功能：功能未能确认；函数体调用了 FUN_00427ff0、FUN_004396e8。
// rea decompile_all
// name: FUN_0043d5bc
// address: 0x43d5bc
// body: available
// range: 0x43d5bc-0x43d6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043d5bc(long *param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long local_10;
  long local_8;
  
  FUN_00427ff0(2,"FT: Timeout pending pull request for %02x:%02x:%02x:%02x:%02x:%02x",
               (char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
               *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13),
               *(undefined1 *)((long)param_1 + 0x14),*(undefined1 *)((long)param_1 + 0x15));
  if (((int)param_1[0x7b] < 1) && (lVar4 = *param_1, *(int *)(lVar4 + 0x110) != 0)) {
    plVar1 = param_1 + 0x6b;
    lVar5 = param_1[0x71];
    FUN_004396e8(*(undefined8 *)(lVar4 + 0x128),plVar1,lVar5,&local_10,&local_8);
    if (local_8 != 0) {
      FUN_00428090(2,"FT: Blacklist R0KH-ID",plVar1,lVar5);
      lVar3 = local_10;
      if (local_10 == 0) {
        FUN_00439138(lVar4,local_8,0,plVar1,lVar5,*(undefined4 *)(lVar4 + 0x110));
      }
      else {
        iVar2 = *(int *)(lVar4 + 0x110);
        FUN_00426024(&LAB_00439c38,lVar4,local_10);
        if (0 < iVar2) {
          FUN_00425ee4(iVar2,0,&LAB_00439c38,lVar4,lVar3);
        }
        *(undefined4 *)(local_10 + 8) = 0;
        *(undefined2 *)(local_10 + 0xc) = 0;
      }
    }
  }
  FUN_00426024(FUN_0043d5bc,param_1,0);
  FUN_0043d4ec(param_1);
  return;
}

