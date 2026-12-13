// 功能：功能未能确认；可见对 CsrStrNICmp、CsrIsSpace 的调用。
// rea decompile_all
// name: CsrBtBuildXmlTree
// address: 0x388d80
// body: available
// range: 0x388d80-0x38910f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


short * CsrBtBuildXmlTree(char *param_1,ulong param_2)

{
  short *psVar1;
  char *pcVar2;
  ushort uVar3;
  char *pcVar4;
  short *psVar5;
  char cVar6;
  int iVar7;
  short *psVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  short *local_8;
  
  pcVar2 = param_1 + (param_2 & 0xffffffff);
  psVar8 = (short *)FUN_00388730();
  cVar6 = *param_1;
  local_8 = psVar8;
  while( true ) {
    while ((cVar6 != '<' && (cVar6 != '\0'))) {
      param_1 = param_1 + 1;
      if (pcVar2 <= param_1) goto LAB_00388de8;
      cVar6 = *param_1;
    }
    if (cVar6 == '\0') break;
    pcVar9 = param_1 + 1;
    if (pcVar2 <= pcVar9) goto LAB_00388de8;
    if (((param_1[1] == '!') || (param_1[1] == '?')) ||
       (iVar7 = CsrStrNICmp(pcVar9,&DAT_005d85b0,3), iVar7 == 0)) {
      if ((pcVar2 <= param_1 + 2) ||
         (param_1 = (char *)FUN_003886d0(param_1 + 2,pcVar2), param_1 == (char *)0x0))
      goto LAB_00388de8;
      cVar6 = *param_1;
    }
    else {
      while (cVar6 = CsrIsSpace(*pcVar9), psVar5 = local_8, cVar6 != '\0') {
        pcVar9 = pcVar9 + 1;
        if (pcVar9 == pcVar2) goto LAB_00388de8;
      }
      uVar3 = local_8[0xf0];
      local_8[0xf0] = uVar3 + 1;
      lVar11 = (long)(int)(uint)uVar3;
      local_8[(ulong)uVar3 * 0x18] = 1;
      *(char **)(local_8 + (ulong)uVar3 * 0x18 + 4) = pcVar9;
      psVar1 = local_8 + lVar11 * 0x18 + 8;
      psVar1[0] = 0;
      psVar1[1] = 0;
      psVar1[2] = 0;
      psVar1[3] = 0;
      psVar1 = local_8 + lVar11 * 0x18 + 0x10;
      psVar1[0] = 0;
      psVar1[1] = 0;
      psVar1[2] = 0;
      psVar1[3] = 0;
      psVar1 = local_8 + lVar11 * 0x18 + 0xc;
      psVar1[0] = 0;
      psVar1[1] = 0;
      psVar1[2] = 0;
      psVar1[3] = 0;
      pcVar9 = (char *)FUN_00388764(pcVar9,pcVar2);
      if (pcVar9 == (char *)0x0) goto LAB_00388de8;
      if (*pcVar9 == '/') {
        if (pcVar2 <= pcVar9 + 1) goto LAB_00388de8;
        *pcVar9 = '\0';
        param_1 = (char *)FUN_003886d0(pcVar9 + 1,pcVar2);
        if (pcVar2 == (char *)0x0) goto LAB_00388de8;
        if (param_1 == (char *)0x0) break;
LAB_00388f90:
        cVar6 = *param_1;
      }
      else {
        if (*pcVar9 != '>') {
          if (pcVar2 <= pcVar9 + 1) goto LAB_00388de8;
          *pcVar9 = '\0';
          pcVar9 = (char *)FUN_003887cc(pcVar9 + 1,pcVar2,psVar5 + lVar11 * 0x18 + 0xc,&local_8);
          if (pcVar9 == (char *)0x0) goto LAB_00388de8;
          if (*pcVar9 != '>') {
            param_1 = pcVar9 + 1;
            if (pcVar2 <= param_1) goto LAB_00388de8;
            *pcVar9 = '\0';
            if (param_1 != (char *)0x0) goto LAB_00388f90;
            break;
          }
        }
        param_1 = pcVar9 + 1;
        if (pcVar2 <= param_1) goto LAB_00388de8;
        *pcVar9 = '\0';
        while (cVar6 = CsrIsSpace(*param_1), cVar6 != '\0') {
          param_1 = param_1 + 1;
          if (param_1 == pcVar2) goto LAB_00388de8;
        }
        cVar6 = *param_1;
        while( true ) {
          while ((cVar6 != '\0' && (cVar6 != '<'))) {
            *(char **)(psVar5 + lVar11 * 0x18 + 8) = param_1;
            cVar6 = *param_1;
            while ((pcVar9 = param_1, cVar6 != '<' && (cVar6 != '\0'))) {
              param_1 = param_1 + 1;
              if (pcVar2 <= param_1) goto LAB_00388de8;
              cVar6 = *param_1;
            }
            do {
              pcVar4 = pcVar9;
              pcVar9 = pcVar4 + -1;
              cVar6 = CsrIsSpace(*pcVar9);
            } while (cVar6 != '\0');
            *pcVar4 = '\0';
            cVar6 = *param_1;
          }
          if (param_1[1] == '/') break;
          if (((cVar6 == '!') || (cVar6 == '?')) ||
             (iVar7 = CsrStrNICmp(param_1,&DAT_005d85b0,3), iVar7 == 0)) {
            if (((pcVar2 <= param_1 + 1) || (lVar10 = FUN_003886d0(param_1 + 1,pcVar2), lVar10 == 0)
                ) || (param_1 = (char *)(lVar10 + 1), pcVar2 <= param_1)) goto LAB_00388de8;
            while ((cVar6 = *param_1, cVar6 != '<' && (cVar6 != '\0'))) {
              param_1 = param_1 + 1;
              if (param_1 == pcVar2) goto LAB_00388de8;
            }
          }
          else {
            if ((pcVar2 <= param_1 + 1) ||
               (param_1 = (char *)FUN_003889f0(param_1 + 1,pcVar2,psVar5 + lVar11 * 0x18 + 0x10,
                                               &local_8), param_1 == (char *)0x0))
            goto LAB_00388de8;
            cVar6 = *param_1;
          }
        }
      }
    }
    if (cVar6 == '\0') break;
    if (*psVar8 != 0) {
      return psVar8;
    }
  }
  if (*psVar8 != 0) {
    return psVar8;
  }
LAB_00388de8:
  CsrBtFreeXmlTree(psVar8);
  return (short *)0x0;
}

