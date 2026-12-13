// 功能：功能未能确认；可见对 dbgprintf、strncasecmp 的调用。
// rea decompile_all
// name: FUN_00100aa8
// address: 0x100aa8
// body: available
// range: 0x100aa8-0x100c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f89ed87aa85e53bac3fd2959f7a7e7889d23575e1915a84623b43c42c7b47a6b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00100aa8(long param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  char *__s1;
  size_t sVar4;
  
  dbgprintf("Message will now be parsed by fix AIX Forwarded From parser.\n");
  uVar3 = *(int *)(param_1 + 0x5c) - (int)*(short *)(param_1 + 0x52);
  pcVar2 = (char *)(*(long *)(param_1 + 0x70) + (long)*(short *)(param_1 + 0x52));
  while( true ) {
    if (uVar3 == 0) {
      return 0xfffff790;
    }
    if (*pcVar2 != ' ') break;
    uVar3 = uVar3 - 1;
    pcVar2 = pcVar2 + 1;
  }
  if (uVar3 < 0x2a) {
    return 0xfffff790;
  }
  __s1 = pcVar2 + 0x10;
  iVar1 = strncasecmp(__s1,"Message forwarded from ",0x17);
  if (iVar1 != 0) {
    if (_Debug == 0) {
      return 0xfffff790;
    }
    pcVar2 = "not a AIX message forwarded from mangled log!\n";
LAB_00100b2c:
    dbgprintf(pcVar2);
    return 0xfffff790;
  }
  iVar1 = uVar3 - 0x27;
  sVar4 = (size_t)iVar1;
  memmove(__s1,pcVar2 + 0x27,sVar4);
  __s1[sVar4] = '\n';
  __s1[sVar4 + 1] = '\0';
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -0x17;
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -0x17;
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    if (*__s1 == ' ') {
      if (_Debug == 0) {
        return 0xfffff790;
      }
      pcVar2 = 
      "not a AIX message forwarded from mangled log but similar enough that the preamble has been removed\n"
      ;
      goto LAB_00100b2c;
    }
    if (*__s1 == ':') break;
    __s1 = __s1 + 1;
  }
  sVar4 = (size_t)(iVar1 + -1);
  memmove(__s1,__s1 + 1,sVar4);
  __s1[sVar4] = '\n';
  __s1[sVar4 + 1] = '\0';
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -1;
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
  if (_Debug == 0) {
    return 0xfffff790;
  }
  dbgprintf("pmaixforwardedfrom: new mesage: [%d]\'%s\'\n",iVar1 + -1,
            *(long *)(param_1 + 0x70) + (long)*(short *)(param_1 + 0x52));
  return 0xfffff790;
}

