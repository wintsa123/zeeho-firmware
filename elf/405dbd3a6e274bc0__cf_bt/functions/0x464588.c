// 功能：功能未能确认；记录 BtCommandExecutorGoc 日志“load image failed”。
// rea decompile_all
// name: FUN_00464588
// address: 0x464588
// body: available
// range: 0x464588-0x4647e7 inclusive
// range: 0x4647fc-0x464807 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00464588(string *param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4)

{
  char cVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined2 local_78;
  undefined1 local_76;
  undefined1 auStack_70 [60];
  undefined4 local_34;
  int local_30;
  int local_2c;
  undefined2 *local_28;
  undefined1 *local_20;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  long local_10;
  int local_8;
  int local_4;
  
  local_2c = 0;
  local_30 = 0;
  local_34 = 0;
  uVar2 = std::__cxx11::string::c_str(param_1);
  local_10 = FUN_0044f48c(uVar2,&local_2c,&local_30,&local_34,4);
  if (local_10 == 0) {
    _mmi_vlog(3,"BtCommandExecutorGoc",0x5e,"load image failed");
    uVar2 = 0;
  }
  else {
    FUN_0047ac94(auStack_70);
    for (local_4 = 0; local_4 < local_2c * local_30; local_4 = local_4 + 1) {
      local_14 = local_4 << 2;
      local_80 = *(undefined1 *)(local_10 + local_14);
      local_7f = *(undefined1 *)(local_10 + (long)local_14 + 1);
      local_7e = *(undefined1 *)(local_10 + (long)local_14 + 2);
      local_17 = local_7e;
      local_16 = local_7f;
      local_15 = local_80;
                    /* try { // try from 004646b0 to 0046470f has its CatchHandler @ 004647e8 */
      piVar3 = (int *)FUN_0047adf4(auStack_70,&local_80);
      *piVar3 = *piVar3 + 1;
    }
    FUN_0044e9b4(local_10);
    cVar1 = FUN_0047ae18(auStack_70);
    if (cVar1 == '\0') {
      local_78 = 0;
      local_76 = 0;
      local_8 = 0;
      local_20 = auStack_70;
      local_88 = FUN_0047ae38(local_20);
      local_90 = FUN_0047ae54(local_20);
      while (cVar1 = FUN_0047ae70(&local_88,&local_90), cVar1 != '\0') {
        local_28 = (undefined2 *)FUN_0047aec0(&local_88);
        if (local_8 < *(int *)(local_28 + 2)) {
          local_8 = *(int *)(local_28 + 2);
          local_78 = *local_28;
          local_76 = *(undefined1 *)(local_28 + 1);
        }
        FUN_0047aea0(&local_88);
      }
      *param_2 = (undefined1)local_78;
      *param_3 = local_78._1_1_;
      *param_4 = local_76;
      uVar2 = 1;
    }
    else {
      _mmi_vlog(3,"BtCommandExecutorGoc",0x77,"no data in image");
      uVar2 = 0;
    }
    FUN_0047acb4(auStack_70);
  }
  return uVar2;
}

