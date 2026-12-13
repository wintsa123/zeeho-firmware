// 功能：功能未能确认；可见对 CsrIsSpace、CsrStrNICmp 的调用。
// rea decompile_all
// name: FUN_0038d974
// address: 0x38d974
// body: available
// range: 0x38d974-0x38dcd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x38dbb8 to 0x38d654 FUN_0038d654 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0038d974(char *param_1,char *param_2,long *param_3,long *param_4)

{
  ushort uVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  undefined8 uVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  undefined2 *puVar10;
  
  lVar9 = *param_4;
  uVar1 = *(ushort *)(lVar9 + 0x1e0);
  if (uVar1 < 10) {
    lVar8 = *param_3;
  }
  else {
    uVar6 = FUN_0038d6b4();
    *(undefined8 *)(lVar9 + 0x1e8) = uVar6;
    lVar9 = *(long *)(*param_4 + 0x1e8);
    *param_4 = lVar9;
    lVar8 = *param_3;
    uVar1 = *(ushort *)(lVar9 + 0x1e0);
  }
  if (lVar8 == 0) {
    *(ushort *)(lVar9 + 0x1e0) = uVar1 + 1;
    puVar10 = (undefined2 *)(lVar9 + (long)(int)(uint)uVar1 * 0x30);
    *param_3 = (long)puVar10;
  }
  else {
    while (*(long *)(lVar8 + 0x20) != 0) {
      lVar8 = *(long *)(lVar8 + 0x20);
    }
    *(ushort *)(lVar9 + 0x1e0) = uVar1 + 1;
    puVar10 = (undefined2 *)(lVar9 + (long)(int)(uint)uVar1 * 0x30);
    *(undefined2 **)(lVar8 + 0x20) = puVar10;
  }
  while (cVar3 = CsrIsSpace(*param_1), cVar3 != '\0') {
    param_1 = param_1 + 1;
    if (param_2 <= param_1) {
      return (char *)0x0;
    }
  }
  *(char **)(puVar10 + 4) = param_1;
  *puVar10 = 2;
  *(undefined8 *)(puVar10 + 8) = 0;
  *(undefined8 *)(puVar10 + 0x14) = 0;
  *(undefined8 *)(puVar10 + 0x10) = 0;
  *(undefined8 *)(puVar10 + 0xc) = 0;
  pcVar5 = (char *)FUN_0038d6e8(param_1,param_2);
  if (pcVar5 == (char *)0x0) {
    return (char *)0x0;
  }
  if (*pcVar5 == '/') {
    if (pcVar5 + 1 < param_2) {
      *pcVar5 = '\0';
      pcVar5 = (char *)FUN_0038d654(pcVar5 + 1,param_2);
      return pcVar5;
    }
    return (char *)0x0;
  }
  if (*pcVar5 != '>') {
    if (param_2 <= pcVar5 + 1) {
      return (char *)0x0;
    }
    *pcVar5 = '\0';
    pcVar5 = (char *)FUN_0038d750(pcVar5 + 1,param_2,puVar10 + 0xc,param_4);
    if (pcVar5 == (char *)0x0) {
      return (char *)0x0;
    }
    if (*pcVar5 != '>') {
      *pcVar5 = '\0';
      if (param_2 <= pcVar5 + 1) {
        return (char *)0x0;
      }
      lVar9 = FUN_0038d654(pcVar5 + 1,param_2);
      if (lVar9 == 0) {
        return (char *)0x0;
      }
      pcVar5 = (char *)(lVar9 + 1);
      if (param_2 <= pcVar5) {
        return (char *)0x0;
      }
      do {
        cVar3 = CsrIsSpace(*pcVar5);
        if (cVar3 == '\0') {
          return pcVar5;
        }
        pcVar5 = pcVar5 + 1;
      } while (pcVar5 != param_2);
      return (char *)0x0;
    }
  }
  pcVar7 = pcVar5 + 1;
  if (param_2 <= pcVar7) {
    return (char *)0x0;
  }
  *pcVar5 = '\0';
  while (cVar3 = CsrIsSpace(*pcVar7), cVar3 != '\0') {
    pcVar7 = pcVar7 + 1;
    if (pcVar7 == param_2) {
      return (char *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      while ((cVar3 = *pcVar7, cVar3 != '\0' && (cVar3 != '<'))) {
        *(char **)(puVar10 + 8) = pcVar7;
        cVar3 = *pcVar7;
        while ((pcVar5 = pcVar7, cVar3 != '<' && (cVar3 != '\0'))) {
          pcVar7 = pcVar7 + 1;
          if (param_2 <= pcVar7) {
            return (char *)0x0;
          }
          cVar3 = *pcVar7;
        }
        do {
          pcVar2 = pcVar5;
          pcVar5 = pcVar2 + -1;
          cVar3 = CsrIsSpace(*pcVar5);
        } while (cVar3 != '\0');
        *pcVar2 = '\0';
      }
      if (pcVar7[1] == '/') {
        if (param_2 <= pcVar7 + 2) {
          return (char *)0x0;
        }
        lVar9 = FUN_0038d654(pcVar7 + 2,param_2);
        if (lVar9 == 0) {
          return (char *)0x0;
        }
        pcVar5 = (char *)(lVar9 + 1);
        if (param_2 <= pcVar5) {
          return (char *)0x0;
        }
        do {
          cVar3 = CsrIsSpace(*pcVar5);
          if (cVar3 == '\0') {
            return pcVar5;
          }
          pcVar5 = pcVar5 + 1;
        } while (pcVar5 != param_2);
        return (char *)0x0;
      }
      if (((cVar3 == '!') || (cVar3 == '?')) ||
         (iVar4 = CsrStrNICmp(pcVar7,&DAT_005dd530,3), iVar4 == 0)) break;
      pcVar7 = (char *)FUN_0038d974(pcVar7 + 1,param_2,puVar10 + 0x14,param_4);
      if (pcVar7 == (char *)0x0) {
        return (char *)0x0;
      }
    }
    if (param_2 <= pcVar7 + 1) {
      return (char *)0x0;
    }
    lVar9 = FUN_0038d654(pcVar7 + 1,param_2);
    if (lVar9 == 0) break;
    pcVar7 = (char *)(lVar9 + 1);
    if (param_2 <= pcVar7) {
      return (char *)0x0;
    }
    while (cVar3 = CsrIsSpace(*pcVar7), cVar3 != '\0') {
      pcVar7 = pcVar7 + 1;
      if (pcVar7 == param_2) {
        return (char *)0x0;
      }
    }
  }
  return (char *)0x0;
}

