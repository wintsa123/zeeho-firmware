// 功能：功能未能确认；可见对 CsrIsSpace 的调用。
// rea decompile_all
// name: FUN_003887cc
// address: 0x3887cc
// body: available
// range: 0x3887cc-0x3889ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_003887cc(char *param_1,char *param_2,long *param_3,long *param_4)

{
  ushort uVar1;
  char cVar2;
  undefined8 uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  long lVar8;
  
  *param_3 = 0;
  puVar6 = (undefined2 *)0x0;
  cVar2 = *param_1;
  do {
    while (cVar2 = CsrIsSpace(cVar2), cVar2 != '\0') {
      param_1 = param_1 + 1;
      if (param_2 <= param_1) {
        return (char *)0x0;
      }
      cVar2 = *param_1;
    }
    cVar2 = *param_1;
    if (cVar2 == '>') {
      return param_1;
    }
    if (cVar2 == '/') {
      return param_1;
    }
    if (cVar2 == '<') {
      if (param_2 <= param_1 + 1) {
        return (char *)0x0;
      }
      lVar8 = FUN_003886d0(param_1 + 1,param_2);
      if (lVar8 == 0) {
        return (char *)0x0;
      }
      param_1 = (char *)(lVar8 + 1);
      if (param_2 <= param_1) {
        return (char *)0x0;
      }
      cVar2 = *(char *)(lVar8 + 1);
    }
    else {
      lVar8 = *param_4;
      uVar1 = *(ushort *)(lVar8 + 0x1e0);
      if (uVar1 < 10) {
LAB_00388854:
        if (*param_3 == 0) {
          *(ushort *)(lVar8 + 0x1e0) = uVar1 + 1;
          puVar7 = (undefined2 *)(lVar8 + (long)(int)(uint)uVar1 * 0x30);
          *param_3 = (long)puVar7;
        }
        else {
          *(ushort *)(lVar8 + 0x1e0) = uVar1 + 1;
          puVar7 = (undefined2 *)(lVar8 + (long)(int)(uint)uVar1 * 0x30);
          *(undefined2 **)(puVar6 + 0xc) = puVar7;
        }
        *puVar7 = 3;
        *(undefined8 *)(puVar7 + 0xc) = 0;
        *(char **)(puVar7 + 4) = param_1;
        puVar6 = puVar7;
      }
      else {
        uVar3 = FUN_00388730();
        *(undefined8 *)(lVar8 + 0x1e8) = uVar3;
        lVar8 = *(long *)(*param_4 + 0x1e8);
        *param_4 = lVar8;
        uVar1 = *(ushort *)(lVar8 + 0x1e0);
        if (uVar1 < 10) goto LAB_00388854;
      }
      while (*param_1 != '=') {
        param_1 = param_1 + 1;
        if (param_2 <= param_1) {
          return (char *)0x0;
        }
      }
      pcVar5 = param_1 + 1;
      do {
        pcVar4 = param_1;
        param_1 = pcVar4 + -1;
        cVar2 = CsrIsSpace(*param_1);
      } while (cVar2 != '\0');
      *pcVar4 = '\0';
      while (cVar2 = CsrIsSpace(*pcVar5), cVar2 != '\0') {
        pcVar5 = pcVar5 + 1;
        if (param_2 <= pcVar5) {
          return (char *)0x0;
        }
      }
      pcVar4 = pcVar5 + 1;
      if (puVar6 != (undefined2 *)0x0) {
        *(char **)(puVar6 + 8) = pcVar4;
      }
      if (param_2 <= pcVar4) {
        return (char *)0x0;
      }
      while (*pcVar4 != *pcVar5) {
        pcVar4 = pcVar4 + 1;
        if (pcVar4 == param_2) {
          return (char *)0x0;
        }
      }
      param_1 = pcVar4 + 1;
      if (param_2 <= param_1) {
        return (char *)0x0;
      }
      cVar2 = pcVar4[1];
      *pcVar4 = '\0';
    }
    if (cVar2 == '>' || cVar2 == '/') {
      return param_1;
    }
  } while( true );
}

