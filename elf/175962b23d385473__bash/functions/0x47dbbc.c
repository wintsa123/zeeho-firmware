// 功能：功能未能确认；可见对 zreadc、zread 的调用。
// rea decompile_all
// name: zgetline
// address: 0x47dbbc
// body: available
// range: 0x47dbbc-0x47dcff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long zgetline(undefined4 param_1,long *param_2,ulong *param_3,uint param_4,int param_5)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  byte local_1;
  
  if (param_2 == (long *)0x0 || param_3 == (ulong *)0x0) {
    return -1;
  }
  lVar4 = *param_2;
  if ((lVar4 == 0) && (*param_3 != 0)) {
    lVar4 = -1;
  }
  else {
    lVar5 = 0;
    while( true ) {
      iVar3 = (int)lVar5;
      if (param_5 == 0) {
        iVar1 = zreadc(param_1,&local_1);
      }
      else {
        iVar1 = zread(param_1,&local_1,1);
      }
      if (iVar1 < 1) break;
      uVar2 = *param_3;
      if (uVar2 <= lVar5 + 2U) {
        if (uVar2 == 0) {
          uVar6 = 0x10;
LAB_0047dcb4:
          lVar4 = xrealloc(*param_2,uVar6);
          if (lVar4 != 0) {
            *param_2 = lVar4;
            *param_3 = uVar6;
            goto LAB_0047dcd0;
          }
        }
        else {
          uVar6 = uVar2 << 1;
          if (uVar2 < uVar6) goto LAB_0047dcb4;
        }
        if (*param_3 != 0) {
          *(undefined1 *)(*param_2 + *param_3 + -1) = 0;
          iVar3 = (int)*param_3 + -2;
        }
        goto LAB_0047dc8c;
      }
LAB_0047dcd0:
      iVar3 = iVar3 + 1;
      *(byte *)(lVar4 + lVar5) = local_1;
      lVar5 = lVar5 + 1;
      if (local_1 == param_4) goto LAB_0047dc38;
    }
    if (lVar4 == 0 || iVar3 < 1) goto LAB_0047dc8c;
LAB_0047dc38:
    *(undefined1 *)(lVar4 + iVar3) = 0;
LAB_0047dc8c:
    lVar4 = (long)(iVar3 + -1);
  }
  return lVar4;
}

