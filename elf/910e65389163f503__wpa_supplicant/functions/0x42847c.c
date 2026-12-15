// 功能：功能未能确认；可见将 0 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0042847c
// address: 0x42847c
// body: available
// range: 0x42847c-0x4286db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0042847c(long *param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined1 auStack_8 [8];
  
  plVar1 = param_1 + 0x20;
  if (param_1[0x174] != 0) {
    plVar1 = (long *)(param_1[0x174] + 0xb2);
  }
  lVar4 = FUN_0041314c(param_1,plVar1);
  if (lVar4 == 0) {
    if (param_1[0x174] != 0) {
      lVar4 = param_1[0x174] + 0xac;
      iVar2 = FUN_00427aec(lVar4);
      if ((iVar2 == 0) && (lVar4 = FUN_00413630(param_1,lVar4), lVar4 != 0)) goto LAB_0042856c;
    }
    iVar2 = FUN_004382c8(*(undefined8 *)(*param_1 + 0xb8),plVar1,auStack_8);
    if ((iVar2 != 0) || (lVar4 = FUN_0041314c(param_1,auStack_8,param_3,param_4), lVar4 == 0)) {
      FUN_004161dc(2,
                   "P2P: Could not figure out whether group is persistent - BSS %02x:%02x:%02x:%02x:%02x:%02x not found"
                   ,(char)*plVar1,*(undefined1 *)((long)plVar1 + 1),
                   *(undefined1 *)((long)plVar1 + 2),*(undefined1 *)((long)plVar1 + 3),
                   *(undefined1 *)((long)plVar1 + 4),*(undefined1 *)((long)plVar1 + 5));
      return 0;
    }
  }
LAB_0042856c:
  lVar5 = FUN_0041389c(lVar4,0x506f9a09);
  if ((lVar5 == 0) && (lVar5 = FUN_00414584(lVar4,0x506f9a09), lVar5 == 0)) {
    FUN_004161dc(2,
                 "P2P: Could not figure out whether group is persistent - BSS %02x:%02x:%02x:%02x:%02x:%02x did not include P2P IE"
                 ,(char)*plVar1,*(undefined1 *)((long)plVar1 + 1),*(undefined1 *)((long)plVar1 + 2),
                 *(undefined1 *)((long)plVar1 + 3),*(undefined1 *)((long)plVar1 + 4),
                 *(undefined1 *)((long)plVar1 + 5));
    FUN_004162a8(2,"P2P: Probe Response IEs",lVar4 + 0xb8,*(undefined8 *)(lVar4 + 0xa8));
    FUN_004162a8(2,"P2P: Beacon IEs",lVar4 + *(long *)(lVar4 + 0xa8) + 1,
                 *(undefined8 *)(lVar4 + 0xb0));
    return 0;
  }
  uVar3 = FUN_00440e08(lVar5);
  uVar3 = uVar3 & 0xff;
  puVar6 = (undefined4 *)FUN_00440e60(lVar5);
  FUN_004161dc(2,"P2P: Checking whether group is persistent: group_capab=0x%x",uVar3);
  if (puVar6 == (undefined4 *)0x0) {
    *param_2 = 0;
    *(undefined2 *)(param_2 + 1) = 0;
  }
  else {
    *param_2 = *puVar6;
    *(undefined4 *)((long)param_2 + 2) = *(undefined4 *)((long)puVar6 + 2);
    FUN_004161dc(2,"P2P: GO Device Address %02x:%02x:%02x:%02x:%02x:%02x",*(undefined1 *)puVar6,
                 *(undefined1 *)((long)puVar6 + 1),*(undefined1 *)((long)puVar6 + 2),
                 *(undefined1 *)((long)puVar6 + 3),*(undefined1 *)(puVar6 + 1),
                 *(undefined1 *)((long)puVar6 + 5));
  }
  FUN_0041711c(lVar5);
  FUN_004161dc(2,
               "P2P: BSS %02x:%02x:%02x:%02x:%02x:%02x group_capab=0x%x go_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x"
               ,(char)*plVar1,*(undefined1 *)((long)plVar1 + 1),*(undefined1 *)((long)plVar1 + 2),
               *(undefined1 *)((long)plVar1 + 3),*(undefined1 *)((long)plVar1 + 4),
               *(undefined1 *)((long)plVar1 + 5),uVar3,*(undefined1 *)param_2,
               *(undefined1 *)((long)param_2 + 1),*(undefined1 *)((long)param_2 + 2),
               *(undefined1 *)((long)param_2 + 3),*(undefined1 *)(param_2 + 1),
               *(undefined1 *)((long)param_2 + 5));
  return uVar3 >> 1 & 1;
}

