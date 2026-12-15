// 功能：功能未能确认；可见对 uname、__errno_location 的调用。
// rea decompile_all
// name: FUN_00101ef4
// address: 0x101ef4
// body: available
// range: 0x101ef4-0x101fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 666823c1cd45f396583f0e74d28771c6fc68551ae700d0a4eac6010b229eba2d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00101ef4(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  char *param0;
  char *pcVar4;
  uint local_58c;
  utsname uStack_588;
  uint local_400 [256];
  
  if (DAT_00115460 == 0) {
    DAT_00115460 = 1;
    iVar2 = uname(&uStack_588);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      param0 = (char *)rs_strerror_r(*piVar3,local_400,0x400);
      pcVar4 = "uname: %s\r\n";
    }
    else {
      param0 = uStack_588.release;
      iVar2 = sscanf(param0,"%u.%u",&local_58c,local_400);
      if (iVar2 == 2) {
        if ((2 < local_58c) || ((local_58c == 2 && (4 < local_400[0])))) {
          DAT_00115464 = 1;
        }
        goto LAB_00101fcc;
      }
      pcVar4 = "uname: unexpected release \'%s\'\r\n";
    }
    dbgprintf(pcVar4,param0);
    bVar1 = true;
  }
  else {
LAB_00101fcc:
    bVar1 = DAT_00115464 == 0;
  }
  return bVar1;
}

