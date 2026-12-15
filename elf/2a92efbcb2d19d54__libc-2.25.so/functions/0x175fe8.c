// 功能：功能未能确认；检查函数指针 DAT_00249598 是否为空。
// rea decompile_all
// name: FUN_00175fe8
// address: 0x175fe8
// body: available
// range: 0x175fe8-0x176103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00175fe8(ulong param_1,undefined8 param_2)

{
  long lVar1;
  undefined *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  void *pvVar5;
  ulong uVar6;
  
  if (DAT_00249588 != 0) {
    mcheck_check_all();
  }
  if (param_1 < 0xffffffffffffffcf) {
    __malloc_hook = DAT_00249598;
    if (DAT_00249598 == (code *)0x0) {
      puVar4 = malloc(param_1 + 0x31);
    }
    else {
      puVar4 = (ulong *)(*DAT_00249598)(param_1 + 0x31,param_2);
    }
    puVar3 = DAT_00249580;
    __malloc_hook = FUN_00175fe8;
    if (puVar4 == (ulong *)0x0) {
      pvVar5 = (void *)0x0;
    }
    else {
      puVar4[2] = 0;
      puVar4[3] = (ulong)DAT_00249580;
      uVar6 = (ulong)DAT_00249580 ^ 0xfedabeeb;
      DAT_00249580 = puVar4;
      *puVar4 = param_1;
      puVar4[1] = uVar6;
      if (puVar3 != (ulong *)0x0) {
        puVar3[1] = puVar3[3] + (long)puVar4 ^ 0xfedabeeb;
        puVar3[2] = (ulong)puVar4;
      }
      puVar4[4] = (ulong)puVar4;
      puVar4[5] = (ulong)puVar4 ^ 0xfedabeeb;
      *(undefined1 *)((long)puVar4 + param_1 + 0x30) = 0xd7;
      pvVar5 = memset(puVar4 + 6,0x93,param_1);
    }
  }
  else {
    puVar2 = PTR_00246e40;
    lVar1 = tpidr_el0;
    pvVar5 = (void *)0x0;
    *(undefined4 *)(puVar2 + lVar1) = 0xc;
  }
  return pvVar5;
}

