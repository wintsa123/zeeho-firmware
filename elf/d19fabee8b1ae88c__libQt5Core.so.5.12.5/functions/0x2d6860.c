// 功能：QMetaType：注册 NormalizedTypedef。
// rea decompile_all
// name: QMetaType::registerNormalizedTypedef
// address: 0x2d6860
// body: available
// range: 0x2d6860-0x2d6a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002d691c) */
/* QMetaType::registerNormalizedTypedef(QByteArray const&, int) */

ulong QMetaType::registerNormalizedTypedef(QByteArray *param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 local_58;
  char local_50 [24];
  char *local_38;
  QByteArray aQStack_10 [8];
  int local_8;
  
  lVar2 = FUN_002d446c();
  if ((lVar2 == 0) || (lVar3 = *(long *)param_1, *(int *)(lVar3 + 4) == 0)) {
    uVar6 = 0xffffffff;
  }
  else {
    uVar1 = FUN_002d3940(lVar3 + *(long *)(lVar3 + 0x10));
    if (uVar1 == 0) {
      local_58 = FUN_002d45f4();
      FUN_0024e58c(&local_58);
      lVar3 = *(long *)param_1;
      uVar1 = FUN_002d4514(lVar3 + *(long *)(lVar3 + 0x10),*(undefined4 *)(lVar3 + 4));
      if (uVar1 == 0) {
        FUN_002d8768(local_50);
        QByteArray::operator=(aQStack_10,param_1);
        local_8 = param_2;
                    /* try { // try from 002d6914 to 002d6923 has its CatchHandler @ 002d6a08 */
        FUN_002d9038(lVar2,local_50);
        FUN_00198484(aQStack_10);
        FUN_0020d144(&local_58);
        return (ulong)(uint)param_2;
      }
      FUN_0020d144(&local_58);
    }
    uVar6 = (ulong)uVar1;
    if (uVar1 != param_2) {
      lVar2 = *(long *)param_1;
      local_50[0] = '\x02';
      local_50[1] = '\0';
      local_50[2] = '\0';
      local_50[3] = '\0';
      local_50[4] = '\0';
      local_50[5] = '\0';
      local_50[6] = '\0';
      local_50[7] = '\0';
      local_50[8] = '\0';
      local_50[9] = '\0';
      local_50[10] = '\0';
      local_50[0xb] = '\0';
      local_50[0xc] = '\0';
      local_50[0xd] = '\0';
      local_50[0xe] = '\0';
      local_50[0xf] = '\0';
      lVar3 = *(long *)(lVar2 + 0x10);
      local_50[0x10] = '\0';
      local_50[0x11] = '\0';
      local_50[0x12] = '\0';
      local_50[0x13] = '\0';
      local_50[0x14] = '\0';
      local_50[0x15] = '\0';
      local_50[0x16] = '\0';
      local_50[0x17] = '\0';
      local_38 = "default";
      uVar4 = typeName(uVar1);
      uVar5 = typeName(param_2);
      QMessageLogger::warning
                (local_50,
                 "QMetaType::registerTypedef: -- Type name \'%s\' previously registered as typedef of \'%s\' [%i], now registering as typedef of \'%s\' [%i]."
                 ,lVar2 + lVar3,uVar4,uVar6,uVar5,(ulong)(uint)param_2);
    }
  }
  return uVar6;
}

