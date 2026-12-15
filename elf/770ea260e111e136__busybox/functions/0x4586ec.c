// 功能：功能未能确认；可见对 read、memmove 的调用。
// rea decompile_all
// name: FUN_004586ec
// address: 0x4586ec
// body: available
// range: 0x4586ec-0x4588c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x458778 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_004586ec(long param_1)

{
  long __offset;
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  ssize_t sVar4;
  char *pcVar5;
  ulong uVar6;
  size_t sVar7;
  code *pcVar8;
  undefined8 *puVar9;
  char local_40;
  char local_3f [15];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [6];
  undefined1 auStack_1e [6];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [10];
  char local_6;
  char local_5;
  
  puVar9 = *(undefined8 **)(param_1 + 0x28);
  sVar4 = read(*(int *)(param_1 + 4),&local_40,0x3c);
  if (sVar4 != 0x3c) {
    return 1;
  }
  if (local_40 == '\n') {
    memmove(&local_40,local_3f,0x3b);
    local_5 = FUN_004842c0(*(undefined4 *)(param_1 + 4));
    *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + 1;
  }
  *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + 0x3c;
  if ((local_6 == '`') && (local_5 == '\n')) {
    uVar6 = FUN_004586bc(auStack_10,10,10);
    puVar9[2] = uVar6 & 0xffffffff;
    if (local_40 != '/') {
      uVar3 = FUN_004586bc(auStack_18,8);
      *(undefined4 *)(puVar9 + 4) = uVar3;
      uVar3 = FUN_004586bc(auStack_1e,10,6);
      *(undefined4 *)((long)puVar9 + 0x1c) = uVar3;
      uVar3 = FUN_004586bc(auStack_24,10,6);
      *(undefined4 *)(puVar9 + 3) = uVar3;
      uVar6 = FUN_004586bc(auStack_30,10,0xc);
      puVar9[5] = uVar6 & 0xffffffff;
      pcVar5 = (char *)FUN_00408bd8(&local_40,0x10);
      *puVar9 = pcVar5;
      sVar7 = strcspn(pcVar5," /");
      pcVar8 = *(code **)(param_1 + 8);
      pcVar5[sVar7] = '\0';
      cVar2 = (*pcVar8)(param_1);
      if (cVar2 == '\0') {
        (**(code **)(param_1 + 0x38))(puVar9);
        (**(code **)(param_1 + 0x40))(param_1);
      }
      else {
        FUN_004522c8(param_1);
      }
      __offset = *(long *)(param_1 + 0x50) + puVar9[2];
      *(long *)(param_1 + 0x50) = __offset;
      lseek64(*(int *)(param_1 + 4),__offset,0);
      return 0;
    }
    if (local_3f[0] == ' ') {
      FUN_004522c8(param_1);
      *(ulong *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + (uVar6 & 0xffffffff);
      uVar1 = FUN_004586ec(param_1);
      return uVar1;
    }
    pcVar5 = "long filenames not supported";
  }
  else {
    pcVar5 = "invalid ar header";
  }
                    /* WARNING: Subroutine does not return */
  FUN_004083a8(pcVar5);
}

