// 功能：功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_001816b8
// address: 0x1816b8
// body: available
// range: 0x1816b8-0x1818c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x181704 to 0x171f34 FUN_00171f34 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001816b8(long param_1,uint param_2,undefined *param_3,int param_4)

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
LAB_001816ec:
    FUN_00171f34(param_1,pcVar3);
    return;
  }
  if (param_4 < 1) {
    *(uint *)(param_1 + 0x430) = param_2;
    if (param_4 == 0) {
      return;
    }
    param_3 = &UNK_0019f342;
    param_4 = 0x12;
  }
  else if (param_3 == (undefined *)0x0) {
    pcVar3 = "png_set_keep_unknown_chunks: no chunk list";
    goto LAB_001816ec;
  }
  __dest = *(undefined4 **)(param_1 + 0x438);
  uVar5 = *(uint *)(param_1 + 0x434);
  if (__dest == (undefined4 *)0x0) {
    uVar5 = 0;
  }
  if (0x33333333 < param_4 + uVar5) {
    pcVar3 = "png_set_keep_unknown_chunks: too many chunks";
    goto LAB_001816ec;
  }
  if (param_2 == 0) {
    if (uVar5 != 0) goto LAB_001817ec;
LAB_001817a8:
    iVar6 = 0;
  }
  else {
    __dest = (undefined4 *)FUN_00173360(param_1,(param_4 + uVar5) * 5);
    if (uVar5 == 0) {
LAB_001817ec:
      if (__dest == (undefined4 *)0x0) goto LAB_001817a8;
    }
    else {
      memcpy(__dest,*(void **)(param_1 + 0x438),(ulong)(uVar5 * 5));
    }
    for (iVar6 = 0; param_4 != iVar6; iVar6 = iVar6 + 1) {
      for (puVar4 = __dest; puVar4 != (undefined4 *)((long)__dest + (ulong)uVar5 * 5);
          puVar4 = (undefined4 *)((long)puVar4 + 5)) {
        iVar1 = memcmp(puVar4,param_3 + (uint)(iVar6 * 5),4);
        if (iVar1 == 0) goto LAB_0018183c;
      }
      if (param_2 != 0) {
        uVar5 = uVar5 + 1;
        *puVar4 = *(undefined4 *)(param_3 + (uint)(iVar6 * 5));
LAB_0018183c:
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
    if (iVar6 != 0) goto LAB_001817b0;
    if (*(undefined4 **)(param_1 + 0x438) == __dest) goto LAB_001817a8;
    FUN_0017347c(param_1,__dest);
  }
  __dest = (undefined4 *)0x0;
LAB_001817b0:
  *(int *)(param_1 + 0x434) = iVar6;
  if (*(undefined4 **)(param_1 + 0x438) != __dest) {
    if (*(undefined4 **)(param_1 + 0x438) != (undefined4 *)0x0) {
      FUN_0017347c(param_1);
    }
    *(undefined4 **)(param_1 + 0x438) = __dest;
  }
  return;
}

