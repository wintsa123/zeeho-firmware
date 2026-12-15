// 功能：功能未能确认；检查函数指针 DAT_00249590 是否为空。
// rea decompile_all
// name: FUN_00175ea8
// address: 0x175ea8
// body: available
// range: 0x175ea8-0x175fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00175ea8(long param_1,ulong param_2,undefined8 param_3)

{
  long lVar1;
  undefined *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  void *__s;
  
  if (DAT_00249588 != 0) {
    mcheck_check_all();
  }
  uVar6 = param_1 + 0x2fU & -param_1;
  if (~(uVar6 + 1) < param_2) {
    puVar2 = PTR_00246e40;
    lVar1 = tpidr_el0;
    __s = (void *)0x0;
    *(undefined4 *)(puVar2 + lVar1) = 0xc;
  }
  else {
    __memalign_hook = DAT_00249590;
    if (DAT_00249590 == (code *)0x0) {
      uVar4 = aligned_alloc(param_1,param_2 + 1 + uVar6,param_3);
    }
    else {
      uVar4 = (*DAT_00249590)();
    }
    uVar3 = DAT_00249580;
    __memalign_hook = FUN_00175ea8;
    if (uVar4 == 0) {
      __s = (void *)0x0;
    }
    else {
      __s = (void *)(uVar4 + uVar6);
      uVar6 = (long)__s - 0x30;
      *(undefined8 *)((long)__s + -0x20) = 0;
      *(ulong *)((long)__s + -0x18) = DAT_00249580;
      uVar5 = DAT_00249580 ^ 0xfedabeeb;
      DAT_00249580 = uVar6;
      *(ulong *)((long)__s + -0x30) = param_2;
      *(ulong *)((long)__s + -0x28) = uVar5;
      if (uVar3 != 0) {
        *(ulong *)(uVar3 + 0x10) = uVar6;
        *(ulong *)(uVar3 + 8) = uVar6 + *(long *)(uVar3 + 0x18) ^ 0xfedabeeb;
      }
      *(ulong *)((long)__s + -0x10) = uVar4;
      *(ulong *)((long)__s + -8) = uVar4 ^ 0xfedabeeb;
      *(undefined1 *)((long)__s + param_2) = 0xd7;
      memset(__s,0x93,param_2);
    }
  }
  return __s;
}

