// 功能：功能未能确认；可见对 strchr、clearerr 的调用。
// rea decompile_all
// name: echo_builtin
// address: 0x465c28
// body: available
// range: 0x465c28-0x465e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void echo_builtin(long *param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  char *pcVar4;
  ulong uVar5;
  char *pcVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  uint local_8;
  int local_4;
  
  bVar2 = true;
  iVar8 = xpg_echo;
  if ((posixly_correct == 0) || (xpg_echo == 0)) {
    while ((param_1 != (long *)0x0 &&
           ((pcVar6 = *(char **)param_1[1], pcVar6 != (char *)0x0 && (*pcVar6 == '-'))))) {
      pbVar7 = (byte *)(pcVar6 + 1);
      local_8 = 0;
      while( true ) {
        uVar3 = local_8;
        bVar1 = pbVar7[(int)local_8];
        if ((bVar1 == 0) || (pcVar4 = strchr("neE",(uint)bVar1), pcVar4 == (char *)0x0)) break;
        local_8 = uVar3 + 1;
      }
      if ((pcVar6[1] == '\0') || (bVar1 != 0)) break;
      while( true ) {
        bVar1 = *pbVar7;
        local_8 = (uint)bVar1;
        if (local_8 == 0) break;
        if (bVar1 == 0x65) {
          iVar8 = 1;
        }
        else if (bVar1 == 0x6e) {
          bVar2 = false;
        }
        else {
          if (local_8 != 0x45) goto LAB_00465ca4;
          iVar8 = 0;
        }
        pbVar7 = pbVar7 + 1;
      }
      param_1 = (long *)*param_1;
    }
  }
LAB_00465ca4:
  clearerr(stdout);
  while (param_1 != (long *)0x0) {
    pbVar7 = *(byte **)param_1[1];
    local_8 = 0;
    local_4 = 0;
    if (iVar8 == 0) {
      if (pbVar7 != (byte *)0x0) {
        printf("%s",pbVar7);
      }
    }
    else {
      if ((pbVar7 == (byte *)0x0) || (*pbVar7 == 0)) {
        uVar5 = 0;
      }
      else if (pbVar7[1] == 0) {
        uVar5 = 1;
      }
      else if (pbVar7[2] == 0) {
        uVar5 = 2;
      }
      else {
        uVar5 = strlen((char *)pbVar7);
      }
      pbVar7 = (byte *)ansicstr(pbVar7,uVar5 & 0xffffffff,1,&local_8,&local_4);
      if (pbVar7 != (byte *)0x0) {
        pbVar9 = pbVar7;
        for (; 0 < local_4; local_4 = local_4 + -1) {
          putchar((uint)*pbVar9);
          pbVar9 = pbVar9 + 1;
        }
      }
    }
    if (terminating_signal != 0) {
      termsig_handler(terminating_signal);
    }
    if (interrupt_state != 0) {
      throw_to_top_level();
    }
    if (iVar8 != 0 && pbVar7 != (byte *)0x0) {
      free(pbVar7);
    }
    param_1 = (long *)*param_1;
    if (local_8 != 0) goto LAB_00465cd0;
    if (param_1 != (long *)0x0) {
      putchar(0x20);
    }
    if (terminating_signal != 0) {
      termsig_handler(terminating_signal);
    }
    if (interrupt_state != 0) {
      throw_to_top_level();
    }
  }
  if (bVar2) {
    putchar(10);
  }
LAB_00465cd0:
  sh_chkwrite(0);
  return;
}

