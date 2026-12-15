// 功能：功能未能确认；可见对 strerror、internal_error 的调用。
// rea decompile_all
// name: redirection_error
// address: 0x45eb24
// body: available
// range: 0x45eb24-0x45ed4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x45ec74 to 0x418050 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void redirection_error(long param_1,int param_2)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  long lVar6;
  undefined8 *puVar7;
  uint uVar8;
  ulong uVar9;
  
  if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
    iVar1 = *(int *)(param_1 + 8);
    if (-1 < iVar1) {
      if (param_2 != -2) goto LAB_0045eb94;
      goto LAB_0045ecc0;
    }
LAB_0045eb7c:
    pcVar4 = "file descriptor out of range";
    pcVar3 = (char *)0x0;
LAB_0045ed1c:
    switch(param_2) {
    case -5:
      pcVar5 = "%s: cannot assign fd to variable";
      break;
    case -4:
      pcVar4 = strerror(DAT_004b2878);
      pcVar5 = "cannot create temp file for here-document: %s";
      break;
    case -3:
      pcVar5 = "%s: restricted: cannot redirect output";
      break;
    case -2:
      pcVar5 = "%s: cannot overwrite existing file";
      break;
    case -1:
      pcVar5 = "%s: ambiguous redirect";
      break;
    default:
      goto switchD_0045ed3c_default;
    }
    internal_error(pcVar5,pcVar4);
  }
  else {
    if (param_2 < 0) {
      sVar2 = strlen((char *)**(undefined8 **)(param_1 + 8));
      pcVar3 = (char *)xmalloc(sVar2 + 1);
      pcVar3 = strcpy(pcVar3,(char *)**(undefined8 **)(param_1 + 8));
LAB_0045eb68:
      pcVar4 = pcVar3;
      goto LAB_0045ed1c;
    }
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 < 0) {
LAB_0045ecc0:
      if ((*(uint *)(param_1 + 0x18) < 0x14) &&
         ((1L << ((ulong)*(uint *)(param_1 + 0x18) & 0x3f) & 0xe7c0fU) != 0)) {
        lVar6 = *(long *)(param_1 + 0x20);
        uVar8 = *(uint *)(lVar6 + 8);
        if ((posixly_correct != 0) && (interactive_shell == 0)) {
          *(uint *)(lVar6 + 8) = uVar8 | 0x20;
        }
        *(uint *)(lVar6 + 8) = *(uint *)(lVar6 + 8) | 0x400;
        pcVar3 = (char *)redirection_expand();
        puVar7 = *(undefined8 **)(param_1 + 0x20);
        *(uint *)(puVar7 + 1) = uVar8;
        if (pcVar3 == (char *)0x0) {
          pcVar4 = (char *)*puVar7;
        }
        else {
          pcVar4 = pcVar3;
        }
        goto LAB_0045ed1c;
      }
      if (*(int *)(param_1 + 0x20) < 0) goto LAB_0045eb7c;
      pcVar3 = (char *)itos((long)*(int *)(param_1 + 0x20));
      goto LAB_0045eb68;
    }
LAB_0045eb94:
    if (param_2 != 9) goto LAB_0045ecc0;
    if (*(uint *)(param_1 + 0x18) < 0x11) {
      uVar9 = 1L << ((ulong)*(uint *)(param_1 + 0x18) & 0x3f);
      if ((uVar9 & 0x180c0) != 0) {
        iVar1 = *(int *)(param_1 + 0x20);
        goto LAB_0045ebd0;
      }
      uVar8 = (uint)uVar9;
      if ((uVar8 >> 0xe & 1) == 0) {
        if (((uVar8 >> 0xd & 1) == 0) || (iVar1 != 0)) goto LAB_0045ebd0;
      }
      else if (iVar1 != 1) goto LAB_0045ebd0;
      pcVar3 = (char *)0x0;
      pcVar4 = (char *)**(undefined8 **)(param_1 + 0x20);
    }
    else {
LAB_0045ebd0:
      pcVar4 = (char *)itos((long)iVar1);
      pcVar3 = pcVar4;
    }
switchD_0045ed3c_default:
    pcVar5 = strerror(param_2);
    internal_error("%s: %s",pcVar4,pcVar5);
  }
  if (pcVar3 == (char *)0x0) {
    return;
  }
  free(pcVar3);
  return;
}

