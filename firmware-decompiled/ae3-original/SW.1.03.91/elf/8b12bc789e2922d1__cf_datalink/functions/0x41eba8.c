// 功能：功能未能确认；可见对 strlen、std::__cxx11::string::compare 的调用。
// rea decompile_all
// name: FUN_0041eba8
// address: 0x41eba8
// body: available
// range: 0x41eba8-0x41efe7 inclusive
// range: 0x41f094-0x41f0af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x41f0ac to 0x409930 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041eba8(undefined8 param_1,char *param_2,string *param_3)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  char *pcVar5;
  ulong uVar6;
  string **ppsVar7;
  string *psVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined1 uStack0000000000000000;
  undefined1 local_181;
  long local_180;
  char *pcStack_178;
  long local_170;
  char *pcStack_168;
  string *local_160;
  string *psStack_158;
  code *local_150;
  undefined1 *puStack_148;
  string *local_140;
  string *psStack_138;
  code *local_130;
  code *local_128;
  undefined1 auStack_120 [32];
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  undefined8 auStack_60 [4];
  undefined1 auStack_40 [32];
  string asStack_20 [32];
  
  sVar4 = strlen(param_2);
  if (sVar4 < 2) {
    return 0;
  }
  if (param_2[sVar4 - 2] != '\r') {
    return 0;
  }
  if (param_2[sVar4 - 1] != '\n') {
    return 0;
  }
  local_160 = (string *)0x0;
  local_130 = FUN_0040a5b0;
  local_128 = (code *)&LAB_0040e0b0;
  local_140 = (string *)&local_160;
  psStack_138 = param_3;
                    /* try { // try from 0041ec44 to 0041ec47 has its CatchHandler @ 0041efe8 */
  FUN_0040d588(param_2,param_2 + (sVar4 - 2),0x20,&local_140);
  if (local_130 != (code *)0x0) {
    (*local_130)(&local_140,&local_140,3);
  }
  if (local_160 != (string *)0x3) {
    return 0;
  }
  lVar1 = tpidr_el0;
  if ((*(ulong *)(lVar1 + 0x10) & 1) == 0) {
    FUN_0040cdd8(&local_140,&DAT_0044adf0);
    FUN_0040cdd8(auStack_120,&DAT_0044b038);
    FUN_0040cdd8(auStack_100,&DAT_0044b040);
    FUN_0040cdd8(auStack_e0,&DAT_0044b048);
    FUN_0040cdd8(auStack_c0,"DELETE");
    FUN_0040cdd8(auStack_a0,"CONNECT");
    FUN_0040cdd8(auStack_80,"OPTIONS");
    FUN_0040cdd8(auStack_60,"TRACE");
    FUN_0040cdd8(auStack_40,"PATCH");
    FUN_0040cdd8(asStack_20,&DAT_0044b078);
    lVar12 = lVar1 + 0x20;
    *(undefined4 *)(lVar1 + 0x20) = 0;
    *(undefined8 *)(lVar1 + 0x28) = 0;
    *(long *)(lVar1 + 0x30) = lVar12;
    *(long *)(lVar1 + 0x38) = lVar12;
    *(undefined8 *)(lVar1 + 0x40) = 0;
    ppsVar7 = &local_140;
    do {
      auVar13 = FUN_0041ea20(lVar1 + 0x18,lVar12,ppsVar7);
      if (auVar13._8_8_ != 0) {
                    /* try { // try from 0041ed9c to 0041ed9f has its CatchHandler @ 0041f014 */
        FUN_0041d350(lVar1 + 0x18,auVar13._0_8_,auVar13._8_8_,ppsVar7);
      }
      ppsVar7 = ppsVar7 + 4;
    } while (ppsVar7 != (string **)&uStack0000000000000000);
    psVar8 = asStack_20;
    *(undefined8 *)(lVar1 + 0x10) = 1;
    __cxa_thread_atexit(&LAB_00414988,lVar1 + 0x18,&DAT_0046e648);
    do {
      if (*(string **)psVar8 != psVar8 + 0x10) {
        operator_delete(*(string **)psVar8);
      }
      psVar8 = psVar8 + -0x20;
    } while (psVar8 != (string *)&local_160);
  }
  if (*(long *)(lVar1 + 0x28) != 0) {
    lVar12 = lVar1 + 0x20;
    lVar9 = *(long *)(lVar1 + 0x28);
    do {
      iVar2 = std::__cxx11::string::compare((string *)(lVar9 + 0x20),param_3);
      if (iVar2 < 0) {
        lVar10 = *(long *)(lVar9 + 0x18);
      }
      else {
        lVar10 = *(long *)(lVar9 + 0x10);
        lVar12 = lVar9;
      }
      lVar9 = lVar10;
    } while (lVar10 != 0);
    if ((lVar12 != lVar1 + 0x20) &&
       (iVar2 = std::__cxx11::string::compare(param_3,(string *)(lVar12 + 0x20)), -1 < iVar2)) {
      iVar2 = std::__cxx11::string::compare(param_3 + 0x170,"HTTP/1.1");
      if ((iVar2 == 0) ||
         (iVar2 = std::__cxx11::string::compare(param_3 + 0x170,"HTTP/1.0"), iVar2 == 0)) {
        psVar8 = psStack_158;
        pcVar5 = *(char **)(param_3 + 400);
        uVar11 = *(ulong *)(param_3 + 0x198);
        if (uVar11 != 0) {
          if (*pcVar5 == '#') {
            uVar6 = 0;
          }
          else {
            uVar6 = 0;
            do {
              uVar6 = uVar6 + 1;
              if (uVar6 == uVar11) goto LAB_0041eeac;
            } while (pcVar5[uVar6] != '#');
            pcVar5 = pcVar5 + uVar6;
            if (uVar11 < uVar6) {
                    /* WARNING: Subroutine does not return */
              std::__throw_out_of_range_fmt
                        ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                         "basic_string::erase",uVar6,uVar11);
            }
          }
          *(ulong *)(param_3 + 0x198) = uVar6;
          *pcVar5 = '\0';
          pcVar5 = *(char **)(param_3 + 400);
          uVar11 = *(ulong *)(param_3 + 0x198);
        }
LAB_0041eeac:
        local_160 = local_140;
        psStack_158 = psStack_138;
        local_150 = (code *)0x0;
        puStack_148 = local_128;
        local_130 = FUN_0040a5f8;
        local_128 = FUN_00414a48;
        local_181 = 0x3f;
        psStack_138 = psVar8;
        local_140 = param_3;
        pcStack_178 = (char *)FUN_00418780(pcVar5,pcVar5 + uVar11,&local_181,0);
        local_170 = (long)pcStack_178 - (long)pcVar5;
        uVar6 = (ulong)(pcVar5 + uVar11 != pcStack_178);
        pcStack_178 = pcStack_178 + uVar6;
        local_180 = (uVar11 - local_170) - uVar6;
        pcStack_168 = pcVar5;
                    /* try { // try from 0041ef34 to 0041ef37 has its CatchHandler @ 0041f058 */
        FUN_00414a48(&local_140,&pcStack_168,&local_170,&pcStack_178,&local_180);
        if (local_130 != (code *)0x0) {
          (*local_130)(&local_140,&local_140,3);
        }
        if (local_150 != (code *)0x0) {
          (*local_150)((string *)&local_160,(string *)&local_160,3);
        }
        return 1;
      }
      uVar3 = 0x19;
      goto LAB_0041ef84;
    }
  }
  uVar3 = 0x18;
LAB_0041ef84:
  local_140 = (string *)CONCAT44(local_140._4_4_,uVar3);
  FUN_0040dd90(param_1,&local_140,param_3);
  return 0;
}

