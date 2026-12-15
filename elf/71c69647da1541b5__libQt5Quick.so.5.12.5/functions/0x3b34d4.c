// 功能：功能未能确认；可见对 QtPrivate::QStringList_contains 的调用。
// rea decompile_all
// name: FUN_003b34d4
// address: 0x3b34d4
// body: available
// range: 0x3b34d4-0x3b377f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b34d4(undefined8 param_1)

{
  int iVar1;
  undefined8 *local_e0;
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [8];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (((DAT_00451630 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00451630), iVar1 != 0)) {
    local_e0 = &QListData::shared_null;
    FUN_0024686c(&local_90,"anchors.top");
    FUN_0024b774(auStack_d8,local_90,uStack_88);
    FUN_0022a83c(&local_e0,auStack_d8);
    FUN_0024686c(&local_80,"anchors.left");
    FUN_0024b774(auStack_d0,local_80,uStack_78);
    FUN_0022a83c(&local_e0,auStack_d0);
    FUN_0024686c(&local_70,"anchors.right");
    FUN_0024b774(auStack_c8,local_70,uStack_68);
    FUN_0022a83c(&local_e0,auStack_c8);
    FUN_0024686c(&local_60,"anchors.bottom");
    FUN_0024b774(auStack_c0,local_60,uStack_58);
    FUN_0022a83c(&local_e0,auStack_c0);
    FUN_0024686c(&local_50,"anchors.verticalCenter");
    FUN_0024b774(auStack_b8,local_50,uStack_48);
    FUN_0022a83c(&local_e0,auStack_b8);
    FUN_0024686c(&local_40,"anchors.horizontalCenter");
    FUN_0024b774(auStack_b0,local_40,uStack_38);
    FUN_0022a83c(&local_e0,auStack_b0);
    FUN_0024686c(&local_30,"anchors.fill");
    FUN_0024b774(auStack_a8,local_30,uStack_28);
    FUN_0022a83c(&local_e0,auStack_a8);
    FUN_0024686c(&local_20,"anchors.centerIn");
    FUN_0024b774(auStack_a0,local_20,uStack_18);
    FUN_0022a83c(&local_e0,auStack_a0);
    FUN_0024686c(&local_10,"anchors.baseline");
    FUN_0024b774(auStack_98,local_10,uStack_8);
    FUN_0022a83c(&local_e0,auStack_98);
    FUN_0022a120(&DAT_00451638,&local_e0);
    __cxa_guard_release(&DAT_00451630);
    __cxa_atexit(&LAB_003b4174,&DAT_00451638,&PTR_LOOP_0044feb8);
    FUN_0021a56c(auStack_98);
    FUN_0021a56c(auStack_a0);
    FUN_0021a56c(auStack_a8);
    FUN_0021a56c(auStack_b0);
    FUN_0021a56c(auStack_b8);
    FUN_0021a56c(auStack_c0);
    FUN_0021a56c(auStack_c8);
    FUN_0021a56c(auStack_d0);
    FUN_0021a56c(auStack_d8);
    FUN_0022a0e4(&local_e0);
  }
  QtPrivate::QStringList_contains(&DAT_00451638,param_1,1);
  return;
}

