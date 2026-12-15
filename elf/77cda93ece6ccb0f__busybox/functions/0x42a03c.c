// 功能：功能未能确认；函数体调用了 FUN_00420780、FUN_00401240。
// rea decompile_all
// name: FUN_0042a03c
// address: 0x42a03c
// body: available
// range: 0x42a03c-0x42a03f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042a03c(undefined *param_1,byte *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint auStack_320 [128];
  undefined1 *puStack_f0;
  undefined1 *puStack_e8;
  undefined8 *puStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  if (param_1 == (undefined *)0x0) {
    param_1 = PTR_DAT_00525940;
  }
  puStack_f0 = (undefined1 *)register0x00000008;
  puStack_e8 = (undefined1 *)register0x00000008;
  puStack_e0 = &uStack_30;
  uStack_30 = param_3;
  uStack_28 = param_4;
  uStack_20 = param_5;
  uStack_18 = param_6;
  uStack_10 = param_7;
  uStack_8 = param_8;
  if (*(int *)(param_1 + 0xc0) < 1) {
    uStack_d8 = 0xffffff80ffffffd0;
    FUN_00420780(param_1,param_2,&puStack_f0);
    return;
  }
  lVar3 = FUN_00401240(param_2);
  lVar3 = lVar3 + 1;
  lVar2 = -(lVar3 * 4 + 0x12U & 0xfffffffffffffff0);
  if (lVar3 != 0) {
    bVar1 = *param_2;
    lVar4 = 0;
    while( true ) {
      if ((char)bVar1 < '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("(((fmt[i]) & ~0x7f) == 0)","fxprintf.c",0x2c,"__fxprintf");
      }
      *(uint *)((long)auStack_320 + lVar4 * 4 + lVar2 + 0x200) = (uint)bVar1;
      lVar4 = lVar4 + 1;
      if (lVar3 == lVar4) break;
      bVar1 = param_2[lVar4];
    }
  }
  uStack_d8 = 0xffffff80ffffffd0;
  FUN_0047b420(param_1,(long)auStack_320 + lVar2 + 0x200,&puStack_f0);
  return;
}

