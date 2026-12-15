// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_001ca0f8
// address: 0x1ca0f8
// body: available
// range: 0x1ca0f8-0x1ca4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_001ca0f8(ulong *param_1,char *param_2,size_t param_3,int param_4,ulong *param_5)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  ulong uVar6;
  ulong *puVar7;
  char *pcVar8;
  ulong *puVar9;
  char *pcVar10;
  
  pcVar10 = (char *)*param_1;
  if (((param_4 != 0) && (pcVar10 < (char *)param_1[1])) &&
     (cVar3 = *pcVar10, (cVar3 == ' ' || cVar3 == '\r') || (cVar3 == '\t' || cVar3 == '\n'))) {
    do {
      pcVar10 = pcVar10 + 1;
      *param_1 = (ulong)pcVar10;
      if (pcVar10 == (char *)param_1[1]) break;
      cVar3 = *pcVar10;
    } while ((cVar3 == ' ' || cVar3 == '\r') || (cVar3 == '\t' || cVar3 == '\n'));
  }
  puVar9 = (ulong *)0x0;
  while( true ) {
    FUN_001c9ef0(param_1,0x3c);
    pcVar1 = (char *)*param_1;
    pcVar2 = (char *)param_1[1];
    if (((pcVar2 <= pcVar1) || (*pcVar1 != '<')) ||
       (*param_1 = (ulong)(pcVar1 + 1), pcVar2 <= pcVar1 + 1)) goto LAB_001ca3dc;
    if (pcVar1[1] != '!') break;
    pcVar8 = pcVar1 + 2;
    *param_1 = (ulong)pcVar8;
    if (pcVar2 + -1 <= pcVar8) goto LAB_001ca3dc;
    if (pcVar1[2] == '-') {
      if (pcVar1[3] != '-') goto LAB_001ca2ec;
      if (puVar9 == (ulong *)0x0) {
        if (param_5 != (ulong *)0x0) {
          *param_5 = (ulong)pcVar10;
          param_5[1] = (long)pcVar1 - (long)pcVar10;
          *(undefined4 *)(param_5 + 2) = 0;
          param_5[3] = 0;
          puVar9 = param_5;
        }
      }
      else {
        puVar9 = (ulong *)FUN_001c9e80(puVar9 + 3,pcVar10,(long)pcVar1 - (long)pcVar10,0);
        pcVar8 = (char *)*param_1;
      }
      *param_1 = (ulong)(pcVar8 + 2);
      FUN_001c9f30(param_1,&DAT_002eeb88,3,0);
      pcVar10 = (char *)*param_1;
      if (((char *)(param_1[1] - 3) < pcVar10) || (iVar4 = strncmp(pcVar10,"-->",3), iVar4 != 0))
      goto LAB_001ca3dc;
    }
    else {
      if (pcVar1[2] != '[') {
LAB_001ca2ec:
        FUN_001ca000(param_1," \r\n\t>",5,1);
        *(int *)(param_1 + 2) = (int)param_1[2] + 1;
        return (ulong *)0x0;
      }
      pcVar8 = pcVar1 + 3;
      *param_1 = (ulong)pcVar8;
      if (pcVar2 + -8 <= pcVar8) goto LAB_001ca3dc;
      iVar4 = strncmp(pcVar8,"CDATA[",6);
      if (iVar4 != 0) goto LAB_001ca2ec;
      uVar6 = (long)pcVar1 - (long)pcVar10;
      if (0 < (long)uVar6) {
        if (puVar9 == (ulong *)0x0) {
          if (param_5 != (ulong *)0x0) {
            *param_5 = (ulong)pcVar10;
            param_5[1] = uVar6;
            *(undefined4 *)(param_5 + 2) = 0;
            param_5[3] = 0;
            puVar9 = param_5;
          }
        }
        else {
          puVar9 = (ulong *)FUN_001c9e80(puVar9 + 3,pcVar10,uVar6,0);
          pcVar8 = (char *)*param_1;
        }
      }
      pcVar8 = pcVar8 + 6;
      *param_1 = (ulong)pcVar8;
      FUN_001c9f30(param_1,&DAT_002eeb98,3,0);
      pcVar10 = (char *)*param_1;
      if (((char *)(param_1[1] - 3) < pcVar10) || (iVar4 = strncmp(pcVar10,"]]>",3), iVar4 != 0))
      goto LAB_001ca3dc;
      if (puVar9 == (ulong *)0x0) {
        if (param_5 != (ulong *)0x0) {
          *param_5 = (ulong)pcVar8;
          param_5[1] = (long)pcVar10 - (long)pcVar8;
          *(undefined4 *)(param_5 + 2) = 1;
          param_5[3] = 0;
          puVar9 = param_5;
        }
      }
      else {
        puVar9 = (ulong *)FUN_001c9e80(puVar9 + 3,pcVar8,(long)pcVar10 - (long)pcVar8,1);
        pcVar10 = (char *)*param_1;
      }
    }
    pcVar10 = pcVar10 + 3;
    *param_1 = (ulong)pcVar10;
  }
  if (pcVar1[1] != '/') goto LAB_001ca2ec;
  pcVar8 = pcVar1 + 2;
  *param_1 = (ulong)pcVar8;
  if ((pcVar8 < pcVar2 + -param_3) && (iVar4 = strncmp(pcVar8,param_2,param_3), iVar4 == 0)) {
    pcVar5 = pcVar8 + param_3;
    *param_1 = (ulong)pcVar5;
    if (pcVar5 < pcVar2) {
      cVar3 = pcVar8[param_3];
      if ((cVar3 == ' ' || cVar3 == '\r') || (cVar3 == '\t' || cVar3 == '\n')) goto LAB_001ca3cc;
      goto LAB_001ca494;
    }
  }
  goto LAB_001ca3dc;
  while (cVar3 = *pcVar5, (cVar3 == ' ' || cVar3 == '\r') || (cVar3 == '\t' || cVar3 == '\n')) {
LAB_001ca3cc:
    pcVar5 = pcVar5 + 1;
    *param_1 = (ulong)pcVar5;
    if (pcVar5 == pcVar2) goto LAB_001ca3dc;
  }
LAB_001ca494:
  if (cVar3 == '>') {
    *param_1 = (ulong)(pcVar5 + 1);
    uVar6 = (long)pcVar1 - (long)pcVar10;
    puVar7 = param_5;
    if (0 < (long)uVar6) {
      if (puVar9 == (ulong *)0x0) {
        puVar7 = (ulong *)0x0;
        if (param_5 != (ulong *)0x0) {
          *param_5 = (ulong)pcVar10;
          param_5[1] = uVar6;
          *(undefined4 *)(param_5 + 2) = 0;
          param_5[3] = 0;
          puVar7 = param_5;
        }
      }
      else {
        FUN_001c9e80(puVar9 + 3,pcVar10,uVar6,0);
      }
    }
    return puVar7;
  }
LAB_001ca3dc:
  *(int *)(param_1 + 2) = (int)param_1[2] + 1;
  return (ulong *)0x0;
}

