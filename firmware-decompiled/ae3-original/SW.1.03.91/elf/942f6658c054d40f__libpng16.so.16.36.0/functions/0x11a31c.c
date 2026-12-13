// 功能：功能未能确认；可见对 png_malloc、memcpy 的调用。
// rea decompile_all
// name: png_set_keep_unknown_chunks
// address: 0x11a31c
// body: available
// range: 0x11a31c-0x11a527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11a368 to 0x1098cc FUN_001098cc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void png_set_keep_unknown_chunks(long param_1,uint param_2,undefined *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *__dest;
  uint uVar5;
  int iVar6;
  
  if (param_1 == 0) {
    return;
  }
  if (3 < param_2) {
    pcVar3 = "png_set_keep_unknown_chunks: invalid keep";
LAB_0011a350:
    FUN_001098cc(param_1,pcVar3);
    return;
  }
  if (param_4 < 1) {
    *(uint *)(param_1 + 0x438) = param_2;
    if (param_4 == 0) {
      return;
    }
    param_3 = &UNK_00122af7;
    param_4 = 0x12;
  }
  else if (param_3 == (undefined *)0x0) {
    pcVar3 = "png_set_keep_unknown_chunks: no chunk list";
    goto LAB_0011a350;
  }
  __dest = *(undefined4 **)(param_1 + 0x440);
  uVar5 = *(uint *)(param_1 + 0x43c);
  if (__dest == (undefined4 *)0x0) {
    uVar5 = 0;
  }
  if (0x33333333 < param_4 + uVar5) {
    pcVar3 = "png_set_keep_unknown_chunks: too many chunks";
    goto LAB_0011a350;
  }
  if (param_2 == 0) {
    if (uVar5 != 0) goto LAB_0011a450;
LAB_0011a40c:
    iVar6 = 0;
  }
  else {
    __dest = (undefined4 *)png_malloc(param_1,(param_4 + uVar5) * 5);
    if (uVar5 == 0) {
LAB_0011a450:
      if (__dest == (undefined4 *)0x0) goto LAB_0011a40c;
    }
    else {
      memcpy(__dest,*(void **)(param_1 + 0x440),(ulong)(uVar5 * 5));
    }
    for (iVar6 = 0; param_4 != iVar6; iVar6 = iVar6 + 1) {
      for (puVar4 = __dest; puVar4 != (undefined4 *)((long)__dest + (ulong)uVar5 * 5);
          puVar4 = (undefined4 *)((long)puVar4 + 5)) {
        iVar1 = memcmp(puVar4,param_3 + (uint)(iVar6 * 5),4);
        if (iVar1 == 0) goto LAB_0011a4a0;
      }
      if (param_2 != 0) {
        uVar5 = uVar5 + 1;
        *puVar4 = *(undefined4 *)(param_3 + (uint)(iVar6 * 5));
LAB_0011a4a0:
        *(char *)(puVar4 + 1) = (char)param_2;
      }
    }
    iVar6 = 0;
    puVar4 = __dest;
    for (puVar2 = __dest; puVar2 != (undefined4 *)((long)__dest + (ulong)uVar5 * 5);
        puVar2 = (undefined4 *)((long)puVar2 + 5)) {
      if (*(char *)(puVar2 + 1) != '\0') {
        if (puVar2 != puVar4) {
          *puVar4 = *puVar2;
          *(undefined4 *)((long)puVar4 + 1) = *(undefined4 *)((long)puVar2 + 1);
        }
        puVar4 = (undefined4 *)((long)puVar4 + 5);
        iVar6 = iVar6 + 1;
      }
    }
    if (iVar6 != 0) goto LAB_0011a414;
    if (*(undefined4 **)(param_1 + 0x440) == __dest) goto LAB_0011a40c;
    png_free(param_1,__dest);
  }
  __dest = (undefined4 *)0x0;
LAB_0011a414:
  *(int *)(param_1 + 0x43c) = iVar6;
  if (*(undefined4 **)(param_1 + 0x440) != __dest) {
    if (*(undefined4 **)(param_1 + 0x440) != (undefined4 *)0x0) {
      png_free(param_1);
    }
    *(undefined4 **)(param_1 + 0x440) = __dest;
  }
  return;
}

