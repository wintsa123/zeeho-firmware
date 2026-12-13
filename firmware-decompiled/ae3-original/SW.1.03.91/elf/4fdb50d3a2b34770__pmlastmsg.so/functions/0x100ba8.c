// 功能：功能未能确认；可见对 dbgprintf、strncasecmp 的调用。
// rea decompile_all
// name: FUN_00100ba8
// address: 0x100ba8
// body: available
// range: 0x100ba8-0x100cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42e54fb14b64b51495344f284aef61f51a971ea63d6da4a385b81dfd4c9eaeb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00100ba8(long param_1)

{
  int iVar1;
  ushort **ppuVar2;
  char *__s1;
  byte *__s1_00;
  uint uVar3;
  
  dbgprintf("Message will now be parsed by \"last message repated n times\" parser.\n");
  uVar3 = *(int *)(param_1 + 0x5c) - (int)*(short *)(param_1 + 0x52);
  __s1 = (char *)(*(long *)(param_1 + 0x70) + (long)*(short *)(param_1 + 0x52));
  while( true ) {
    if (uVar3 == 0) {
      return 0xfffff790;
    }
    if (*__s1 != ' ') break;
    uVar3 = uVar3 - 1;
    __s1 = __s1 + 1;
  }
  if (uVar3 < 0x1d) {
    return 0xfffff790;
  }
  iVar1 = strncasecmp(__s1,"last message repeated ",0x16);
  if (iVar1 != 0) {
    return 0xfffff790;
  }
  ppuVar2 = __ctype_b_loc();
  iVar1 = uVar3 - 0x16;
  __s1_00 = (byte *)(__s1 + 0x16);
  while (((*ppuVar2)[*__s1_00] >> 0xb & 1) != 0) {
    __s1_00 = __s1_00 + 1;
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) {
      return 0xfffff790;
    }
  }
  if (iVar1 != 6) {
    return 0xfffff790;
  }
  iVar1 = strncasecmp((char *)__s1_00," times",6);
  if (iVar1 != 0) {
    return 0xfffff790;
  }
  if (_Debug != 0) {
    dbgprintf("pmlastmsg detected a \"last message repeated n times\" message\n");
  }
  setProtocolVersion(param_1,0);
  *(undefined8 *)(param_1 + 0x124) = *(undefined8 *)(param_1 + 0x110);
  *(undefined8 *)(param_1 + 300) = *(undefined8 *)(param_1 + 0x118);
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x120);
  MsgSetMSGoffs(param_1,*(undefined2 *)(param_1 + 0x52));
  MsgSetTAG(param_1,"",0);
  return 0;
}

