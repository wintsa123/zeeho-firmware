// 功能：功能未能确认；可见对 _setjmp 的调用。
// rea decompile_all
// name: FUN_00269018
// address: 0x269018
// body: available
// range: 0x269018-0x269193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00269018(long param_1)

{
  int iVar1;
  long lVar2;
  __jmp_buf_tag *__env;
  long lVar3;
  
  *(undefined4 *)(param_1 + 0x60) = 3;
  lVar2 = FUN_003e1354(&DAT_0042d958,0,0,0);
  *(long *)(param_1 + 0x28) = lVar2;
  if (lVar2 != 0) {
    FUN_003de86c(lVar2,0,0,FUN_002688c0);
    FUN_003ddf48(*(undefined8 *)(param_1 + 0x28),2,3);
    lVar2 = FUN_003daf2c(*(undefined8 *)(param_1 + 0x28));
    *(long *)(param_1 + 0x30) = lVar2;
    if (lVar2 == 0) {
      lVar2 = 0;
      lVar3 = 0;
    }
    else {
      lVar2 = FUN_003daf2c(*(undefined8 *)(param_1 + 0x28));
      *(long *)(param_1 + 0x38) = lVar2;
      if (lVar2 == 0) {
        lVar2 = 0;
      }
      else {
        __env = (__jmp_buf_tag *)FUN_003de6f4(*(undefined8 *)(param_1 + 0x28),longjmp,0x138);
        iVar1 = _setjmp(__env);
        if (iVar1 == 0) {
          FUN_003e3b94(*(undefined8 *)(param_1 + 0x28),param_1,FUN_002687b4);
          FUN_003e1364(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30));
          FUN_00268e58(param_1,*(undefined8 *)(param_1 + 0x30));
          iVar1 = FUN_003dea14(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),1);
          if (iVar1 != 0) {
            FUN_003df288(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30));
            *(undefined4 *)(param_1 + 4) = 0;
          }
          *(undefined4 *)(param_1 + 0x60) = 1;
          return 1;
        }
        lVar2 = param_1 + 0x38;
      }
      lVar3 = param_1 + 0x30;
    }
    FUN_003e335c(param_1 + 0x28,lVar3,lVar2);
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  return 0;
}

