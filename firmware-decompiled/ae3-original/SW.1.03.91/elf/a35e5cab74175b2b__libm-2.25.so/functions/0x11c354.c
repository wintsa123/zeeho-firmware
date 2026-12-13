// 功能：功能未能确认；可见对 erfcl 的调用。
// rea decompile_all
// name: FUN_0011c354
// address: 0x11c354
// body: available
// range: 0x11c354-0x11c357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0011c354(undefined1 param_1 [16])

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uStack_20;
  
  uVar9 = param_1._0_8_;
  uVar4 = param_1._12_4_;
  uVar1 = uVar4 & 0x7fffffff;
  if (0x7ffeffff < uVar1) {
    uVar6 = FUN_001573c8(((int)uVar4 >> 0x1f) * 2 + 1);
    uVar9 = FUN_001550b0(0,uVar9);
LAB_0011c514:
    auVar10 = FUN_00154488(uVar6,uVar9);
    return auVar10;
  }
  if (0x3ffeffff < uVar1) {
    auVar10 = ZEXT816(0x3fff000000000000) << 0x40;
    if ((uVar4 == 0 || param_1._8_8_ < 0) || uVar1 < 0x40030000) {
      uVar9 = erfcl();
      auVar10 = FUN_00156600(0,uVar9);
    }
    return auVar10;
  }
  if (uVar1 < 0x3ffec000) {
    if (uVar1 < 0x3fc60000) {
      if (uVar1 < 0x80000) {
        uVar6 = FUN_00155e20(uVar9,0);
        uVar9 = FUN_00155e20(uVar9,0x88d71d48a7f6bfec);
        uVar9 = FUN_00154488(uVar6,uVar9);
        auVar10 = FUN_00155e20(uVar9,0);
        uVar9 = auVar10._0_8_;
        iVar3 = FUN_00155cd8(uVar9,0,&DAT_00159910,auVar10._8_8_ & 0x7fffffffffffffff);
        if (iVar3 < 0) {
          FUN_00155e20(uVar9,uVar9);
          return auVar10;
        }
        return auVar10;
      }
      uVar6 = FUN_00155e20(uVar9,0x88d71d48a7f6bfec);
      goto LAB_0011c514;
    }
    puVar5 = (undefined8 *)&UNK_001664b0;
    uVar6 = FUN_00155e20(uVar9,uVar9);
    uStack_20 = 0x503d5d0785c7fa10;
    uVar7 = 0x647c215cb053b9d1;
    while( true ) {
      puVar5 = puVar5 + -2;
      uVar7 = FUN_00155e20(uVar6,uVar7);
      uVar7 = FUN_00154488(uVar7,uStack_20);
      if (puVar5 == (undefined8 *)&UNK_00166430) break;
      uStack_20 = *puVar5;
    }
    puVar5 = (undefined8 *)&UNK_00166540;
    uVar7 = FUN_00155e20(uVar9,uVar7);
    uVar8 = FUN_00156600(uVar6,0x4ddc344e153ba428);
    uStack_20 = 0x17822994e048c6ed;
    while( true ) {
      puVar5 = puVar5 + -2;
      uVar8 = FUN_00155e20(uVar6,uVar8);
      uVar8 = FUN_00154488(uVar8,uStack_20);
      if (puVar5 == (undefined8 *)&UNK_001664c0) break;
      uStack_20 = *puVar5;
    }
    uVar6 = FUN_001550b0(uVar7,uVar8);
  }
  else {
    puVar5 = (undefined8 *)&UNK_001665d0;
    uVar9 = FUN_00156600(uVar9,0);
    uVar7 = 0x75cbf68ac8e2cff5;
    uVar6 = 0x78a92b52ddf8c472;
    while( true ) {
      puVar5 = puVar5 + -2;
      uVar6 = FUN_00155e20(uVar9,uVar6);
      uVar6 = FUN_00154488(uVar6,uVar7);
      if (puVar5 == (undefined8 *)&UNK_00166550) break;
      uVar7 = *puVar5;
    }
    puVar5 = (undefined8 *)&UNK_00166660;
    uVar7 = FUN_00154488(uVar9,0x2b730508bf0ad273);
    uVar8 = 0xec197537712013bc;
    while( true ) {
      puVar5 = puVar5 + -2;
      uVar7 = FUN_00155e20(uVar9,uVar7);
      uVar7 = FUN_00154488(uVar7,uVar8);
      if (puVar5 == (undefined8 *)&UNK_001665e0) break;
      uVar8 = *puVar5;
    }
    uVar6 = FUN_001550b0(uVar6,uVar7);
    uVar9 = 0;
  }
  auVar10 = FUN_00154488(uVar6,uVar9);
  uVar2 = auVar10._8_8_ ^ 0x8000000000000000;
  if (-1 < param_1._8_8_) {
    uVar2 = auVar10._8_8_;
  }
  auVar10._8_8_ = uVar2;
  return auVar10;
}

