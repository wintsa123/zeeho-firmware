// 功能：功能未能确认；函数体调用了 FUN_0042edf8、FUN_00469278。
// rea decompile_all
// name: FUN_004696b0
// address: 0x4696b0
// body: available
// range: 0x4696b0-0x469793 inclusive
// range: 0x469798-0x4697e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_004696b0(undefined8 param_1,undefined8 param_2,long *param_3,long *param_4,int param_5,
            ulong param_6)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 *puVar4;
  long *plVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  undefined8 unaff_x19;
  long *unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  long *unaff_x23;
  undefined1 *unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar11 [16];
  
  auVar3._8_8_ = unaff_x21;
  auVar3._0_8_ = unaff_x19;
  auVar11._8_8_ = param_2;
  auVar11._0_8_ = param_1;
  while( true ) {
    auVar2 = auVar11;
    plVar10 = param_4;
    plVar8 = param_3;
    plVar5 = auVar2._0_8_;
    puVar4 = (undefined1 *)((long)register0x00000008 + -0x40);
    *(undefined1 **)((long)register0x00000008 + -0x40) = unaff_x29;
    *(undefined8 *)((long)register0x00000008 + -0x38) = unaff_x30;
    *(long *)((long)register0x00000008 + -0x30) = auVar3._0_8_;
    *(long **)((long)register0x00000008 + -0x28) = unaff_x20;
    *(long *)((long)register0x00000008 + -0x20) = auVar3._8_8_;
    *(undefined8 *)((long)register0x00000008 + -0x18) = unaff_x22;
    *(long **)((long)register0x00000008 + -0x10) = unaff_x23;
    if ((int)param_6 != 0) break;
    uVar1 = param_5 + 2;
    param_6 = (ulong)uVar1;
    if (uVar1 < 5) {
      plVar7 = (long *)*plVar5;
      if (*(int *)((long)plVar7 + (long)(int)uVar1 * 4 + 8) == 1) {
        return 1;
      }
      goto LAB_004696ec;
    }
    unaff_x30 = 0x4697d0;
    param_4 = plVar8;
    plVar5 = plVar10;
    auVar11 = FUN_0042edf8("illegal status in __nss_next");
    param_6 = param_6 & 0xffffffff;
    param_5 = (int)plVar5;
    register0x00000008 = (BADSPACEBASE *)((long)register0x00000008 + -0x40);
    param_3 = (long *)0x0;
    unaff_x20 = plVar10;
    unaff_x23 = plVar8;
    unaff_x29 = puVar4;
    auVar3 = auVar2;
  }
  plVar7 = (long *)*plVar5;
  if ((plVar7[1] == 0x100000001) && (plVar7[2] == 0x100000001)) {
    uVar6 = 1;
  }
  else {
LAB_004696ec:
    lVar9 = *plVar7;
    while (lVar9 != 0) {
      *plVar5 = lVar9;
      lVar9 = FUN_00469278(lVar9,auVar2._8_8_);
      *plVar10 = lVar9;
      if (plVar8 != (long *)0x0 && lVar9 == 0) {
        lVar9 = FUN_00469278(*plVar5,plVar8);
        *plVar10 = lVar9;
      }
      if (lVar9 != 0) {
        return 0;
      }
      if (*(int *)(*plVar5 + 0xc) != 0) break;
      lVar9 = *(long *)*plVar5;
    }
    uVar6 = 0xffffffff;
  }
  return uVar6;
}

