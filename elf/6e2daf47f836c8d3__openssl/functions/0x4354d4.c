// 功能：功能未能确认；可见对 __ctype_b_loc、OPENSSL_hexchar2int 的调用。
// rea decompile_all
// name: FUN_004354d4
// address: 0x4354d4
// body: available
// range: 0x4354d4-0x4355f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004354d4(long param_1,char *param_2)

{
  int iVar1;
  ushort **ppuVar2;
  size_t sVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  char *local_1008;
  char acStack_1000 [4096];
  
  ppuVar2 = __ctype_b_loc();
  lVar8 = 0;
  iVar7 = 0;
  do {
    if (((*ppuVar2)[*(byte *)(param_1 + lVar8)] >> 0xc & 1) == 0) {
      return 0xffffffff;
    }
    iVar1 = OPENSSL_hexchar2int();
    lVar8 = lVar8 + 1;
    iVar7 = iVar1 + iVar7 * 0x10;
  } while (lVar8 != 8);
  if (*(char *)(param_1 + 8) == '.') {
    iVar1 = strncasecmp("r",(char *)(param_1 + 9),1);
    sVar3 = strlen((&PTR_s__004607a8_0x97_004676a8)[(int)(uint)(iVar1 == 0)]);
    uVar4 = strtoul((char *)(param_1 + ((int)sVar3 + 9)),&local_1008,10);
    if (*local_1008 == '\0') {
      uVar5 = readlink(param_2,acStack_1000,0x1000);
      if (uVar5 < 0x1000) {
        acStack_1000[uVar5] = '\0';
        uVar6 = FUN_0043528c((uint)(iVar1 == 0),iVar7,acStack_1000,0,0,uVar4 & 0xffffffff);
        return uVar6;
      }
    }
  }
  return 0xffffffff;
}

