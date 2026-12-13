// 功能：功能未能确认；可见对 strcmp、reset_internal_getopt 的调用。
// rea decompile_all
// name: type_builtin
// address: 0x46fa24
// body: available
// range: 0x46fa24-0x46fc77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x46fb18 to 0x463f8c sh_chkwrite (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 type_builtin(long *param_1)

{
  char *__s1;
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  char *__s2;
  uint uVar5;
  char *pcVar6;
  long *plVar7;
  
  if (param_1 == (long *)0x0) {
    return 0;
  }
  plVar7 = param_1;
  do {
    pcVar6 = *(char **)plVar7[1];
    if (*pcVar6 != '-') break;
    cVar1 = pcVar6[1];
    __s1 = pcVar6 + 1;
    if (cVar1 == 't') {
      iVar2 = strcmp(__s1,"type");
      if (iVar2 != 0) goto LAB_0046fab0;
LAB_0046fb34:
      cVar1 = 't';
LAB_0046fb38:
      pcVar6[1] = cVar1;
      *(undefined1 *)(*(long *)plVar7[1] + 2) = 0;
    }
    else {
      if (cVar1 == '-') {
        iVar2 = strcmp(__s1,"-type");
        if (iVar2 == 0) goto LAB_0046fb34;
        iVar2 = strcmp(__s1,"-path");
        if (iVar2 == 0) goto LAB_0046fb64;
        __s2 = "-all";
LAB_0046fc64:
        iVar2 = strcmp(__s1,__s2);
        if (iVar2 != 0) goto LAB_0046fab0;
        cVar1 = 'a';
        goto LAB_0046fb38;
      }
      if (cVar1 == 'p') {
        iVar2 = strcmp(__s1,"path");
        if (iVar2 == 0) {
LAB_0046fb64:
          cVar1 = 'p';
          goto LAB_0046fb38;
        }
      }
      else if (cVar1 == 'a') {
        __s2 = "all";
        goto LAB_0046fc64;
      }
    }
LAB_0046fab0:
    plVar7 = (long *)*plVar7;
  } while (plVar7 != (long *)0x0);
  uVar5 = 2;
  reset_internal_getopt();
  while( true ) {
    while( true ) {
      while( true ) {
        iVar2 = internal_getopt(param_1,"afptP");
        if (iVar2 == -1) {
          iVar2 = 0;
          plVar7 = (long *)loptend;
          while (plVar7 != (long *)0x0) {
            iVar3 = describe_command(*(undefined8 *)plVar7[1],uVar5);
            if ((iVar3 == 0) && ((uVar5 & 0x18) == 0)) {
              sh_notfound(*(undefined8 *)plVar7[1]);
            }
            plVar7 = (long *)*plVar7;
            if (iVar3 == 0) {
              iVar2 = iVar2 + 1;
            }
          }
          uVar4 = sh_chkwrite(iVar2 != 0);
          return uVar4;
        }
        if (iVar2 != 0x61) break;
        uVar5 = uVar5 | 1;
      }
      if (iVar2 < 0x62) break;
      if (iVar2 == 0x70) {
        uVar5 = uVar5 & 0xfffffff5 | 0x10;
      }
      else if (iVar2 == 0x74) {
        uVar5 = uVar5 & 0xffffffed | 8;
      }
      else {
        if (iVar2 != 0x66) goto LAB_0046fba0;
        uVar5 = uVar5 | 0x40;
      }
    }
    if (iVar2 == -99) {
      builtin_help();
      return 0x102;
    }
    if (iVar2 != 0x50) break;
    uVar5 = uVar5 & 0xfffffff5 | 0x30;
  }
LAB_0046fba0:
  builtin_usage();
  return 0x102;
}

