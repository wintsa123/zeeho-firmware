// 功能：功能未能确认；可见对 zip_error_set、memcmp 的调用。
// rea decompile_all
// name: FUN_00107258
// address: 0x107258
// body: available
// range: 0x107258-0x1073ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00107258(undefined8 param_1,undefined2 param_2,undefined4 param_3,undefined8 *param_4,
            undefined8 param_5)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long *plVar6;
  size_t __n;
  void *__s1;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined1 uVar11;
  long *plVar12;
  
  lVar5 = FUN_0010409c(param_1,param_2);
  if (lVar5 == 0) {
    zip_error_set(param_5,0xe,0);
LAB_00107298:
    uVar11 = 0;
  }
  else {
    plVar10 = (long *)0x0;
    plVar12 = (long *)0x0;
    while ((cVar1 = FUN_001041b4(lVar5), cVar1 != '\0' && (uVar7 = FUN_00104080(lVar5), 3 < uVar7)))
    {
      uVar4 = FUN_00104224(lVar5);
      uVar2 = FUN_00104224(lVar5);
      lVar8 = FUN_001041f8(lVar5);
      if (lVar8 == 0) {
        uVar9 = 0x15;
LAB_001073c0:
        zip_error_set(param_5,uVar9,0);
        FUN_00104024(lVar5);
        FUN_00106eb4(plVar10);
        goto LAB_00107298;
      }
      plVar6 = (long *)FUN_00107144(uVar4,uVar2,lVar8,param_3);
      if (plVar6 == (long *)0x0) {
        uVar9 = 0xe;
        goto LAB_001073c0;
      }
      if (plVar10 == (long *)0x0) {
        plVar10 = plVar6;
      }
      else {
        *plVar12 = (long)plVar6;
      }
      plVar12 = plVar6;
    }
    cVar1 = FUN_0010405c(lVar5);
    if (cVar1 == '\0') {
      __n = FUN_00104080(lVar5);
      __s1 = (void *)FUN_001041f8(lVar5,__n);
      if ((__s1 == (void *)0x0 || 3 < __n) || (iVar3 = memcmp(__s1,&DAT_00110261,__n), iVar3 != 0))
      {
        zip_error_set(param_5,0x15,0);
        FUN_00104024(lVar5);
        FUN_00106eb4(plVar10);
        return 0;
      }
    }
    FUN_00104024(lVar5);
    if (param_4 == (undefined8 *)0x0) {
      FUN_00106eb4(plVar10);
    }
    else {
      *param_4 = plVar10;
    }
    uVar11 = 1;
  }
  return uVar11;
}

