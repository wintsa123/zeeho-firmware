// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xd68 处的操作。
// rea decompile_all
// name: FUN_004350b8
// address: 0x4350b8
// body: available
// range: 0x4350b8-0x4351e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004350b8(long param_1)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  
  lVar2 = *(long *)(param_1 + 0x118);
  if ((lVar2 == 0) || (*(int *)(lVar2 + 0x3d0) == 0)) {
    return 0;
  }
  lVar4 = *(long *)(param_1 + 0xd68);
  if ((lVar4 == 0) || (lVar4 != lVar2)) {
    *(long *)(param_1 + 0xd68) = lVar2;
    return 0;
  }
  iVar1 = FUN_0042847c(param_1,&local_8,*(undefined8 *)(lVar4 + 0x18),*(undefined8 *)(lVar4 + 0x20))
  ;
  if (iVar1 < 1) {
    pcVar3 = "P2P: Could not determine whether 4-way handshake failures were for a persistent group"
    ;
  }
  else {
    FUN_0041654c(param_1,2,
                 "P2P: Two 4-way handshake failures for a P2P group - go_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x"
                 ,local_8,local_7,local_6,local_5,local_4,local_3);
    uVar5 = *(undefined8 *)(param_1 + 0x28);
    lVar2 = FUN_00432ee0(uVar5,&local_8,*(undefined8 *)(lVar4 + 0x18),*(undefined8 *)(lVar4 + 0x20))
    ;
    if ((lVar2 != 0) && (*(int *)(lVar2 + 0x338) == 0)) {
      FUN_00416828(uVar5,3,"P2P-PERSISTENT-PSK-FAIL id=%d",*(undefined4 *)(lVar2 + 0x10));
      goto LAB_00435118;
    }
    pcVar3 = "P2P: No matching persistent group stored";
  }
  FUN_0041654c(param_1,2,pcVar3);
LAB_00435118:
  *(undefined8 *)(param_1 + 0xd68) = 0;
  FUN_0041bba8(0,0,&LAB_0042d064,param_1,0);
  return 1;
}

