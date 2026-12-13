// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: FUN_0045683c
// address: 0x45683c
// body: available
// range: 0x45683c-0x4569eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0045683c(undefined8 param_1,char *param_2,undefined8 param_3,uint param_4,
                 undefined8 param_5,undefined8 param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  char *pcVar5;
  undefined2 local_48 [4];
  undefined8 *local_40;
  undefined1 local_38 [18];
  undefined2 local_26;
  undefined8 local_20;
  undefined4 local_18;
  uint local_14;
  undefined8 local_10;
  undefined8 local_8;
  
  local_14 = param_4 & 0xffff;
  local_20 = 0xc00000028;
  local_18 = 0x1000015;
  local_10 = 0xffffffff00000006;
  local_8 = 6;
  local_48[0] = 4;
  local_40 = &local_20;
  lVar3 = FUN_0045663c(param_1,param_3,local_14,param_5,param_6,param_7);
  if (lVar3 != 0) {
    iVar1 = socket(0x11,(param_7 != 0) + 2,0x300);
    *(int *)(lVar3 + 0x3c) = iVar1;
    if (iVar1 < 0) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      FUN_00427ff0(2,"%s: socket(PF_PACKET-fd_br_rx): %s","l2_packet_init_bridge",pcVar5);
    }
    else {
      local_26 = 0;
      local_38[2] = '\0';
      local_38[3] = '\0';
      local_38[4] = '\0';
      local_38[5] = '\0';
      local_38[6] = '\0';
      local_38[7] = '\0';
      local_38[8] = '\0';
      local_38[9] = '\0';
      local_38._10_8_ = 0;
      local_38._0_2_ = 0x11;
      uVar2 = if_nametoindex(param_2);
      local_38._4_4_ = uVar2;
      local_38._2_2_ = 0x300;
      iVar1 = bind(*(int *)(lVar3 + 0x3c),(sockaddr *)local_38,0x14);
      if (iVar1 < 0) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        FUN_00427ff0(2,"%s: bind[PF_PACKET-fd_br_rx]: %s","l2_packet_init_bridge",pcVar5);
      }
      else {
        iVar1 = setsockopt(*(int *)(lVar3 + 0x3c),1,0x1a,local_48,0x10);
        if (iVar1 == 0) {
          FUN_00425dfc(*(undefined4 *)(lVar3 + 0x3c),&LAB_00456388,lVar3,0);
          return lVar3;
        }
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        FUN_00427ff0(2,"l2_packet_linux: setsockopt(SO_ATTACH_FILTER) failed: %s",pcVar5);
      }
      close(*(int *)(lVar3 + 0x3c));
      *(undefined4 *)(lVar3 + 0x3c) = 0xffffffff;
    }
  }
  return lVar3;
}

