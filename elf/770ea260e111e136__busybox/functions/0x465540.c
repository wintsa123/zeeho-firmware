// 功能：功能未能确认；可见对 umask、putchar_unlocked 的调用。
// rea decompile_all
// name: FUN_00465540
// address: 0x465540
// body: available
// range: 0x465540-0x4656af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x465624 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4656ac to 0x47b734 FUN_0047b734 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00465540(undefined8 param_1,long param_2)

{
  char *pcVar1;
  char *pcVar2;
  __mode_t _Var3;
  int iVar4;
  ulong uVar5;
  uint param2;
  ulong uVar6;
  undefined8 *puVar7;
  undefined1 auStack_f0 [48];
  undefined1 auStack_c0 [64];
  undefined1 auStack_80 [16];
  uint local_70;
  
  _Var3 = umask(0x1b6);
  param2 = (_Var3 ^ 0xffffffff) & 0x1b6;
  iVar4 = FUN_0047c67c(param_2,&DAT_004a9e08);
  pcVar1 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/=";
  if (iVar4 == 0) {
    pcVar1 = "`!\"#$%&\'()*+,-./0123456789:;<=>?@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\\]^_`====";
  }
  puVar7 = (undefined8 *)(param_2 + (long)optind * 8);
  if (puVar7[1] == 0) {
    uVar6 = 0;
  }
  else {
    uVar5 = FUN_00408ca4(*(undefined8 *)(param_2 + (long)optind * 8),0);
    uVar6 = uVar5 & 0xffffffff;
    FUN_004076c0(uVar5,auStack_80);
    puVar7 = puVar7 + 1;
    param2 = local_70 & 0x1ff;
  }
  pcVar2 = "-base64";
  if (pcVar1 == "`!\"#$%&\'()*+,-./0123456789:;<=>?@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\\]^_`====") {
    pcVar2 = "";
  }
  printf("begin%s %o %s",pcVar2,param2,(char *)*puVar7);
  while( true ) {
    uVar5 = FUN_00409a04(uVar6,auStack_f0,0x2d);
    if (uVar5 == 0) {
      pcVar2 = "\n====\n";
      if (pcVar1 == "`!\"#$%&\'()*+,-./0123456789:;<=>?@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\\]^_`====") {
        pcVar2 = "\n`\nend\n";
      }
      printf(pcVar2);
                    /* WARNING: Subroutine does not return */
      FUN_0047b734(0);
    }
    if ((long)uVar5 < 0) break;
    FUN_00485c24(auStack_c0,auStack_f0,uVar5 & 0xffffffff,pcVar1);
    putchar_unlocked(10);
    if (pcVar1 == "`!\"#$%&\'()*+,-./0123456789:;<=>?@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\\]^_`====") {
      putchar_unlocked((uint)(byte)"`!\"#$%&\'()*+,-./0123456789:;<=>?@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\\]^_`===="
                                   [uVar5]);
    }
    fflush(stdout);
    FUN_00408dc0(1,auStack_c0,(uVar5 + 2) / 3 << 2);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004080b8("read error");
}

