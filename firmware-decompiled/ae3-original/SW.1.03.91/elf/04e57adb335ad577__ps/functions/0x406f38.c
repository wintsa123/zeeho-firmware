// 功能：功能未能确认；可见对 strlen、strdup 的调用。
// rea decompile_all
// name: FUN_00406f38
// address: 0x406f38
// body: available
// range: 0x406f38-0x40708b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 162e88421910a463e0d8cdcfefd0603815817e5b8212dd9bf58990868ce6f959
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00406f38(char *param_1,code *param_2)

{
  bool bVar1;
  undefined8 *__ptr;
  size_t sVar2;
  void *pvVar3;
  byte *__ptr_00;
  ulong uVar4;
  char *pcVar5;
  byte *pbVar6;
  ulong uVar7;
  char *pcVar8;
  
  __ptr = malloc(0x18);
  sVar2 = strlen(param_1);
  pvVar3 = malloc(sVar2 << 6);
  __ptr[1] = pvVar3;
  *(undefined4 *)(__ptr + 2) = 0;
  __ptr_00 = (byte *)strdup(param_1);
  bVar1 = true;
  uVar4 = 0;
  pbVar6 = __ptr_00;
  do {
    if ((*pbVar6 < 0x2d) && ((1L << ((ulong)*pbVar6 & 0x3f) & 0x100100000201U) != 0)) {
      if (bVar1) goto LAB_00407068;
      bVar1 = true;
    }
    else if (bVar1) {
      uVar4 = (ulong)((int)uVar4 + 1);
      bVar1 = false;
    }
    pbVar6 = pbVar6 + 1;
  } while (*pbVar6 != 0);
  if (bVar1) {
LAB_00407068:
    pcVar8 = "improper list";
LAB_00407070:
    free(__ptr_00);
    free((void *)__ptr[1]);
    free(__ptr);
  }
  else {
    uVar7 = -(uVar4 >> 0x1f) & 0xffffffc000000000 | uVar4 << 6;
    *(int *)(__ptr + 2) = (int)uVar4;
    pbVar6 = __ptr_00;
    while (uVar7 != 0) {
      pcVar5 = strpbrk((char *)pbVar6," ,\t");
      if (pcVar5 != (char *)0x0) {
        *pcVar5 = '\0';
      }
      uVar7 = uVar7 - 0x40;
      pcVar8 = (char *)(*param_2)(pbVar6,__ptr[1] + uVar7);
      if (pcVar8 != (char *)0x0) goto LAB_00407070;
      pbVar6 = (byte *)(pcVar5 + 1);
    }
    free(__ptr_00);
    pcVar8 = (char *)0x0;
    *__ptr = DAT_00422340;
    DAT_00422340 = __ptr;
  }
  return pcVar8;
}

