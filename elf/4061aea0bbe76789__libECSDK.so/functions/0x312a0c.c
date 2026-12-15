// 功能：功能未能确认；可见对 strlen、std::__cxx11::string::_M_replace 的调用。
// rea decompile_all
// name: FUN_00312a0c
// address: 0x312a0c
// body: available
// range: 0x312a0c-0x312a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00312a0c(undefined8 *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  size_t sVar4;
  long lVar5;
  char *__s;
  int iStack_7c;
  undefined1 *puStack_78;
  long lStack_70;
  undefined1 auStack_68 [16];
  undefined1 *puStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 *puStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined8 uStack_c;
  
  puStack_58 = auStack_48;
  uStack_50 = 0;
  __s = (char *)param_1[10];
  puStack_38 = auStack_28;
  iStack_7c = 0;
  auStack_48[0] = 0;
  uStack_30 = 0;
  auStack_28[0] = 0;
  sVar4 = strlen(__s);
  uVar1 = *(undefined4 *)((long)param_1 + 0x2c);
  std::__cxx11::string::_M_replace((string *)&puStack_38,0,0,__s,sVar4);
  uStack_c = 0;
  uStack_18 = param_2;
  uStack_10 = uVar1;
  cVar3 = ECSDK_MARKUP::TextEncoding::FindRaggedEnd((TextEncoding *)&puStack_58,&iStack_7c);
  if (cVar3 == '\0') {
    puStack_78 = auStack_68;
    FUN_0030b5f0((string *)&puStack_78,param_1[10],param_1[10] + param_1[0xb]);
    if (lStack_70 == 0) {
      std::__cxx11::string::_M_replace((string *)&puStack_78,0,0,"ANSI",4);
    }
    ECSDK_MARKUP::x_AddResult(param_1 + 6,"truncation_error",puStack_78,8,0xffffffff);
    if (puStack_78 != auStack_68) {
      operator_delete(puStack_78);
    }
  }
  else if (iStack_7c != 0) {
    lVar5 = param_1[4];
    iStack_7c = -iStack_7c;
    param_1[4] = lVar5 + iStack_7c;
    fseeko((FILE *)*param_1,lVar5 + iStack_7c,0);
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + iStack_7c;
    iVar2 = 0;
    if (*(int *)(param_1 + 5) != 0) {
      iVar2 = iStack_7c / *(int *)(param_1 + 5);
    }
    iVar2 = iVar2 + *(int *)((long)param_1 + 0x2c);
    *(int *)((long)param_1 + 0x2c) = iVar2;
    ECSDK_MARKUP::x_AddResult(param_1 + 6,"read",0,0x30,iVar2,0xffffffff);
  }
  if (puStack_38 != auStack_28) {
    operator_delete(puStack_38);
  }
  if (puStack_58 != auStack_48) {
    operator_delete(puStack_58);
  }
  return 1;
}

