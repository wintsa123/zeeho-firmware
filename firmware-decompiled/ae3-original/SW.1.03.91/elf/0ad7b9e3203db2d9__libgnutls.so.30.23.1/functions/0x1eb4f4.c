// 功能：功能未能确认；可见对 nettle_memxor3、SUB81 的调用。
// rea decompile_all
// name: FUN_001eb4f4
// address: 0x1eb4f4
// body: available
// range: 0x1eb4f4-0x1eb667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001eb4f4(long param_1,long param_2,ulong param_3,undefined8 param_4,undefined8 *param_5)

{
  char cVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_20 = *param_5;
  uStack_18 = param_5[1];
  if (param_1 == param_2) {
    for (uVar3 = 0; uVar3 < param_3; uVar3 = (ulong)((int)uVar3 + 1)) {
      FUN_001ea680(&local_20,&local_10,param_4);
      nettle_memxor3(param_2,&local_10,param_1,0x10);
      uVar2 = uStack_18;
      param_2 = param_2 + 0x10;
      param_1 = param_1 + 0x10;
      cVar1 = uStack_18._7_1_ + '\x01';
      uStack_18 = CONCAT17(cVar1,(uint7)uStack_18);
      if (((cVar1 == '\0') &&
          (uStack_18._6_1_ = SUB81(uVar2,6), cVar1 = uStack_18._6_1_ + '\x01',
          uStack_18._0_6_ = (uint6)uVar2, uStack_18._0_7_ = CONCAT16(cVar1,(uint6)uStack_18),
          uStack_18 = (ulong)(uint7)uStack_18, cVar1 == '\0')) &&
         (uStack_18._5_1_ = SUB81(uVar2,5), cVar1 = uStack_18._5_1_ + '\x01',
         uStack_18._0_5_ = (uint5)uVar2, uStack_18._0_6_ = CONCAT15(cVar1,(uint5)uStack_18),
         uStack_18 = (ulong)(uint6)uStack_18, cVar1 == '\0')) {
        uStack_18._4_1_ = SUB81(uVar2,4);
        uStack_18._0_5_ = CONCAT14(uStack_18._4_1_ + '\x01',(int)uVar2);
        uStack_18 = (ulong)(uint5)uStack_18;
      }
    }
  }
  else {
    local_10 = local_20;
    uStack_8 = uStack_18;
    for (uVar3 = 0; uVar3 < param_3; uVar3 = (ulong)((int)uVar3 + 1)) {
      FUN_001ea680(&local_10,param_2,param_4);
      nettle_memxor(param_2,param_1,0x10);
      uVar2 = uStack_8;
      param_2 = param_2 + 0x10;
      param_1 = param_1 + 0x10;
      cVar1 = uStack_8._7_1_ + '\x01';
      uStack_8 = CONCAT17(cVar1,(uint7)uStack_8);
      if (((cVar1 == '\0') &&
          (uStack_8._6_1_ = SUB81(uVar2,6), cVar1 = uStack_8._6_1_ + '\x01',
          uStack_8._0_6_ = (uint6)uVar2, uStack_8._0_7_ = CONCAT16(cVar1,(uint6)uStack_8),
          uStack_8 = (ulong)(uint7)uStack_8, cVar1 == '\0')) &&
         (uStack_8._5_1_ = SUB81(uVar2,5), cVar1 = uStack_8._5_1_ + '\x01',
         uStack_8._0_5_ = (uint5)uVar2, uStack_8._0_6_ = CONCAT15(cVar1,(uint5)uStack_8),
         uStack_8 = (ulong)(uint6)uStack_8, cVar1 == '\0')) {
        uStack_8._4_1_ = SUB81(uVar2,4);
        uStack_8._0_5_ = CONCAT14(uStack_8._4_1_ + '\x01',(int)uVar2);
        uStack_8 = (ulong)(uint5)uStack_8;
      }
    }
  }
  return;
}

