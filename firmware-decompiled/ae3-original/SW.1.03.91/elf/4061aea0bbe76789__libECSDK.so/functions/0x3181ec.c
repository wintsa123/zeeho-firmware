// 功能：功能未能确认；可见对 ECSDK_MARKUP::x_AddResult、ECSDK_MARKUP::TextEncoding::CanConvert 的调用。
// rea decompile_all
// name: FUN_003181ec
// address: 0x3181ec
// body: available
// range: 0x3181ec-0x3181ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_003181ec(FilePos *param_1,undefined8 *param_2,int param_3)

{
  FilePos *pFVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  undefined1 *puStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 *puStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  void *pvStack_18;
  int iStack_10;
  undefined8 uStack_c;
  
  pFVar1 = param_1 + 0x30;
  *(undefined8 *)(param_1 + 0x38) = 0;
  **(undefined1 **)(param_1 + 0x30) = 0;
  if (param_3 == -1) {
    param_3 = *(int *)(param_2 + 1);
  }
  if (param_3 == 0) {
    ECSDK_MARKUP::x_AddResult(pFVar1,"write",*(undefined8 *)(param_1 + 0x50),0x18,0,0xffffffff);
    return 1;
  }
  pvVar5 = (void *)*param_2;
  pvStack_18 = pvVar5;
  iStack_10 = param_3;
  if ((*(uint *)(param_1 + 8) & 0x81) == 0) {
    cVar3 = ECSDK_MARKUP::TextEncoding::CanConvert(*(undefined8 *)(param_1 + 0x50),"UTF-8");
    if (cVar3 == '\0') {
      *(int *)(param_1 + 0x2c) = param_3;
      uVar2 = ECSDK_MARKUP::FilePos::FileWrite(param_1,(void *)0x0,pvVar5);
      return uVar2;
    }
    puStack_58 = auStack_48;
    puStack_38 = auStack_28;
    uStack_50 = 0;
    auStack_48[0] = 0;
    uStack_30 = 0;
    auStack_28[0] = 0;
    std::__cxx11::string::_M_replace((string *)&puStack_38,0,0,"UTF-8",5);
    uStack_c = 0;
    iVar4 = ECSDK_MARKUP::TextEncoding::PerformConversion
                      ((TextEncoding *)&puStack_58,0,*(undefined8 *)(param_1 + 0x50));
    *(int *)(param_1 + 0x2c) = iVar4;
    pvVar5 = operator_new__((long)iVar4);
    ECSDK_MARKUP::TextEncoding::PerformConversion((TextEncoding *)&puStack_58,pvVar5,0);
    ECSDK_MARKUP::x_AddResult(pFVar1,"converted_from","UTF-8",0x18,param_3,0xffffffff);
    if (uStack_c._4_4_ != 0) {
      ECSDK_MARKUP::x_AddResult(pFVar1,"conversion_loss",0,0,0xffffffff);
    }
    uVar2 = ECSDK_MARKUP::FilePos::FileWrite(param_1,pvVar5,(void *)0x0);
  }
  else {
    puStack_58 = auStack_48;
    puStack_38 = auStack_28;
    uStack_50 = 0;
    auStack_48[0] = 0;
    uStack_30 = 0;
    auStack_28[0] = 0;
    std::__cxx11::string::_M_replace((string *)&puStack_38,0,0,"UTF-8",5);
    uStack_c = 0;
    iVar4 = ECSDK_MARKUP::TextEncoding::PerformConversion((TextEncoding *)&puStack_58,0,"UTF-16");
    *(int *)(param_1 + 0x2c) = iVar4;
    if (0x3ffffffffffffffc < (ulong)(long)iVar4) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    pvVar5 = operator_new__((long)iVar4 << 1);
    ECSDK_MARKUP::TextEncoding::PerformConversion((TextEncoding *)&puStack_58,pvVar5,0);
    ECSDK_MARKUP::x_AddResult(pFVar1,"converted_from","UTF-8",0x18,param_3,0xffffffff);
    uVar2 = ECSDK_MARKUP::FilePos::FileWrite(param_1,pvVar5,(void *)0x0);
  }
  operator_delete__(pvVar5);
  if (puStack_38 != auStack_28) {
    operator_delete(puStack_38);
  }
  if (puStack_58 == auStack_48) {
    return uVar2;
  }
  operator_delete(puStack_58);
  return uVar2;
}

