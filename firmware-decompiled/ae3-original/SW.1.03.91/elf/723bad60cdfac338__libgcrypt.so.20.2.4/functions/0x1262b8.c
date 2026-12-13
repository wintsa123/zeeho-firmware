// 功能：功能未能确认；可见对 gpg_err_code_from_syserror、memcpy 的调用。
// rea decompile_all
// name: FUN_001262b8
// address: 0x1262b8
// body: available
// range: 0x1262b8-0x126613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x126330 to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x126374 to 0x10bd40 <EXTERNAL>::gpg_err_code_from_syserror (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001262b8(undefined8 *param_1,int param_2,undefined4 param_3,void *param_4,ulong param_5,
                  int param_6,void *param_7,size_t param_8)

{
  long lVar1;
  undefined1 *__dest;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 *puVar5;
  byte *__s;
  byte *pbVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  size_t __n;
  ulong uVar13;
  size_t __n_00;
  
  uVar11 = (ulong)(param_2 + 7U >> 3);
  uVar4 = FUN_0011fe00(param_3);
  uVar4 = uVar4 & 0xffffffff;
  if (uVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0010dd34(&DAT_0016e414,"rsa-common.c",800,"_gcry_rsa_pss_encode");
  }
  __n_00 = (size_t)param_6;
  lVar12 = uVar11 - uVar4;
  lVar1 = __n_00 + uVar4;
  uVar13 = lVar1 + lVar12 + 7;
  puVar5 = (undefined8 *)FUN_0010ef94(uVar13);
  if (puVar5 == (undefined8 *)0x0) {
    uVar4 = gpg_err_code_from_syserror();
    return uVar4;
  }
  if (uVar4 != param_5) {
    uVar4 = 0x8b;
    goto LAB_001263b8;
  }
  memcpy(puVar5 + 1,param_4,uVar4);
  if (uVar11 < lVar1 + 2U) {
    uVar4 = 0x42;
    goto LAB_001263b8;
  }
  __s = (byte *)FUN_0010ef94(uVar11);
  if (__s == (byte *)0x0) {
    uVar4 = gpg_err_code_from_syserror();
    uVar4 = uVar4 & 0xffffffff;
    goto LAB_001263b8;
  }
  __dest = (undefined1 *)((long)(puVar5 + 1) + uVar4);
  if (param_6 == 0) {
LAB_00126428:
    uVar10 = lVar12 - 1;
    __n = (lVar12 - __n_00) - 2;
    *puVar5 = 0;
    FUN_0011f614(param_3,__s + uVar10,puVar5,lVar1 + 8);
    memset(__s,0,__n);
    __s[__n] = 1;
    memcpy(__s + (lVar12 - __n_00) + -1,__dest,__n_00);
    FUN_001255d4(__dest + __n_00,uVar10,__s + uVar10,uVar4,param_3);
    for (uVar4 = 0; uVar4 < uVar10; uVar4 = uVar4 + 1) {
      __s[uVar4] = __s[uVar4] ^ (__dest + __n_00)[uVar4];
    }
    *__s = (byte)(0xff >> ((param_2 + 7U & 0xfffffff8) - param_2 & 0x1f)) & *__s;
    __s[uVar11 - 1] = 0xbc;
    uVar2 = FUN_00165974(param_1,5,__s,uVar11,0);
    uVar4 = (ulong)uVar2;
    if ((uVar2 == 0) && (iVar3 = FUN_0010fc48(1), iVar3 != 0)) {
      FUN_0010e1fc("PSS encoded data",*param_1);
    }
  }
  else {
    if (param_7 == (void *)0x0) {
      FUN_0015e534(__dest,__n_00,1);
      goto LAB_00126428;
    }
    if (__n_00 == param_8) {
      memcpy(__dest,param_7,__n_00);
      goto LAB_00126428;
    }
    uVar4 = 0x2d;
  }
  if (uVar11 < 8) {
    pbVar6 = __s;
  }
  else {
    uVar10 = uVar11 - 8 >> 3;
    pbVar6 = __s;
    do {
      pbVar9 = pbVar6 + 8;
      pbVar6[0] = 0;
      pbVar6[1] = 0;
      pbVar6[2] = 0;
      pbVar6[3] = 0;
      pbVar6[4] = 0;
      pbVar6[5] = 0;
      pbVar6[6] = 0;
      pbVar6[7] = 0;
      pbVar6 = pbVar9;
    } while (pbVar9 != __s + uVar10 * 8 + 8);
    uVar11 = (uVar11 - 8) + uVar10 * -8;
    pbVar6 = __s + (uVar10 + 1) * 8;
  }
  pbVar9 = pbVar6 + uVar11;
  for (; pbVar6 != pbVar9; pbVar6 = pbVar6 + 1) {
    *pbVar6 = 0;
  }
  FUN_0010f0e4(__s);
LAB_001263b8:
  if (uVar13 < 8) {
    puVar7 = puVar5;
  }
  else {
    uVar13 = (lVar1 + lVar12) - 1;
    uVar11 = uVar13 >> 3;
    puVar7 = puVar5;
    do {
      puVar8 = puVar7 + 1;
      *puVar7 = 0;
      puVar7 = puVar8;
    } while (puVar5 + uVar11 + 1 != puVar8);
    uVar13 = uVar13 + uVar11 * -8;
    puVar7 = puVar5 + uVar11 + 1;
  }
  puVar8 = (undefined8 *)((long)puVar7 + uVar13);
  for (; puVar7 != puVar8; puVar7 = (undefined8 *)((long)puVar7 + 1)) {
    *(undefined1 *)puVar7 = 0;
  }
  FUN_0010f0e4(puVar5);
  return uVar4;
}

