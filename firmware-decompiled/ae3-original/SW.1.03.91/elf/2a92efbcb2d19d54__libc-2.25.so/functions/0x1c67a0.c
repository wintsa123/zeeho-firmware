// 功能：功能未能确认；可见对 qfcvt_r 的调用。
// rea decompile_all
// name: qecvt_r
// address: 0x1c67a0
// body: available
// range: 0x1c67a0-0x1c6af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int qecvt_r(double __value,int __ndigit,int *__decpt,int *__sign,char *__buf,size_t __len)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 in_register_00005008;
  undefined1 auVar6 [16];
  
  auVar6._8_8_ = in_register_00005008;
  auVar6._0_8_ = __value;
  iVar1 = FUN_00203fa0(__value,0xffffffffffffffff);
  if ((iVar1 == 0) && (iVar1 = FUN_00202930(__value,0xffffffffffffffff), iVar1 < 1)) {
    iVar1 = 0;
    iVar2 = FUN_00202820(__value,0);
    if (iVar2 == 0) {
LAB_001c6a18:
      __value = auVar6._0_8_;
    }
    else {
      iVar1 = 0;
      FUN_00202a78(__value,0);
      iVar2 = FUN_00202a78(__value,0x6f61c65c8726b012);
      if (iVar2 < 0) {
        iVar1 = -0x1343;
        auVar6 = FUN_00201e50(__value,0x6f61c65c8726b012);
        iVar2 = FUN_00202a78(auVar6._0_8_,0);
        if (-1 < iVar2) {
          iVar1 = -0x1343;
        }
      }
      __value = auVar6._0_8_;
      iVar2 = FUN_00202a78(__value,0);
      if (iVar2 < 0) {
        uVar4 = 0;
        do {
          iVar1 = iVar1 + -1;
          uVar4 = FUN_00202bc0(uVar4,0);
          uVar5 = FUN_00202bc0(__value,uVar4);
          iVar2 = FUN_00202a78(uVar5,0);
        } while (iVar2 < 0);
        auVar6 = FUN_00202bc0(__value,uVar4);
        goto LAB_001c6a18;
      }
      iVar2 = FUN_00202930(__value,0);
      if (-1 < iVar2) {
        uVar4 = 0;
        do {
          iVar1 = iVar1 + 1;
          uVar4 = FUN_00202bc0(uVar4,0);
          uVar5 = FUN_00202bc0(uVar4,0);
          iVar2 = FUN_00202a78(uVar5,__value);
        } while (iVar2 < 1);
        auVar6 = FUN_00201e50(__value,uVar4);
        goto LAB_001c6a18;
      }
    }
    if (__len == 0 || 0 < __ndigit) {
LAB_001c6aa8:
      if (0x24 < __ndigit) {
        __ndigit = 0x24;
      }
      iVar2 = qfcvt_r(__value,__ndigit + -1,__decpt,__sign,__buf,__len);
      if (iVar2 != 0) {
        return -1;
      }
      goto LAB_001c6a7c;
    }
    *__buf = '\0';
    *__decpt = 1;
    iVar2 = FUN_00203fa0(auVar6._0_8_,0xffffffffffffffff);
    if ((iVar2 == 0) && (iVar2 = FUN_00202930(auVar6._0_8_,0xffffffffffffffff), iVar2 < 1)) {
      uVar3 = (uint)(auVar6._8_8_ < 0);
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    iVar1 = 0;
    if (__len == 0 || 0 < __ndigit) goto LAB_001c6aa8;
    *__buf = '\0';
    *__decpt = 1;
    iVar1 = 0;
    uVar3 = 0;
  }
  *__sign = uVar3;
LAB_001c6a7c:
  *__decpt = *__decpt + iVar1;
  return 0;
}

