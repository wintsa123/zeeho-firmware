// 功能：功能未能确认；可见对 wctrans、towctrans 的调用。
// rea decompile_all
// name: FUN_001474b0
// address: 0x1474b0
// body: available
// range: 0x1474b0-0x1476e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void * FUN_001474b0(void *param_1,long param_2,void *param_3)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  undefined *puVar4;
  bool bVar5;
  wchar_t __wc;
  wchar_t __wc_00;
  int iVar6;
  wctrans_t __desc;
  void *pvVar7;
  size_t sVar8;
  byte *__dest;
  ulong __size;
  char *pcVar9;
  byte abStack_120 [128];
  mbstate_t local_38;
  char local_30 [24];
  char local_18 [24];
  
  __desc = wctrans("to_outpunct");
  __wc = towctrans(0x2e,__desc);
  __wc_00 = towctrans(0x2c,__desc);
  if (__desc != (wctrans_t)0x0) {
    local_38.__count = 0;
    local_38.__value.__wch = 0;
    sVar8 = c32rtomb(local_30,__wc,&local_38);
    if (sVar8 == 0xffffffffffffffff) {
      local_30[0] = '.';
      local_30[1] = '\0';
    }
    else {
      local_30[sVar8] = '\0';
    }
    local_38.__count = 0;
    local_38.__value.__wch = 0;
    sVar8 = c32rtomb(local_18,__wc_00,&local_38);
    if (sVar8 == 0xffffffffffffffff) {
      local_18[0] = ',';
      local_18[1] = '\0';
    }
    else {
      local_18[sVar8] = '\0';
    }
  }
  __size = param_2 - (long)param_1;
  if ((__size < 0x8001) || (iVar6 = __libc_alloca_cutoff(__size), iVar6 != 0)) {
    bVar5 = true;
    __dest = abStack_120 + (0x80 - (__size + 0x1e & 0xfffffffffffffff0));
  }
  else {
    __dest = malloc(__size);
    bVar5 = false;
    if (__dest == (byte *)0x0) {
      return param_1;
    }
  }
  pvVar7 = memcpy(__dest,param_1,__size);
  puVar4 = PTR_00246d90;
  lVar3 = tpidr_el0;
  pbVar1 = (byte *)((long)pvVar7 + __size);
  while (pbVar1 = pbVar1 + -1, __dest <= pbVar1) {
    bVar2 = *pbVar1;
    if ((bVar2 - 0x30 & 0xff) < 10) {
      pcVar9 = *(char **)(**(long **)(puVar4 + lVar3) + (long)(int)(bVar2 - 7) * 8 + 0x40);
      sVar8 = strlen(pcVar9);
      param_3 = (void *)((long)param_3 - sVar8);
      while (sVar8 != 0) {
        sVar8 = sVar8 - 1;
        *(char *)((long)param_3 + sVar8) = pcVar9[sVar8];
      }
    }
    else if ((__desc == (wctrans_t)0x0) || ((bVar2 & 0xfd) != 0x2c)) {
      *(byte *)((long)param_3 + -1) = bVar2;
      param_3 = (void *)((long)param_3 + -1);
    }
    else {
      pcVar9 = local_30;
      if (bVar2 != 0x2e) {
        pcVar9 = local_18;
      }
      sVar8 = strlen(pcVar9);
      param_3 = (void *)((long)param_3 - sVar8);
      while (sVar8 != 0) {
        sVar8 = sVar8 - 1;
        *(char *)((long)param_3 + sVar8) = pcVar9[sVar8];
      }
    }
  }
  if (bVar5) {
    return param_3;
  }
  free(__dest);
  return param_3;
}

