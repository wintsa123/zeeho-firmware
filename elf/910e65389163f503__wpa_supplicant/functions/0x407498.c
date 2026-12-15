// 功能：功能未能确认；可见对 memcmp、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_00407498
// address: 0x407498
// body: available
// range: 0x407498-0x4075bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00407498(undefined8 param_1,undefined1 *param_2)

{
  byte *pbVar1;
  undefined1 uVar2;
  int iVar3;
  void *__s1;
  ushort **ppuVar4;
  ulong uVar5;
  ulong uVar6;
  byte *local_8;
  
  local_8 = (byte *)0x0;
  uVar5 = 0;
  do {
    uVar6 = uVar5 & 0xffffffff;
    __s1 = (void *)FUN_004159cc(param_1,&DAT_004f399f,&local_8);
    pbVar1 = local_8;
    if (__s1 == (void *)0x0) break;
    if (uVar5 == 2) {
      FUN_004161dc(5,"P2PS: CPT name list is too long, expected up to %d names",2);
      goto LAB_00407510;
    }
    if ((long)local_8 - (long)__s1 != 3) {
LAB_004075a4:
      FUN_004161dc(5,"P2PS: Unsupported CPT name \'%s\'",__s1);
LAB_00407510:
      *param_2 = 0;
      return 0xffffffff;
    }
    iVar3 = memcmp(__s1,&DAT_004f397b,3);
    if (iVar3 == 0) {
      uVar2 = 1;
    }
    else {
      iVar3 = memcmp(__s1,"MAC",3);
      if (iVar3 != 0) goto LAB_004075a4;
      uVar2 = 2;
    }
    param_2[uVar5] = uVar2;
    uVar6 = (ulong)((int)uVar5 + 1);
    uVar5 = uVar5 + 1;
    ppuVar4 = __ctype_b_loc();
  } while (((*ppuVar4)[*pbVar1] & 1) == 0);
  param_2[uVar6] = 0;
  return 0;
}

