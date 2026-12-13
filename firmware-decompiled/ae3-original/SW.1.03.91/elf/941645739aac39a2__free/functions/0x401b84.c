// 功能：功能未能确认；可见对 snprintf、SBORROW4 的调用。
// rea decompile_all
// name: FUN_00401b84
// address: 0x401b84
// body: available
// range: 0x401b84-0x401d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: adc8277ad147d0bc66ee1425b0babb76f96c2aca99462f7a87cde9dc719e33f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_00401b84(ulong param_1,ulong param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *__format;
  long param3;
  uchar param4;
  long lVar5;
  double dVar6;
  double dVar7;
  float fVar8;
  
  fVar8 = 1024.0;
  if ((param_2 & 0x20) != 0) {
    fVar8 = 1000.0;
  }
  if (param_3 == 0) {
    if ((param_2 & 2) == 0) {
LAB_00401bc8:
      __format = "%ld";
LAB_00401bec:
      snprintf(&DAT_00415179,0x2000,__format,param_1);
      goto LAB_00401bfc;
    }
  }
  else if ((param_2 & 2) == 0) {
    if (param_3 == 1) {
      __format = "%lld";
      param_1 = param_1 << 10;
      goto LAB_00401bec;
    }
    if (1 < param_3) {
      dVar7 = (double)FUN_00401b4c((int)fVar8,param_3 + -1);
      param_1 = (ulong)(((double)param_1 * 1024.0) / dVar7);
      goto LAB_00401bc8;
    }
  }
  lVar5 = 0;
  while( true ) {
    param4 = (&DAT_004150d8)[lVar5];
    iVar3 = (int)lVar5;
    if (param4 == '\0') break;
    if (iVar3 + 1U == 1) {
      param3 = param_1 << 10;
LAB_00401ca4:
      iVar4 = snprintf(&DAT_00415179,0x2000,"%ld%c",param3,param4);
      bVar1 = SBORROW4(iVar4,4);
      iVar3 = iVar4 + -4;
      bVar2 = iVar4 == 4;
LAB_00401d20:
      if (bVar2 || iVar3 < 0 != bVar1) break;
    }
    else if ((iVar3 != -1) && (iVar3 + 1U < 7)) {
      dVar7 = (double)((float)(param_1 >> 10) * fVar8);
      if ((param_2 & 0x20) == 0) {
        dVar6 = (double)FUN_00401b4c((int)fVar8,iVar3 + -1);
        dVar7 = dVar7 / dVar6;
        iVar3 = snprintf(&DAT_00415179,0x2000,"%.1f%ci",(double)(float)dVar7,param4);
        if (iVar3 != 5) {
          iVar4 = snprintf(&DAT_00415179,0x2000,"%ld%ci",(long)dVar7,(&DAT_004150d8)[lVar5]);
          bVar1 = SBORROW4(iVar4,5);
          iVar3 = iVar4 + -5;
          bVar2 = iVar4 == 5;
          goto LAB_00401d20;
        }
      }
      else {
        dVar6 = (double)FUN_00401b4c((int)fVar8,iVar3 + -1);
        dVar7 = dVar7 / dVar6;
        iVar3 = snprintf(&DAT_00415179,0x2000,"%.1f%c",(double)(float)dVar7,param4);
        if (iVar3 != 4) {
          param4 = (&DAT_004150d8)[lVar5];
          param3 = (long)dVar7;
          goto LAB_00401ca4;
        }
      }
      break;
    }
    lVar5 = lVar5 + 1;
  }
LAB_00401bfc:
  return &DAT_00415179;
}

