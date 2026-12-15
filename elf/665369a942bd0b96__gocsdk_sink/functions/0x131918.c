// 功能：发送 oob_data。
// rea decompile_all
// name: send_oob_data
// address: 0x131918
// body: available
// range: 0x131918-0x131b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x131b68 to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void send_oob_data(void)

{
  byte *pbVar1;
  char *__src;
  size_t sVar2;
  long lVar3;
  byte local_8f0 [16];
  undefined8 local_8e0 [2];
  byte local_8d0 [16];
  undefined8 local_8c0 [2];
  char local_8b0 [40];
  char local_888 [40];
  char local_860 [40];
  char local_838 [16];
  undefined8 local_828;
  undefined8 uStack_820;
  undefined1 local_818;
  char acStack_810 [2056];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  local_888[0] = '\0';
  local_888[1] = '\0';
  local_888[2] = '\0';
  local_888[3] = '\0';
  local_888[4] = '\0';
  local_888[5] = '\0';
  local_888[6] = '\0';
  local_888[7] = '\0';
  local_888[8] = '\0';
  local_888[9] = '\0';
  local_888[10] = '\0';
  local_888[0xb] = '\0';
  local_888[0xc] = '\0';
  local_888[0xd] = '\0';
  local_888[0xe] = '\0';
  local_888[0xf] = '\0';
  local_888[0x10] = '\0';
  local_888[0x11] = '\0';
  local_888[0x12] = '\0';
  local_888[0x13] = '\0';
  local_888[0x14] = '\0';
  local_888[0x15] = '\0';
  local_888[0x16] = '\0';
  local_888[0x17] = '\0';
  local_888[0x18] = '\0';
  local_888[0x19] = '\0';
  local_888[0x1a] = '\0';
  local_888[0x1b] = '\0';
  local_888[0x1c] = '\0';
  local_888[0x1d] = '\0';
  local_888[0x1e] = '\0';
  local_888[0x1f] = '\0';
  local_8f0[0] = 0;
  local_8f0[1] = 0;
  local_8f0[2] = 0;
  local_8f0[3] = 0;
  local_8f0[4] = 0;
  local_8f0[5] = 0;
  local_8f0[6] = 0;
  local_8f0[7] = 0;
  local_8f0[8] = 0;
  local_8f0[9] = 0;
  local_8f0[10] = 0;
  local_8f0[0xb] = 0;
  local_8f0[0xc] = 0;
  local_8f0[0xd] = 0;
  local_8f0[0xe] = 0;
  local_8f0[0xf] = 0;
  local_860[0x10] = '\0';
  local_860[0x11] = '\0';
  local_860[0x12] = '\0';
  local_860[0x13] = '\0';
  local_860[0x14] = '\0';
  local_860[0x15] = '\0';
  local_860[0x16] = '\0';
  local_860[0x17] = '\0';
  local_860[0x18] = '\0';
  local_860[0x19] = '\0';
  local_860[0x1a] = '\0';
  local_860[0x1b] = '\0';
  local_860[0x1c] = '\0';
  local_860[0x1d] = '\0';
  local_860[0x1e] = '\0';
  local_860[0x1f] = '\0';
  local_8b0[0x20] = 0;
  local_8e0[0] = 0;
  local_8e0[1] = 0;
  local_8d0[0] = 0;
  local_8d0[1] = 0;
  local_8d0[2] = 0;
  local_8d0[3] = 0;
  local_8d0[4] = 0;
  local_8d0[5] = 0;
  local_8d0[6] = 0;
  local_8d0[7] = 0;
  local_8d0[8] = 0;
  local_8d0[9] = 0;
  local_8d0[10] = 0;
  local_8d0[0xb] = 0;
  local_8d0[0xc] = 0;
  local_8d0[0xd] = 0;
  local_8d0[0xe] = 0;
  local_8d0[0xf] = 0;
  local_838[0] = '\0';
  local_838[1] = '\0';
  local_838[2] = '\0';
  local_838[3] = '\0';
  local_838[4] = '\0';
  local_838[5] = '\0';
  local_838[6] = '\0';
  local_838[7] = '\0';
  local_838[8] = '\0';
  local_838[9] = '\0';
  local_838[10] = '\0';
  local_838[0xb] = '\0';
  local_838[0xc] = '\0';
  local_838[0xd] = '\0';
  local_838[0xe] = '\0';
  local_838[0xf] = '\0';
  local_888[0x20] = 0;
  local_8c0[0] = 0;
  local_8c0[1] = 0;
  local_8b0[0] = '\0';
  local_8b0[1] = '\0';
  local_8b0[2] = '\0';
  local_8b0[3] = '\0';
  local_8b0[4] = '\0';
  local_8b0[5] = '\0';
  local_8b0[6] = '\0';
  local_8b0[7] = '\0';
  local_8b0[8] = '\0';
  local_8b0[9] = '\0';
  local_8b0[10] = '\0';
  local_8b0[0xb] = '\0';
  local_8b0[0xc] = '\0';
  local_8b0[0xd] = '\0';
  local_8b0[0xe] = '\0';
  local_8b0[0xf] = '\0';
  local_828 = 0;
  uStack_820 = 0;
  local_8b0[0x10] = '\0';
  local_8b0[0x11] = '\0';
  local_8b0[0x12] = '\0';
  local_8b0[0x13] = '\0';
  local_8b0[0x14] = '\0';
  local_8b0[0x15] = '\0';
  local_8b0[0x16] = '\0';
  local_8b0[0x17] = '\0';
  local_8b0[0x18] = '\0';
  local_8b0[0x19] = '\0';
  local_8b0[0x1a] = '\0';
  local_8b0[0x1b] = '\0';
  local_8b0[0x1c] = '\0';
  local_8b0[0x1d] = '\0';
  local_8b0[0x1e] = '\0';
  local_8b0[0x1f] = '\0';
  local_860[0] = '\0';
  local_860[1] = '\0';
  local_860[2] = '\0';
  local_860[3] = '\0';
  local_860[4] = '\0';
  local_860[5] = '\0';
  local_860[6] = '\0';
  local_860[7] = '\0';
  local_860[8] = '\0';
  local_860[9] = '\0';
  local_860[10] = '\0';
  local_860[0xb] = '\0';
  local_860[0xc] = '\0';
  local_860[0xd] = '\0';
  local_860[0xe] = '\0';
  local_860[0xf] = '\0';
  local_860[0x20] = 0;
  local_818 = 0;
  gap_sc_get_local_oob_data(local_8f0,local_8e0,local_8d0,local_8c0,&local_828,0);
  lVar3 = 0;
  print_hex("send_oob_datac192:",local_8f0,0x10);
  print_hex("send_oob_datar192:",local_8e0,0x10);
  print_hex("send_oob_datac256:",local_8d0,0x10);
  print_hex("send_oob_datar256:",local_8c0,0x10);
  do {
    sVar2 = strlen(local_8b0);
    sprintf(local_8b0 + sVar2,"%02X",(ulong)local_8f0[lVar3]);
    sVar2 = strlen(local_888);
    sprintf(local_888 + sVar2,"%02X",(ulong)*(byte *)((long)local_8e0 + lVar3));
    sVar2 = strlen(local_860);
    sprintf(local_860 + sVar2,"%02X",(ulong)local_8d0[lVar3]);
    sVar2 = strlen(local_838);
    pbVar1 = (byte *)((long)local_8c0 + lVar3);
    lVar3 = lVar3 + 1;
    sprintf(local_838 + sVar2,"%02X",(ulong)*pbVar1);
    __src = DAT_0029c438;
  } while (lVar3 != 0x10);
  if ((DAT_0029c438 != (char *)0x0) && (*DAT_0029c438 != '\0')) {
    memset(acStack_810,0,0x802);
    strcpy(acStack_810,__src);
    FUN_0012cb4c(acStack_810,&LAB_00207e18,local_8b0);
    FUN_0012cb4c(acStack_810,&LAB_00207e20,local_888);
    FUN_0012cb4c(acStack_810,&DAT_00207e28,local_860);
    FUN_0012cb4c(acStack_810,&DAT_00207e30,local_838);
    FUN_00128824(acStack_810);
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

