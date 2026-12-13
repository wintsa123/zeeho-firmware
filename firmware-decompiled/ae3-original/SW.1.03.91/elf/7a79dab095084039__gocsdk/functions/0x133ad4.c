// 功能：功能未能确认；可见对 str_to_addr、get_remote_device_cod_fromfile 的调用。
// rea decompile_all
// name: FUN_00133ad4
// address: 0x133ad4
// body: available
// range: 0x133ad4-0x133c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x133c64 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00133ad4(undefined4 param_1,char *param_2,undefined8 param_3)

{
  char *__dest;
  char *__src;
  uint uVar1;
  undefined8 local_8a8;
  char acStack_8a0 [16];
  char local_890 [2184];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  local_890[0] = '\0';
  local_890[1] = '\0';
  local_890[2] = '\0';
  local_890[3] = '\0';
  local_890[4] = '\0';
  local_890[5] = '\0';
  local_890[6] = '\0';
  local_890[7] = '\0';
  local_890[8] = '\0';
  local_890[9] = '\0';
  local_890[10] = '\0';
  local_890[0xb] = '\0';
  local_890[0xc] = '\0';
  local_890[0xd] = '\0';
  local_890[0xe] = '\0';
  local_890[0xf] = '\0';
  local_890[0x10] = '\0';
  local_890[0x11] = '\0';
  local_890[0x12] = '\0';
  local_890[0x13] = '\0';
  local_890[0x14] = '\0';
  local_890[0x15] = '\0';
  local_890[0x16] = '\0';
  local_890[0x17] = '\0';
  local_890[0x18] = '\0';
  local_890[0x19] = '\0';
  local_890[0x1a] = '\0';
  local_890[0x1b] = '\0';
  local_890[0x1c] = '\0';
  local_890[0x1d] = '\0';
  local_890[0x1e] = '\0';
  local_890[0x1f] = '\0';
  local_890[0x20] = '\0';
  local_890[0x21] = '\0';
  local_890[0x22] = '\0';
  local_890[0x23] = '\0';
  local_890[0x24] = '\0';
  local_890[0x25] = '\0';
  local_890[0x26] = '\0';
  local_890[0x27] = '\0';
  local_890[0x28] = '\0';
  local_890[0x29] = '\0';
  local_890[0x2a] = '\0';
  local_890[0x2b] = '\0';
  local_890[0x2c] = '\0';
  local_890[0x2d] = '\0';
  local_890[0x2e] = '\0';
  local_890[0x2f] = '\0';
  local_890[0x30] = '\0';
  local_890[0x31] = '\0';
  local_890[0x32] = '\0';
  local_890[0x33] = '\0';
  local_890[0x34] = '\0';
  local_890[0x35] = '\0';
  local_890[0x36] = '\0';
  local_890[0x37] = '\0';
  local_890[0x38] = '\0';
  local_890[0x39] = '\0';
  local_890[0x3a] = '\0';
  local_890[0x3b] = '\0';
  local_890[0x3c] = '\0';
  local_890[0x3d] = '\0';
  local_890[0x3e] = '\0';
  local_890[0x3f] = '\0';
  local_890[0x40] = '\0';
  local_890[0x41] = '\0';
  local_890[0x42] = '\0';
  local_890[0x43] = '\0';
  local_890[0x44] = '\0';
  local_890[0x45] = '\0';
  local_890[0x46] = '\0';
  local_890[0x47] = '\0';
  local_890[0x48] = '\0';
  local_890[0x49] = '\0';
  local_890[0x4a] = '\0';
  local_890[0x4b] = '\0';
  local_890[0x4c] = '\0';
  local_890[0x4d] = '\0';
  local_890[0x4e] = '\0';
  local_890[0x4f] = '\0';
  local_890[0x50] = '\0';
  local_890[0x51] = '\0';
  local_890[0x52] = '\0';
  local_890[0x53] = '\0';
  local_890[0x54] = '\0';
  local_890[0x55] = '\0';
  local_890[0x56] = '\0';
  local_890[0x57] = '\0';
  local_890[0x58] = '\0';
  local_890[0x59] = '\0';
  local_890[0x5a] = '\0';
  local_890[0x5b] = '\0';
  local_890[0x5c] = '\0';
  local_890[0x5d] = '\0';
  local_890[0x5e] = '\0';
  local_890[0x5f] = '\0';
  local_890[0x60] = '\0';
  local_890[0x61] = '\0';
  local_890[0x62] = '\0';
  local_890[99] = '\0';
  local_890[100] = '\0';
  local_890[0x65] = '\0';
  local_890[0x66] = '\0';
  local_890[0x67] = '\0';
  local_890[0x68] = '\0';
  local_890[0x69] = '\0';
  local_890[0x6a] = '\0';
  local_890[0x6b] = '\0';
  local_890[0x6c] = '\0';
  local_890[0x6d] = '\0';
  local_890[0x6e] = '\0';
  local_890[0x6f] = '\0';
  local_890[0x70] = '\0';
  local_890[0x71] = '\0';
  local_890[0x72] = '\0';
  local_890[0x73] = '\0';
  local_890[0x74] = '\0';
  local_890[0x75] = '\0';
  local_890[0x76] = '\0';
  local_890[0x77] = '\0';
  local_890[0x78] = '\0';
  local_890[0x79] = '\0';
  local_890[0x7a] = '\0';
  local_890[0x7b] = '\0';
  local_890[0x7c] = '\0';
  local_890[0x7d] = '\0';
  local_890[0x7e] = '\0';
  local_890[0x7f] = '\0';
  local_8a8 = 0;
  str_to_addr(&local_8a8,param_3,&__stack_chk_guard,0);
  uVar1 = get_remote_device_cod_fromfile(local_8a8);
  if (uVar1 == 0) {
    uVar1 = 0x5a020c;
  }
  snprintf(acStack_8a0,0xc,"%06X",(ulong)uVar1);
  if (*param_2 == '\0') {
    read_name_by_addr(&local_8a8,local_890,0x80);
  }
  else {
    strcpy(local_890,param_2);
  }
  __src = _DAT_00276448;
  if ((_DAT_00276448 != (char *)0x0) && (*_DAT_00276448 != '\0')) {
    __dest = local_890 + 0x80;
    memset(__dest,0,0x802);
    strcpy(__dest,__src);
    FUN_0012bc30(__dest,&LAB_002025e8,param_1);
    FUN_0012c4cc(__dest,&LAB_00202950,local_890);
    FUN_0012c4cc(__dest,&DAT_002024e8,param_3);
    FUN_0012c4cc(__dest,&DAT_00202f00,acStack_8a0);
    FUN_00127fb8(__dest);
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

