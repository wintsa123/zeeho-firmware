// 功能：功能未能确认；函数体调用了 FUN_004384a0、FUN_0043f06c。
// rea decompile_all
// name: FUN_0043adbc
// address: 0x43adbc
// body: available
// range: 0x43adbc-0x43af0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0043adbc(long *param_1,uint param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  char *pcVar4;
  code *pcVar5;
  
  FUN_004384a0(param_1,"Going to listen(only) state");
  if (*(int *)((long)param_1 + 0x2ac) == 0) {
    iVar1 = FUN_0043f06c(*(undefined1 *)(*param_1 + 3),*(undefined1 *)(*param_1 + 4));
    if (-1 < iVar1) {
      *(uint *)(param_1 + 0x56) = param_2 / 1000;
      *(uint *)((long)param_1 + 0x2b4) = (param_2 % 1000) * 1000;
      if ((int)param_1[0x6f] != 0) {
        if (*(int *)((long)param_1 + 0x37c) == 2) {
          FUN_004384a0(param_1,"p2p_scan running - connect is already pending - skip listen");
        }
        else {
          FUN_004384a0(param_1,"p2p_scan running - delay start of listen state");
          *(undefined4 *)((long)param_1 + 0x37c) = 1;
        }
        return 0;
      }
      lVar2 = FUN_0043aac8(param_1,0,0);
      if (lVar2 == 0) {
        return 0xffffffff;
      }
      pcVar5 = *(code **)(*param_1 + 0x4d8);
      uVar3 = *(undefined8 *)(*param_1 + 0x4a8);
      *(int *)((long)param_1 + 0x2ac) = iVar1;
      iVar1 = (*pcVar5)(uVar3,iVar1,param_2,lVar2);
      if (iVar1 < 0) {
        FUN_004384a0(param_1,"Failed to start listen mode");
        *(undefined4 *)((long)param_1 + 0x2ac) = 0;
        FUN_0041711c(lVar2);
        return 0xffffffff;
      }
      FUN_0041711c(lVar2);
      FUN_00438568(param_1,5);
      return 0;
    }
    pcVar4 = "Unknown regulatory class/channel";
  }
  else {
    pcVar4 = "p2p_listen command pending already";
  }
  FUN_004384a0(param_1,pcVar4);
  return 0xffffffff;
}

