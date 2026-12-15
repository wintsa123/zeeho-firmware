// 功能：功能未能确认；可见对 _dl_mcount_wrapper_check 的调用。
// rea decompile_all
// name: wctob
// address: 0x180e28
// body: available
// range: 0x180e28-0x180f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int wctob(wint_t __c)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  wint_t local_58 [2];
  undefined1 auStack_50 [8];
  wint_t *local_48;
  byte local_40;
  byte abStack_3f [15];
  byte *local_30;
  byte **ppbStack_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  if (__c == 0xffffffff) {
    return -1;
  }
  if (__c < 0x80) {
    return __c;
  }
  lVar1 = tpidr_el0;
  puVar2 = PTR_00246d90;
  local_30 = &local_40;
  local_10 = &local_8;
  local_8 = 0;
  ppbStack_28 = &local_30;
  local_20 = 1;
  ppuVar7 = (undefined **)**(undefined8 **)(puVar2 + lVar1);
  local_18 = 1;
  ppuVar6 = (undefined **)ppuVar7[5];
  if (ppuVar6 == (undefined **)0x0) {
    if (ppuVar7 == &PTR_LAB_002449f0) {
      ppuVar6 = &PTR_DAT_00246088;
    }
    else {
      FUN_0018bf10(ppuVar7);
      ppuVar6 = (undefined **)ppuVar7[5];
    }
  }
  local_48 = local_58;
  pcVar5 = *(code **)((long)ppuVar6[2] + 0x28);
  if (*(long *)ppuVar6[2] != 0) {
    pcVar5 = (code *)((ulong)pcVar5 ^ ___pointer_chk_guard);
  }
  local_58[0] = __c;
  _dl_mcount_wrapper_check(pcVar5);
  iVar3 = (*pcVar5)(ppuVar6[2],&local_30,&local_48,local_48 + 1,0,auStack_50,0,1);
  if (((iVar3 == 0 || iVar3 == 4) || iVar3 == 5) && (local_30 == abStack_3f)) {
    uVar4 = (uint)local_40;
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

