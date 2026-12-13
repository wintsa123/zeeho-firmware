// 功能：功能未能确认；可见对 operator_new__、QByteArray::endsWith 的调用。
// rea decompile_all
// name: FUN_002e2bd0
// address: 0x2e2bd0
// body: available
// range: 0x2e2bd0-0x2e2cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_002e2bd0(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  void *unaff_x19;
  ulong unaff_x20;
  QByteArray *unaff_x21;
  undefined4 unaff_w23;
  long local_28;
  char local_20 [24];
  char *local_8;
  
  iVar2 = FUN_001943e0();
  if (0x1ffffffffffffffe < (ulong)(long)(iVar2 + 1)) {
    cVar1 = __cxa_throw_bad_array_new_length();
    goto LAB_002e2c54;
  }
  unaff_x21 = (QByteArray *)&local_28;
  unaff_x19 = operator_new__((long)(iVar2 + 1) << 2);
  unaff_x20 = 0;
  unaff_w23 = 0x1f;
  while( true ) {
    iVar2 = FUN_001943e0(param_1);
    if (iVar2 <= (int)unaff_x20) {
      *(undefined4 *)((long)unaff_x19 + (long)iVar2 * 4) = 0;
      return unaff_x19;
    }
    plVar4 = (long *)FUN_0019a460(param_1,unaff_x20 & 0xffffffff);
    local_28 = *plVar4;
    FUN_001945ac();
                    /* try { // try from 002e2c48 to 002e2c4b has its CatchHandler @ 002e2cfc */
    cVar1 = QByteArray::endsWith(unaff_x21,'*');
LAB_002e2c54:
    if (cVar1 == '\0') {
      uVar3 = QMetaType::type(unaff_x21);
      *(undefined4 *)((long)unaff_x19 + unaff_x20 * 4) = uVar3;
    }
    else {
      *(undefined4 *)((long)unaff_x19 + unaff_x20 * 4) = unaff_w23;
    }
    unaff_x20 = unaff_x20 + 1;
    if (*(int *)((long)unaff_x19 + unaff_x20 * 4 + -4) == 0) break;
    FUN_00198484(unaff_x21);
  }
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
  local_8 = "default";
  local_20[0x10] = '\0';
  local_20[0x11] = '\0';
  local_20[0x12] = '\0';
  local_20[0x13] = '\0';
  local_20[0x14] = '\0';
  local_20[0x15] = '\0';
  local_20[0x16] = '\0';
  local_20[0x17] = '\0';
                    /* try { // try from 002e2ca4 to 002e2cb3 has its CatchHandler @ 002e2cfc */
  QMessageLogger::warning
            (local_20,
             "QObject::connect: Cannot queue arguments of type \'%s\'\n(Make sure \'%s\' is registered using qRegisterMetaType().)"
             ,local_28 + *(long *)(local_28 + 0x10));
  operator_delete__(unaff_x19);
  FUN_00198484(unaff_x21);
  return (void *)0x0;
}

