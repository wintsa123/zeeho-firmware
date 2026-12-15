// 功能：功能未能确认；可见对 read、__errno_location 的调用。
// rea decompile_all
// name: FUN_0010b0a8
// address: 0x10b0a8
// body: available
// range: 0x10b0a8-0x10b2df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b0a8(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  ssize_t sVar5;
  int *piVar6;
  
  if ((-1 < (int)DAT_0013c158) && (DAT_00147cc0 == 0)) {
    uVar2 = DAT_0013c158 + 0x3f;
    if (-1 < (int)DAT_0013c158) {
      uVar2 = DAT_0013c158;
    }
    uVar1 = DAT_0013c158 & 0x3f;
    if (-1 < (int)-DAT_0013c158) {
      uVar1 = -(-DAT_0013c158 & 0x3f);
    }
    if ((*(ulong *)(param_2 + (long)((int)uVar2 >> 6) * 8) & 1L << ((ulong)uVar1 & 0x3f)) != 0) {
      FUN_0011892c();
      cVar3 = FUN_001172d0(PTR_DAT_0013c128);
      if (cVar3 != '\0') {
        uVar2 = DAT_0013c158 + 0x3f;
        if (-1 < (int)DAT_0013c158) {
          uVar2 = DAT_0013c158;
        }
        uVar1 = DAT_0013c158 & 0x3f;
        if (-1 < (int)-DAT_0013c158) {
          uVar1 = -(-DAT_0013c158 & 0x3f);
        }
        *(ulong *)(param_2 + (long)((int)uVar2 >> 6) * 8) =
             *(ulong *)(param_2 + (long)((int)uVar2 >> 6) * 8) & ~(1L << ((ulong)uVar1 & 0x3f));
      }
    }
    uVar2 = DAT_0013c158 + 0x3f;
    if (-1 < (int)DAT_0013c158) {
      uVar2 = DAT_0013c158;
    }
    uVar1 = DAT_0013c158 & 0x3f;
    if (-1 < (int)-DAT_0013c158) {
      uVar1 = -(-DAT_0013c158 & 0x3f);
    }
    if ((*(ulong *)(param_1 + (long)((int)uVar2 >> 6) * 8) & 1L << ((ulong)uVar1 & 0x3f)) != 0) {
      sVar5 = read(DAT_0013c158,&DAT_00150178,0x400);
      iVar4 = (int)sVar5;
      if ((iVar4 < 1) || (DAT_00150578 == (code *)0x0)) {
        if (iVar4 < 0) {
          FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125f58,"SerialPort");
          piVar6 = __errno_location();
          FUN_00105fdc("read error: error code %d\n",*piVar6);
          piVar6 = __errno_location();
          DAT_00147cc0 = *piVar6;
        }
      }
      else {
        (*DAT_00150578)(&DAT_00150178,(long)iVar4);
      }
    }
  }
  return;
}

