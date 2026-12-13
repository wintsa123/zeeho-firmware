// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00149520
// address: 0x149520
// body: available
// range: 0x149520-0x14976f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00149520(ulong *param_1,undefined8 *param_2,short *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  size_t sVar5;
  undefined8 uVar6;
  long lVar7;
  char *__s;
  char *pcVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 local_28 [5];
  
  uVar6 = *(undefined8 *)(&DAT_00167988 + (long)param_4 * 8);
  uVar3 = FUN_00149470(0,uVar6);
  uVar11 = uVar3;
  if (param_4 == -2) {
    __s = "syntax error";
    iVar9 = 0;
    goto LAB_0014966c;
  }
  cVar1 = (&DAT_00153242)[*param_3];
  local_28[0] = uVar6;
  if (cVar1 == -7) {
LAB_001496e8:
    iVar9 = 1;
switchD_001495ec_caseD_1:
    __s = "syntax error, unexpected %s";
    uVar11 = uVar3;
  }
  else {
    iVar2 = (int)cVar1;
    iVar9 = 0;
    if (iVar2 < 0) {
      iVar9 = -iVar2;
    }
    iVar2 = 0xb - iVar2;
    lVar7 = (long)iVar9;
    if (9 < iVar2) {
      iVar2 = 9;
    }
    iVar9 = 1;
    for (; (int)lVar7 < iVar2; lVar7 = lVar7 + 1) {
      uVar12 = uVar11;
      iVar10 = iVar9;
      if (((int)(char)(&DAT_00153253)[lVar7 + cVar1] == (int)lVar7) &&
         ((char)(&DAT_00153253)[lVar7 + cVar1] != 1)) {
        if (iVar9 == 5) goto LAB_001496e8;
        iVar10 = iVar9 + 1;
        local_28[iVar9] = *(undefined8 *)(&DAT_00167988 + lVar7 * 8);
        lVar4 = FUN_00149470(0);
        uVar12 = lVar4 + uVar11;
        if (uVar12 < uVar11) goto LAB_00149638;
      }
      uVar11 = uVar12;
      iVar9 = iVar10;
    }
    uVar3 = uVar11;
    switch(iVar9) {
    case 1:
      goto switchD_001495ec_caseD_1;
    case 2:
      __s = "syntax error, unexpected %s, expecting %s";
      break;
    case 3:
      __s = "syntax error, unexpected %s, expecting %s or %s";
      break;
    case 4:
      __s = "syntax error, unexpected %s, expecting %s or %s or %s";
      break;
    case 5:
      __s = "syntax error, unexpected %s, expecting %s or %s or %s or %s";
      break;
    default:
      __s = (char *)0x0;
    }
  }
LAB_0014966c:
  sVar5 = strlen(__s);
  uVar3 = sVar5 + uVar11;
  if (uVar3 < uVar11) {
LAB_00149638:
    uVar6 = 2;
  }
  else if (*param_1 < uVar3) {
    if (uVar3 * 2 < uVar3) {
      *param_1 = 0xffffffffffffffff;
    }
    else {
      *param_1 = uVar3 * 2;
    }
    uVar6 = 1;
  }
  else {
    pcVar8 = (char *)*param_2;
    iVar2 = 0;
    while( true ) {
      cVar1 = *__s;
      *pcVar8 = cVar1;
      if (cVar1 == '\0') break;
      if (((cVar1 == '%') && (__s[1] == 's')) && (iVar2 < iVar9)) {
        lVar7 = (long)iVar2;
        iVar2 = iVar2 + 1;
        __s = __s + 2;
        lVar7 = FUN_00149470(pcVar8,local_28[lVar7]);
        pcVar8 = pcVar8 + lVar7;
      }
      else {
        pcVar8 = pcVar8 + 1;
        __s = __s + 1;
      }
    }
    uVar6 = 0;
  }
  return uVar6;
}

