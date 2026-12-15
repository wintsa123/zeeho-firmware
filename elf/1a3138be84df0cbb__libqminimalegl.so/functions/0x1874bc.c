// 功能：功能未能确认；可见对 qEnvironmentVariableIntValue、ioctl 的调用。
// rea decompile_all
// name: FUN_001874bc
// address: 0x1874bc
// body: available
// range: 0x1874bc-0x18769b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_001874bc(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  char local_c0 [24];
  char *local_a8;
  int local_a0;
  int local_9c;
  int local_48;
  int iStack_44;
  
  if ((0.0 < DAT_001bafd0) && (0.0 < DAT_001bafd8)) goto LAB_00187538;
  iVar1 = qEnvironmentVariableIntValue("QT_QPA_EGLFS_PHYSICAL_WIDTH",(bool *)0x0);
  iVar2 = qEnvironmentVariableIntValue("QT_QPA_EGLFS_PHYSICAL_HEIGHT",(bool *)0x0);
  if (iVar1 != 0 && iVar2 != 0) {
    DAT_001bafd0 = (double)iVar1;
    DAT_001bafd8 = (double)iVar2;
    goto LAB_00187538;
  }
  if (param_1 == -1) {
    local_a0 = *param_2;
    iVar1 = -1;
    if ((0 < local_a0) && (local_9c = param_2[1], 0 < local_9c)) goto LAB_001875a8;
    uVar3 = FUN_001873b0(0xffffffff);
    local_48 = -1;
    local_a0 = (int)uVar3;
    local_9c = (int)((ulong)uVar3 >> 0x20);
LAB_001875c4:
    DAT_001bafd0 = ((double)local_a0 * 25.4) / 100.0;
    iStack_44 = iVar1;
  }
  else {
    iVar1 = ioctl(param_1,0x4600,&local_a0);
    if (iVar1 == -1) {
      local_c0[0] = '\x02';
      local_c0[1] = '\0';
      local_c0[2] = '\0';
      local_c0[3] = '\0';
      local_c0[4] = '\0';
      local_c0[5] = '\0';
      local_c0[6] = '\0';
      local_c0[7] = '\0';
      local_c0[8] = '\0';
      local_c0[9] = '\0';
      local_c0[10] = '\0';
      local_c0[0xb] = '\0';
      local_c0[0xc] = '\0';
      local_c0[0xd] = '\0';
      local_c0[0xe] = '\0';
      local_c0[0xf] = '\0';
      local_c0[0x10] = '\0';
      local_c0[0x11] = '\0';
      local_c0[0x12] = '\0';
      local_c0[0x13] = '\0';
      local_c0[0x14] = '\0';
      local_c0[0x15] = '\0';
      local_c0[0x16] = '\0';
      local_c0[0x17] = '\0';
      local_a8 = "default";
      QMessageLogger::warning(local_c0,"eglconvenience: Could not query screen info");
      local_9c = -1;
      local_a0 = -1;
LAB_001875a8:
      local_48 = -1;
      iVar1 = local_48;
      goto LAB_001875c4;
    }
    if (iStack_44 < 1) {
      iVar1 = iStack_44;
      goto LAB_001875c4;
    }
    DAT_001bafd0 = (double)iStack_44;
  }
  if (local_48 < 1) {
    DAT_001bafd8 = ((double)local_9c * 25.4) / 100.0;
  }
  else {
    DAT_001bafd8 = (double)local_48;
  }
  if (iStack_44 < 1 || local_48 < 1) {
    local_c0[0] = '\x02';
    local_c0[1] = '\0';
    local_c0[2] = '\0';
    local_c0[3] = '\0';
    local_c0[4] = '\0';
    local_c0[5] = '\0';
    local_c0[6] = '\0';
    local_c0[7] = '\0';
    local_c0[8] = '\0';
    local_c0[9] = '\0';
    local_c0[10] = '\0';
    local_c0[0xb] = '\0';
    local_c0[0xc] = '\0';
    local_c0[0xd] = '\0';
    local_c0[0xe] = '\0';
    local_c0[0xf] = '\0';
    local_c0[0x10] = '\0';
    local_c0[0x11] = '\0';
    local_c0[0x12] = '\0';
    local_c0[0x13] = '\0';
    local_c0[0x14] = '\0';
    local_c0[0x15] = '\0';
    local_c0[0x16] = '\0';
    local_c0[0x17] = '\0';
    local_a8 = "default";
    QMessageLogger::warning
              (local_c0,
               "Unable to query physical screen size, defaulting to %d dpi.\nTo override, set QT_QPA_EGLFS_PHYSICAL_WIDTH and QT_QPA_EGLFS_PHYSICAL_HEIGHT (in millimeters)."
               ,100);
  }
LAB_00187538:
  auVar4._8_8_ = 0;
  auVar4._0_8_ = DAT_001bafd0;
  return auVar4;
}

