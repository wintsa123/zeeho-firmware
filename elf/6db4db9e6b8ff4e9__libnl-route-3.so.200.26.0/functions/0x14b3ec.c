// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0014b3ec
// address: 0x14b3ec
// body: available
// range: 0x14b3ec-0x14b637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014b3ec(ulong *param_1,undefined8 *param_2,short *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  size_t sVar5;
  long lVar6;
  char *__s;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 local_28 [5];
  
  uVar10 = *(undefined8 *)(&DAT_00167a10 + (long)param_4 * 8);
  uVar3 = FUN_0014b33c(0,uVar10);
  uVar11 = uVar3;
  if (param_4 == -2) {
    __s = "syntax error";
    iVar8 = 0;
    goto LAB_0014b534;
  }
  cVar1 = (&DAT_00154bec)[*param_3];
  local_28[0] = uVar10;
  if (cVar1 == -0x3f) {
LAB_0014b5b0:
    iVar8 = 1;
switchD_0014b4b4_caseD_1:
    __s = "syntax error, unexpected %s";
    uVar11 = uVar3;
  }
  else {
    iVar2 = (int)cVar1;
    iVar8 = 0;
    if (iVar2 < 0) {
      iVar8 = -iVar2;
    }
    iVar2 = 0x8b - iVar2;
    lVar6 = (long)iVar8;
    if (0x4a < iVar2) {
      iVar2 = 0x4a;
    }
    iVar8 = 1;
    for (; (int)lVar6 < iVar2; lVar6 = lVar6 + 1) {
      uVar12 = uVar11;
      iVar9 = iVar8;
      if (((int)(char)(&DAT_00154c62)[lVar6 + cVar1] == (int)lVar6) &&
         ((char)(&DAT_00154c62)[lVar6 + cVar1] != 1)) {
        if (iVar8 == 5) goto LAB_0014b5b0;
        iVar9 = iVar8 + 1;
        local_28[iVar8] = *(undefined8 *)(&DAT_00167a10 + lVar6 * 8);
        lVar4 = FUN_0014b33c(0);
        uVar12 = lVar4 + uVar11;
        if (uVar12 < uVar11) goto LAB_0014b500;
      }
      uVar11 = uVar12;
      iVar8 = iVar9;
    }
    uVar3 = uVar11;
    switch(iVar8) {
    case 1:
      goto switchD_0014b4b4_caseD_1;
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
LAB_0014b534:
  sVar5 = strlen(__s);
  uVar3 = sVar5 + uVar11;
  if (uVar3 < uVar11) {
LAB_0014b500:
    uVar10 = 2;
  }
  else if (*param_1 < uVar3) {
    if (uVar3 * 2 < uVar3) {
      *param_1 = 0xffffffffffffffff;
    }
    else {
      *param_1 = uVar3 * 2;
    }
    uVar10 = 1;
  }
  else {
    pcVar7 = (char *)*param_2;
    iVar2 = 0;
    while( true ) {
      cVar1 = *__s;
      *pcVar7 = cVar1;
      if (cVar1 == '\0') break;
      if (((cVar1 == '%') && (__s[1] == 's')) && (iVar2 < iVar8)) {
        lVar6 = (long)iVar2;
        iVar2 = iVar2 + 1;
        __s = __s + 2;
        lVar6 = FUN_0014b33c(pcVar7,local_28[lVar6]);
        pcVar7 = pcVar7 + lVar6;
      }
      else {
        pcVar7 = pcVar7 + 1;
        __s = __s + 1;
      }
    }
    uVar10 = 0;
  }
  return uVar10;
}

