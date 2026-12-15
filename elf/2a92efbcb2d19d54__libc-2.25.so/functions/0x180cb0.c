// 功能：功能未能确认；可见对 _dl_mcount_wrapper_check 的调用。
// rea decompile_all
// name: btowc
// address: 0x180cb0
// body: available
// range: 0x180cb0-0x180e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

wint_t btowc(int __c)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  code *pcVar6;
  undefined1 local_48 [4];
  wint_t local_44;
  undefined1 *local_40;
  undefined1 auStack_38 [8];
  wint_t *local_30;
  undefined1 **ppuStack_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  if (0x17f < __c + 0x80U || __c == -1) {
    return 0xffffffff;
  }
  if ((__c & 0xffffff80U) == 0) {
    return __c;
  }
  puVar2 = PTR_00246d90;
  lVar1 = tpidr_el0;
  ppuVar4 = (undefined **)**(undefined8 **)(puVar2 + lVar1);
  ppuVar5 = (undefined **)ppuVar4[5];
  if (ppuVar5 == (undefined **)0x0) {
    if (ppuVar4 == &PTR_LAB_002449f0) {
      ppuVar5 = &PTR_DAT_00246088;
    }
    else {
      FUN_0018bf10(ppuVar4);
      ppuVar5 = (undefined **)ppuVar4[5];
    }
  }
  pcVar6 = *(code **)((long)*ppuVar5 + 0x30);
  if (pcVar6 == (code *)0x0 || ppuVar5[1] != (undefined *)0x1) {
    local_48[0] = (undefined1)__c;
    local_40 = local_48;
    local_8 = 0;
    local_30 = &local_44;
    ppuStack_28 = &local_40;
    local_10 = &local_8;
    local_20 = 1;
    local_18 = 1;
    pcVar6 = *(code **)((long)*ppuVar5 + 0x28);
    if (*(long *)*ppuVar5 != 0) {
      pcVar6 = (code *)((ulong)pcVar6 ^ ___pointer_chk_guard);
    }
    _dl_mcount_wrapper_check(pcVar6);
    iVar3 = (*pcVar6)(*ppuVar5,&local_30,&local_40,local_40 + 1,0,auStack_38,0,1);
    if (iVar3 != 0 && (iVar3 != 4 && iVar3 != 5)) {
      local_44 = 0xffffffff;
    }
  }
  else {
    if (*(long *)*ppuVar5 != 0) {
      pcVar6 = (code *)((ulong)pcVar6 ^ ___pointer_chk_guard);
    }
    _dl_mcount_wrapper_check(pcVar6);
    local_44 = (*pcVar6)(*ppuVar5,__c & 0xff);
  }
  return local_44;
}

