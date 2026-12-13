// 功能：功能未能确认；可见对 __ctype_b_loc、strdup 的调用。
// rea decompile_all
// name: FUN_00101c7c
// address: 0x101c7c
// body: available
// range: 0x101c7c-0x101d6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5a394bf3da376878c93c357cc3fbc447fb8fa9b40f0a02a4af7e91b3713d7262
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00101c7c(long param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  ushort **ppuVar3;
  undefined8 *__ptr;
  char *pcVar4;
  undefined8 uVar5;
  byte *pbVar6;
  
  ppuVar3 = __ctype_b_loc();
  uVar2 = 0;
  pbVar6 = param_2;
  while (bVar1 = *pbVar6, ((*ppuVar3)[bVar1] >> 0xb & 1) != 0) {
    pbVar6 = pbVar6 + 1;
    uVar2 = ((uint)bVar1 + uVar2 * 10) - 0x30;
  }
  if (uVar2 < 0x10000) {
    __ptr = malloc(0x20);
    if (__ptr != (undefined8 *)0x0) {
      pcVar4 = *(char **)(param_1 + 0x38);
      *__ptr = param_2;
      __ptr[2] = param_1;
      pcVar4 = strdup(pcVar4);
      __ptr[1] = pcVar4;
      if (pcVar4 != (char *)0x0) {
        __ptr[3] = *(undefined8 *)(param_1 + 0x68);
        *(undefined8 **)(param_1 + 0x68) = __ptr;
        goto LAB_00101d34;
      }
      if (_Debug != 0) {
        dbgprintf("strmsrv/addNewLstnPort: OOM in strdup()\n");
      }
      free(__ptr);
    }
    uVar5 = 0xfffffffa;
  }
  else {
    (*DAT_001134c8)(0,0xffffffff,"Invalid STRM listen port %s - ignored.\n",param_2);
LAB_00101d34:
    uVar5 = 0;
  }
  return uVar5;
}

