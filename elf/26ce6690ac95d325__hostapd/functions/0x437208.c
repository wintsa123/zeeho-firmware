// 功能：功能未能确认；可见对 strstr、atoi 的调用。
// rea decompile_all
// name: FUN_00437208
// address: 0x437208
// body: available
// range: 0x437208-0x43738f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00437208(long param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  code *pcVar4;
  long lVar5;
  char local_30;
  undefined1 uStack_2f;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 local_28;
  int local_26;
  undefined4 uStack_22;
  undefined2 local_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 local_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined8 uStack_e;
  undefined4 local_6;
  undefined2 local_2;
  
  FUN_00428244(*(undefined8 *)(param_1 + 0x948),2,"CTRL_IFACE DEAUTHENTICATE %s",param_2);
  iVar1 = FUN_00426a44(param_2,&local_30);
  if (iVar1 == 0) {
    pcVar3 = strstr(param_2," reason=");
    if (pcVar3 == (char *)0x0) {
      uVar2 = 2;
    }
    else {
      uVar2 = atoi(pcVar3 + 8);
      uVar2 = uVar2 & 0xffff;
    }
    pcVar3 = strstr(param_2," test=");
    if (pcVar3 == (char *)0x0) {
      pcVar3 = strstr(param_2," tx=0");
      if (pcVar3 == (char *)0x0) {
        FUN_0041459c(param_1,&local_30,uVar2);
      }
      else {
        FUN_004367fc(param_1,&local_30);
      }
      lVar5 = FUN_00418690(param_1,&local_30);
      if (lVar5 != 0) {
        FUN_00419208(param_1,lVar5,uVar2);
        return 0;
      }
      if (local_30 == -1) {
        FUN_00419fc8(param_1);
        return 0;
      }
      return 0;
    }
    lVar5 = *(long *)(param_1 + 0x938);
    if ((lVar5 != 0) &&
       (pcVar4 = *(code **)(*(long *)(param_1 + 0x930) + 0x270), pcVar4 != (code *)0x0)) {
      iVar1 = atoi(pcVar3 + 6);
      local_6 = 0;
      local_2 = 0;
      uStack_12 = 0;
      uStack_e = 0;
      local_28 = 0xc0;
      _local_26 = CONCAT44(CONCAT22(uStack_2c,uStack_2e),
                           CONCAT22(uStack_2e,CONCAT11(uStack_2f,local_30)) << 0x10);
      local_1e = (undefined2)*(undefined4 *)(param_1 + 0x1d);
      uStack_1c = (undefined2)*(undefined4 *)(param_1 + 0x1f);
      uStack_1a = (undefined2)((uint)*(undefined4 *)(param_1 + 0x1f) >> 0x10);
      uStack_10 = (undefined2)uVar2;
      local_18 = local_1e;
      uStack_16 = uStack_1c;
      uStack_14 = uStack_1a;
      iVar1 = (*pcVar4)(lVar5,&local_28,0x1a,iVar1);
      return iVar1 >> 0x1f;
    }
  }
  return -1;
}

