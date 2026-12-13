// 功能：功能未能确认；可见比较两个字符串、在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_00407184
// address: 0x407184
// body: available
// range: 0x407184-0x40725f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00407184(long param_1,char *param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  if ((param_2 == (char *)0x0) || (iVar1 = strcmp(param_2,"any"), iVar1 == 0)) {
    puVar5 = (undefined1 *)0x0;
    puVar4 = (undefined1 *)0x0;
LAB_00407228:
    if (*(long *)(param_1 + 0xb28) == 0) {
      uVar2 = FUN_0044d358(param_1,puVar4,0);
    }
    else {
      uVar2 = FUN_0045f31c(param_1,puVar4,puVar5);
    }
  }
  else {
    iVar1 = strncmp(param_2,"p2p_dev_addr=",0xd);
    if (iVar1 == 0) {
      param_2 = param_2 + 0xd;
      iVar1 = FUN_004149cc(param_2,auStack_8);
      if (iVar1 == 0) {
        puVar5 = auStack_8;
LAB_00407240:
        puVar4 = auStack_10;
        goto LAB_00407228;
      }
      pcVar3 = "CTRL_IFACE WPS_PBC: invalid P2P Device Address \'%s\'";
    }
    else {
      iVar1 = FUN_004149cc(param_2,auStack_10);
      if (iVar1 == 0) {
        puVar5 = (undefined1 *)0x0;
        goto LAB_00407240;
      }
      pcVar3 = "CTRL_IFACE WPS_PBC: invalid BSSID \'%s\'";
    }
    FUN_004161dc(2,pcVar3,param_2);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

