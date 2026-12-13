// 功能：功能未能确认；可见对 wctrans、towctrans 的调用。
// rea decompile_all
// name: FUN_0014bff8
// address: 0x14bff8
// body: available
// range: 0x14bff8-0x14c153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0014bff8(uint *param_1,long param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined *puVar4;
  bool bVar5;
  wint_t wVar6;
  wint_t wVar7;
  int iVar8;
  wctrans_t __desc;
  uint *__ptr;
  uint *puVar9;
  undefined1 *__dest;
  long *plVar10;
  ulong __size;
  undefined1 auStack_d0 [128];
  
  __desc = wctrans("to_outpunct");
  wVar6 = towctrans(0x2e,__desc);
  __size = param_2 - (long)param_1;
  wVar7 = towctrans(0x2c,__desc);
  if ((__size < 0x8001) || (iVar8 = __libc_alloca_cutoff(__size), iVar8 != 0)) {
    bVar5 = true;
    __dest = auStack_d0 + (0x80 - (__size + 0x1e & 0xfffffffffffffff0));
  }
  else {
    __dest = malloc(__size);
    bVar5 = false;
    if (__dest == (undefined1 *)0x0) {
      return param_1;
    }
  }
  __ptr = memcpy(__dest,param_1,__size);
  puVar4 = PTR_00246d90;
  lVar3 = tpidr_el0;
  puVar9 = (uint *)((long)__ptr + __size);
  plVar10 = *(long **)(puVar4 + lVar3);
  while (puVar9 = puVar9 + -1, __ptr <= puVar9) {
    while( true ) {
      uVar2 = *puVar9;
      param_3 = param_3 + -1;
      if (uVar2 - 0x30 < 10) break;
      if ((__desc == (wctrans_t)0x0) || ((uVar2 & 0xfffffffd) != 0x2c)) {
        *param_3 = uVar2;
      }
      else {
        uVar1 = wVar7;
        if (uVar2 == 0x2e) {
          uVar1 = wVar6;
        }
        *param_3 = uVar1;
      }
      puVar9 = puVar9 + -1;
      if (puVar9 < __ptr) goto LAB_0014c0cc;
    }
    *param_3 = *(uint *)(*plVar10 + (long)(int)(uVar2 + 3) * 8 + 0x40);
  }
LAB_0014c0cc:
  if (!bVar5) {
    free(__ptr);
  }
  return param_3;
}

