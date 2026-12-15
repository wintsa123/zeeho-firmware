// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00102f00
// address: 0x102f00
// body: available
// range: 0x102f00-0x10314b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00102f00(ulong *param_1,undefined8 *param_2,short *param_3,int param_4)

{
  char cVar1;
  short sVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  size_t sVar6;
  long lVar7;
  char *__s;
  char *pcVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 local_28 [5];
  
  uVar11 = *(undefined8 *)(&DAT_0011d520 + (long)param_4 * 8);
  uVar4 = FUN_00102e50(0,uVar11);
  uVar12 = uVar4;
  if (param_4 == -2) {
    __s = "syntax error";
    iVar9 = 0;
    goto LAB_00103048;
  }
  sVar2 = (&DAT_0010b0ea)[*param_3];
  local_28[0] = uVar11;
  if (sVar2 == -0x81) {
LAB_001030c4:
    iVar9 = 1;
switchD_00102fc8_caseD_1:
    __s = "syntax error, unexpected %s";
    uVar12 = uVar4;
  }
  else {
    iVar3 = (int)sVar2;
    iVar9 = 0;
    if (iVar3 < 0) {
      iVar9 = -iVar3;
    }
    iVar3 = 0xe0 - iVar3;
    lVar7 = (long)iVar9;
    if (0x3c < iVar3) {
      iVar3 = 0x3c;
    }
    iVar9 = 1;
    for (; (int)(uint)lVar7 < iVar3; lVar7 = lVar7 + 1) {
      uVar13 = uVar12;
      iVar10 = iVar9;
      if (((uint)(byte)(&DAT_0010b2a8)[lVar7 + sVar2] == (uint)lVar7) &&
         ((byte)(&DAT_0010b2a8)[lVar7 + sVar2] != 1)) {
        if (iVar9 == 5) goto LAB_001030c4;
        iVar10 = iVar9 + 1;
        local_28[iVar9] = *(undefined8 *)(&DAT_0011d520 + lVar7 * 8);
        lVar5 = FUN_00102e50(0);
        uVar13 = lVar5 + uVar12;
        if (uVar13 < uVar12) goto LAB_00103014;
      }
      uVar12 = uVar13;
      iVar9 = iVar10;
    }
    uVar4 = uVar12;
    switch(iVar9) {
    case 1:
      goto switchD_00102fc8_caseD_1;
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
LAB_00103048:
  sVar6 = strlen(__s);
  uVar4 = sVar6 + uVar12;
  if (uVar4 < uVar12) {
LAB_00103014:
    uVar11 = 2;
  }
  else if (*param_1 < uVar4) {
    if (uVar4 * 2 < uVar4) {
      *param_1 = 0xffffffffffffffff;
    }
    else {
      *param_1 = uVar4 * 2;
    }
    uVar11 = 1;
  }
  else {
    pcVar8 = (char *)*param_2;
    iVar3 = 0;
    while( true ) {
      cVar1 = *__s;
      *pcVar8 = cVar1;
      if (cVar1 == '\0') break;
      if (((cVar1 == '%') && (__s[1] == 's')) && (iVar3 < iVar9)) {
        lVar7 = (long)iVar3;
        iVar3 = iVar3 + 1;
        __s = __s + 2;
        lVar7 = FUN_00102e50(pcVar8,local_28[lVar7]);
        pcVar8 = pcVar8 + lVar7;
      }
      else {
        pcVar8 = pcVar8 + 1;
        __s = __s + 1;
      }
    }
    uVar11 = 0;
  }
  return uVar11;
}

