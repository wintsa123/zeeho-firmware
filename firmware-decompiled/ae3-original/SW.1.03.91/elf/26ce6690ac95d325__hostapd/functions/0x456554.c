// 功能：功能未能确认；可见对 SUB42、sendto 的调用。
// rea decompile_all
// name: FUN_00456554
// address: 0x456554
// body: available
// range: 0x456554-0x45663b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00456554(int *param_1,undefined4 *param_2,uint param_3,void *param_4,size_t param_5)

{
  ulong uVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  ulong uVar5;
  sockaddr local_18;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  if (param_1 == (int *)0x0) {
    uVar5 = 0xffffffff;
  }
  else {
    if (param_1[0xe] == 0) {
      local_18.sa_family = 0x11;
      local_18.sa_data._2_4_ = param_1[6];
      local_18.sa_data._0_2_ = (ushort)(param_3 >> 8) & 0xff | (ushort)((param_3 & 0xff) << 8);
      local_18.sa_data[6] = '\0';
      local_18.sa_data[7] = '\0';
      local_18.sa_data[8] = '\0';
      local_18.sa_data[9] = '\x06';
      local_18.sa_data._10_2_ = SUB42(*param_2,0);
      uStack_6 = 0;
      local_18.sa_data._12_2_ = SUB42(*(undefined4 *)((long)param_2 + 2),0);
      uStack_8 = (undefined2)((uint)*(undefined4 *)((long)param_2 + 2) >> 0x10);
      uVar1 = sendto(*param_1,param_4,param_5,0,&local_18,0x14);
      uVar5 = uVar1 & 0xffffffff;
      if (-1 < (int)uVar1) {
        return uVar5;
      }
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      pcVar4 = "l2_packet_send - sendto: %s";
    }
    else {
      uVar1 = send(*param_1,param_4,param_5,0);
      uVar5 = uVar1 & 0xffffffff;
      if (-1 < (int)uVar1) {
        return uVar5;
      }
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      pcVar4 = "l2_packet_send - send: %s";
    }
    FUN_00427ff0(5,pcVar4,pcVar3);
  }
  return uVar5;
}

