// 功能：功能未能确认；可见对 QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_00306b10
// address: 0x306b10
// body: available
// range: 0x306b10-0x306cbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00306b10(long param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 local_41;
  undefined8 local_40;
  long lStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  char local_20 [24];
  char *local_8;
  
  if (*(int *)(*(long *)(param_1 + 0x28) + 4) == 0) {
    pcVar5 = "QCborStreamWriter: closing map or array that wasn\'t open";
  }
  else {
    FUN_00306a24(param_1 + 0x28);
    lVar7 = *(long *)(param_1 + 0x28);
    uVar3 = *(int *)(lVar7 + 4) - 1;
    puVar1 = (undefined8 *)
             (lVar7 + *(long *)(lVar7 + 0x10) + -0x20 + (long)*(int *)(lVar7 + 4) * 0x20);
    local_40 = *puVar1;
    lStack_38 = puVar1[1];
    local_30 = puVar1[2];
    uStack_28 = puVar1[3];
    uVar6 = *(uint *)(lVar7 + 8) & 0x7fffffff;
    uVar2 = *(uint *)(puVar1 + 3);
    lVar7 = puVar1[1];
    if ((int)uVar6 < (int)uVar3) {
      uVar8 = 8;
      uVar6 = uVar3;
    }
    else {
      uVar8 = 0;
    }
    FUN_003067a0(param_1 + 0x28,uVar3,uVar6,uVar8);
    if ((lVar7 == 0) || (uVar8 = *(undefined8 *)(param_1 + 8), (uVar2 & 1) != 0)) {
      uVar8 = *(undefined8 *)(param_1 + 8);
    }
    lVar7 = *(long *)(param_1 + 0x10);
    if ((*(uint *)(param_1 + 0x20) >> 4 & 1) == 0) {
      if (*(long *)(param_1 + 0x18) == 1) {
        iVar4 = -0x80000000;
        if (lVar7 != 0) {
          iVar4 = 0;
        }
      }
      else {
        iVar4 = (*(long *)(param_1 + 0x18) != 0) + 0x300;
      }
    }
    else {
      local_41 = 0xff;
      iVar4 = FUN_00304158(lVar7,&local_41,1);
    }
    *(undefined8 *)(param_1 + 8) = uVar8;
    *(long *)(param_1 + 0x10) = lVar7;
    *(undefined8 *)(param_1 + 0x18) = local_30;
    *(undefined8 *)(param_1 + 0x20) = uStack_28;
    if (iVar4 == 0) {
      return 1;
    }
    local_40 = uVar8;
    lStack_38 = lVar7;
    if (iVar4 != 0x301) {
      if (iVar4 == 0x300) {
        local_20[0] = '\x02';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        local_20[4] = '\0';
        local_20[5] = '\0';
        local_20[6] = '\0';
        local_20[7] = '\0';
        local_20[8] = '\0';
        local_20[9] = '\0';
        local_20[10] = '\0';
        local_20[0xb] = '\0';
        local_20[0xc] = '\0';
        local_20[0xd] = '\0';
        local_20[0xe] = '\0';
        local_20[0xf] = '\0';
        local_20[0x10] = '\0';
        local_20[0x11] = '\0';
        local_20[0x12] = '\0';
        local_20[0x13] = '\0';
        local_20[0x14] = '\0';
        local_20[0x15] = '\0';
        local_20[0x16] = '\0';
        local_20[0x17] = '\0';
        local_8 = "default";
        QMessageLogger::warning(local_20,"QCborStreamWriter: too many items added to array or map");
        return 0;
      }
      return 0;
    }
    pcVar5 = "QCborStreamWriter: not enough items added to array or map";
  }
  local_8 = "default";
  local_20[0x10] = '\0';
  local_20[0x11] = '\0';
  local_20[0x12] = '\0';
  local_20[0x13] = '\0';
  local_20[0x14] = '\0';
  local_20[0x15] = '\0';
  local_20[0x16] = '\0';
  local_20[0x17] = '\0';
  local_20[8] = '\0';
  local_20[9] = '\0';
  local_20[10] = '\0';
  local_20[0xb] = '\0';
  local_20[0xc] = '\0';
  local_20[0xd] = '\0';
  local_20[0xe] = '\0';
  local_20[0xf] = '\0';
  local_20[0] = '\x02';
  local_20[1] = '\0';
  local_20[2] = '\0';
  local_20[3] = '\0';
  local_20[4] = '\0';
  local_20[5] = '\0';
  local_20[6] = '\0';
  local_20[7] = '\0';
  QMessageLogger::warning(local_20,pcVar5);
  return 0;
}

