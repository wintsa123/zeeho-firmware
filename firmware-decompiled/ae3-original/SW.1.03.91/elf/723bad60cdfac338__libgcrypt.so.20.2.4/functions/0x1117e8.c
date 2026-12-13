// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001117e8
// address: 0x1117e8
// body: available
// range: 0x1117e8-0x11198f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x111874 to 0x1102b8 FUN_001102b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x111984 to 0x10dd0c FUN_0010dd0c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001117e8(char *param_1,int param_2)

{
  size_t __n;
  char *pcVar1;
  char cVar2;
  ushort uVar3;
  undefined1 *__dest;
  void *pvVar4;
  undefined8 uVar5;
  char *pcVar6;
  int iVar7;
  ulong __n_00;
  char *__src;
  
  if ((param_1 == (char *)0x0) || (*param_1 != '\x03')) {
    return 0;
  }
  iVar7 = 0;
  while( true ) {
    __src = param_1 + 1;
    cVar2 = *__src;
    if (param_2 < 1) break;
    if (cVar2 == '\x01') {
      __src = param_1 + (ulong)*(ushort *)(param_1 + 2) + 3;
LAB_00111894:
      param_2 = param_2 - (uint)(iVar7 == 0);
      param_1 = __src;
    }
    else {
      param_1 = __src;
      if (cVar2 == '\x03') {
        iVar7 = iVar7 + 1;
      }
      else {
        if (cVar2 == '\x04') {
          iVar7 = iVar7 + -1;
          goto LAB_00111894;
        }
        if (cVar2 == '\0') {
          return 0;
        }
      }
    }
  }
  if (cVar2 == '\x01') {
    uVar3 = *(ushort *)(param_1 + 2);
    __dest = (undefined1 *)FUN_0010ef94((ulong)uVar3 + 6);
    if (__dest == (undefined1 *)0x0) {
      return 0;
    }
    *__dest = 3;
    __n = (ulong)uVar3 + 3;
    pvVar4 = memcpy(__dest + 1,__src,__n);
    *(undefined2 *)((long)pvVar4 + __n) = 4;
  }
  else {
    if (cVar2 == '\x03') {
      iVar7 = 1;
      pcVar6 = __src;
      do {
        cVar2 = pcVar6[1];
        pcVar1 = pcVar6 + 1;
        if (cVar2 == '\x01') {
          pcVar1 = pcVar6 + (ulong)*(ushort *)(pcVar6 + 2) + 3;
        }
        else if (cVar2 == '\x03') {
          iVar7 = iVar7 + 1;
        }
        else if (cVar2 == '\x04') {
          iVar7 = iVar7 + -1;
          if (iVar7 == 0) goto code_r0x00111938;
        }
        else if (cVar2 == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_0010dd0c("sexp.c",0x2a1,"_gcry_sexp_nth");
        }
        pcVar6 = pcVar1;
      } while( true );
    }
    __dest = (undefined1 *)0x0;
  }
LAB_00111864:
  uVar5 = FUN_001102b8(__dest);
  return uVar5;
code_r0x00111938:
  __n_00 = (ulong)(pcVar6 + (2 - (long)__src)) & 0xffff;
  __dest = (undefined1 *)FUN_0010ef94(__n_00 + 1);
  if (__dest == (undefined1 *)0x0) {
    return 0;
  }
  memcpy(__dest,__src,__n_00);
  __dest[__n_00] = 0;
  goto LAB_00111864;
}

