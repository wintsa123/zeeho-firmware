// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00248108
// address: 0x248108
// body: available
// range: 0x248108-0x2483d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x248150 to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00248108(long *param_1,long param_2,char param_3,undefined1 param_4,char param_5,
            undefined8 param_6,undefined1 *param_7)

{
  char cVar1;
  char cVar2;
  char *__assertion;
  ulong uVar3;
  uint uVar4;
  long *plVar5;
  long *extraout_x11;
  ulong extraout_x11_00;
  ulong extraout_x11_01;
  ulong extraout_x11_02;
  ulong extraout_x11_03;
  ulong extraout_x11_04;
  ulong extraout_x11_05;
  int iVar6;
  int extraout_w12;
  int extraout_w12_00;
  int extraout_w12_01;
  int extraout_w12_02;
  ulong uVar7;
  long *extraout_x13;
  undefined8 *extraout_x13_00;
  undefined8 *extraout_x13_01;
  undefined8 *extraout_x13_02;
  undefined8 *puVar8;
  long *extraout_x13_03;
  int extraout_w14;
  int extraout_w14_00;
  int iVar9;
  int extraout_w14_01;
  undefined8 extraout_x14;
  int extraout_w15;
  int extraout_w15_00;
  int iVar10;
  int extraout_w15_01;
  ulong extraout_x18;
  ulong extraout_x18_00;
  ulong extraout_x18_01;
  ulong extraout_x18_02;
  ulong extraout_x18_03;
  ulong extraout_x18_04;
  double extraout_d0;
  double extraout_d0_00;
  double dVar11;
  undefined8 uVar13;
  undefined1 auVar12 [16];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  long local_18 [2];
  double local_8;
  
  local_18[0] = param_2;
  if (*param_1 == param_2) {
    __assertion = "*current != end";
    uVar4 = 0x277;
    goto LAB_00248150;
  }
  plVar5 = local_18;
  *param_7 = 1;
  do {
    if (*(char *)*param_1 != '0') goto LAB_002481dc;
    cVar1 = FUN_002480dc(param_1,param_4,8,plVar5);
    plVar5 = extraout_x11;
    param_1 = extraout_x13;
  } while (cVar1 == '\0');
  *param_7 = 0;
  if (param_3 == '\0') {
    uVar13 = 0;
    dVar11 = 0.0;
    goto LAB_002481c0;
  }
  goto LAB_002481b8;
  while( true ) {
    uVar3 = (long)((long)(int)(uVar4 - 0x30) + extraout_x11_00 * 8) >> (extraout_x18 & 0x3f);
    uVar7 = uVar3 & 0xffffffff;
    if ((int)uVar3 != 0) goto LAB_00248214;
    cVar1 = FUN_002480dc(extraout_x13_00,param_4,8,extraout_x14);
    uVar3 = extraout_x11_05;
    param_1 = extraout_x13_03;
    uVar7 = extraout_x18_04;
    iVar6 = extraout_w12_02;
    if (cVar1 != '\0') break;
LAB_002481dc:
    uVar4 = (uint)*(byte *)*param_1;
    cVar1 = FUN_00247ed4(*(byte *)*param_1,8);
    if (cVar1 == '\0') {
      uVar3 = extraout_x11_00;
      uVar7 = extraout_x18;
      if ((param_5 == '\0') &&
         (cVar1 = FUN_00247fdc(extraout_x13_00,local_18[0]), uVar3 = extraout_x11_01,
         uVar7 = extraout_x18_00, dVar11 = extraout_d0, uVar13 = extraout_var, cVar1 != '\0'))
      goto LAB_002481c0;
      iVar6 = 0;
      break;
    }
  }
  goto LAB_002482e8;
LAB_00248214:
  for (; 1 < (int)uVar7; uVar7 = (ulong)(uint)((int)uVar7 >> 1)) {
  }
  puVar8 = extraout_x13_00;
  while (cVar2 = FUN_002480dc(puVar8,param_4,8,local_18), uVar3 = extraout_x11_02,
        puVar8 = extraout_x13_01, uVar7 = extraout_x18_01, iVar9 = extraout_w14,
        iVar10 = extraout_w15, iVar6 = extraout_w12, cVar2 == '\0') {
    uVar4 = (uint)*(byte *)*extraout_x13_01;
    cVar2 = FUN_00247e6c(*(byte *)*extraout_x13_01,8);
    uVar3 = extraout_x11_03;
    puVar8 = extraout_x13_02;
    uVar7 = extraout_x18_02;
    iVar9 = extraout_w14_00;
    iVar10 = extraout_w15_00;
    iVar6 = extraout_w12_00;
    if (cVar2 == '\0') break;
    if (cVar1 != '\0') {
      cVar1 = uVar4 == 0x30;
    }
  }
  if ((param_5 == '\0') &&
     (cVar2 = FUN_00247fdc(puVar8,local_18[0]), uVar3 = extraout_x11_04, uVar7 = extraout_x18_03,
     dVar11 = extraout_d0_00, uVar13 = extraout_var_00, iVar9 = extraout_w14_01,
     iVar10 = extraout_w15_01, iVar6 = extraout_w12_01, cVar2 != '\0')) goto LAB_002481c0;
  iVar9 = 1 << (ulong)(iVar9 - 1U & 0x1f);
  if ((iVar9 < iVar10) || ((iVar10 == iVar9 && (((uVar3 & 1) != 0 || (cVar1 == '\0')))))) {
    uVar3 = uVar3 + 1;
  }
  if (((long)uVar3 >> (uVar7 & 0x3f) & 1U) != 0) {
    iVar6 = iVar6 + 1;
    uVar3 = (long)uVar3 >> 1;
  }
LAB_002482e8:
  if ((long)uVar3 < 1L << (uVar7 & 0x3f)) {
    if (uVar3 == (long)(double)(long)uVar3) {
      *param_7 = 0;
      if (iVar6 == 0 || uVar3 == 0) {
        if (param_3 != '\0') {
          if (uVar3 == 0) {
LAB_002481b8:
            uVar13 = 0;
            dVar11 = -0.0;
            goto LAB_002481c0;
          }
          uVar3 = -uVar3;
        }
        uVar13 = 0;
        dVar11 = (double)(long)uVar3;
      }
      else {
        FUN_00249630(&local_8,uVar3,iVar6);
        uVar13 = 0;
        dVar11 = local_8;
        if (param_3 != '\0') {
          dVar11 = -local_8;
          uVar13 = 0;
        }
      }
LAB_002481c0:
      auVar12._8_8_ = uVar13;
      auVar12._0_8_ = dVar11;
      return auVar12;
    }
    __assertion = "static_cast<int64_t>(static_cast<double>(number)) == number";
    uVar4 = 0x2e5;
  }
  else {
    __assertion = "number < ((int64_t)1 << kSignificandSize)";
    uVar4 = 0x2e4;
  }
LAB_00248150:
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"../3rdparty/double-conversion/double-conversion.cc",uVar4,
                "double double_conversion::RadixStringToIeee(Iterator*, Iterator, bool, char, bool, bool, double, bool, bool*) [with int radix_log_2 = 3; Iterator = char*]"
               );
}

