// 功能：功能未能确认；检查函数指针 DAT_002495a8 是否为空。
// rea decompile_all
// name: FUN_00176240
// address: 0x176240
// body: available
// range: 0x176240-0x1764df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00176240(long param_1,ulong param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  undefined *puVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  void *__ptr;
  
  if (param_2 == 0) {
    puVar6 = (ulong *)0x0;
    FUN_00176108(param_1,param_3);
  }
  else {
    if (DAT_00249588 != 0) {
      mcheck_check_all();
    }
    if (param_2 < 0xffffffffffffffcf) {
      if (param_1 == 0) {
        uVar7 = 0;
        __ptr = (void *)0x0;
      }
      else {
        __ptr = (void *)(param_1 + -0x30);
        uVar7 = *(ulong *)(param_1 + -0x30);
        if (DAT_00249570 == 0) {
          uVar5 = *(ulong *)(param_1 + -0x20);
          puVar6 = *(ulong **)(param_1 + -0x18);
        }
        else {
          FUN_00175d88(__ptr);
          uVar5 = *(ulong *)(param_1 + -0x20);
          puVar6 = *(ulong **)(param_1 + -0x18);
        }
        if (puVar6 != (ulong *)0x0) {
          puVar6[2] = uVar5;
          uVar1 = uVar5 + puVar6[3];
          uVar5 = *(ulong *)(param_1 + -0x20);
          puVar6[1] = uVar1 ^ 0xfedabeeb;
        }
        if (uVar5 == 0) {
          DAT_00249580 = puVar6;
        }
        else {
          *(ulong **)(uVar5 + 0x18) = puVar6;
          *(ulong *)(uVar5 + 8) = (long)puVar6 + *(long *)(uVar5 + 0x10) ^ 0xfedabeeb;
        }
        if (param_2 < uVar7) {
          memset((void *)(param_1 + param_2),0x95,uVar7 - param_2);
        }
      }
      __memalign_hook = DAT_00249590;
      __realloc_hook = DAT_002495a8;
      __malloc_hook = DAT_00249598;
      __free_hook = (code *)DAT_002495a0;
      if (DAT_002495a8 == (code *)0x0) {
        puVar4 = realloc(__ptr,param_2 + 0x31);
      }
      else {
        puVar4 = (ulong *)(*DAT_002495a8)(__ptr,param_2 + 0x31,param_3);
      }
      puVar6 = DAT_00249580;
      __memalign_hook = FUN_00175ea8;
      __realloc_hook = FUN_00176240;
      __malloc_hook = FUN_00175fe8;
      __free_hook = FUN_00176108;
      if (puVar4 == (ulong *)0x0) {
        puVar6 = (ulong *)0x0;
      }
      else {
        puVar4[2] = 0;
        puVar4[3] = (ulong)DAT_00249580;
        uVar5 = (ulong)DAT_00249580 ^ 0xfedabeeb;
        DAT_00249580 = puVar4;
        *puVar4 = param_2;
        puVar4[1] = uVar5;
        if (puVar6 != (ulong *)0x0) {
          puVar6[1] = puVar6[3] + (long)puVar4 ^ 0xfedabeeb;
          puVar6[2] = (ulong)puVar4;
        }
        puVar4[4] = (ulong)puVar4;
        puVar4[5] = (ulong)puVar4 ^ 0xfedabeeb;
        *(undefined1 *)((long)puVar4 + param_2 + 0x30) = 0xd7;
        puVar6 = puVar4 + 6;
        if (uVar7 < param_2) {
          memset((void *)((long)puVar4 + uVar7 + 0x30),0x93,param_2 - uVar7);
          return puVar6;
        }
      }
    }
    else {
      puVar3 = PTR_00246e40;
      lVar2 = tpidr_el0;
      puVar6 = (ulong *)0x0;
      *(undefined4 *)(puVar3 + lVar2) = 0xc;
    }
  }
  return puVar6;
}

