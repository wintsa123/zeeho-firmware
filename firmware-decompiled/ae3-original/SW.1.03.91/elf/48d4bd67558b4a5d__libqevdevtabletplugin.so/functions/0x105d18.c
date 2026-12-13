// 功能：功能未能确认；可见对 ioctl、QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_00105d18
// address: 0x105d18
// body: available
// range: 0x105d18-0x10607f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f1b0fe7b7800f1ecad2df02d924e4721a94119f96cf5f20b26f7292f400cf8dd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00105d18(long param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  size_t sVar5;
  long lVar6;
  long local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  long local_a0 [4];
  char local_80 [24];
  undefined8 uStack_68;
  
  local_b8 = 0;
  local_b0 = 0;
  local_a8 = 0;
  iVar3 = ioctl(*(int *)(param_1 + 0x10),0x80184540,&local_b8);
  if (iVar3 < 0) {
    ioctl(*(int *)(param_1 + 0x10),0x80184541,&local_b8);
  }
  else {
    lVar4 = *(long *)(param_1 + 0x28);
    *(undefined4 *)(lVar4 + 0x18) = local_b8._4_4_;
    *(undefined4 *)(lVar4 + 0x28) = (undefined4)local_b0;
    lVar4 = FUN_001057c0();
    cVar1 = FUN_00106500(lVar4 + 0x10);
    if (cVar1 != '\0') {
      lVar4 = FUN_001057c0();
      uStack_68 = *(undefined8 *)(lVar4 + 8);
      local_80[0] = '\x02';
      local_80[1] = '\0';
      local_80[2] = '\0';
      local_80[3] = '\0';
      local_80[4] = '\0';
      local_80[5] = '\0';
      local_80[6] = '\0';
      local_80[7] = '\0';
      local_80[8] = '\0';
      local_80[9] = '\0';
      local_80[10] = '\0';
      local_80[0xb] = '\0';
      local_80[0xc] = '\0';
      local_80[0xd] = '\0';
      local_80[0xe] = '\0';
      local_80[0xf] = '\0';
      local_80[0x10] = '\0';
      local_80[0x11] = '\0';
      local_80[0x12] = '\0';
      local_80[0x13] = '\0';
      local_80[0x14] = '\0';
      local_80[0x15] = '\0';
      local_80[0x16] = '\0';
      local_80[0x17] = '\0';
      FUN_001064b0(local_a0,param_1 + 0x18);
      QMessageLogger::debug
                (local_80,"evdevtablet: %s: min X: %d max X: %d",
                 local_a0[0] + *(long *)(local_a0[0] + 0x10),
                 (ulong)*(uint *)(*(long *)(param_1 + 0x28) + 0x18),
                 (ulong)*(uint *)(*(long *)(param_1 + 0x28) + 0x28));
      FUN_0010646c(local_a0);
    }
    iVar3 = ioctl(*(int *)(param_1 + 0x10),0x80184541,&local_b8);
    if (-1 < iVar3) {
      lVar4 = *(long *)(param_1 + 0x28);
      *(undefined4 *)(lVar4 + 0x1c) = local_b8._4_4_;
      *(undefined4 *)(lVar4 + 0x2c) = (undefined4)local_b0;
      lVar4 = FUN_001057c0();
      cVar1 = FUN_00106500(lVar4 + 0x10);
      if (cVar1 == '\0') {
        cVar1 = '\x01';
      }
      else {
        lVar4 = FUN_001057c0();
        uStack_68 = *(undefined8 *)(lVar4 + 8);
        local_80[0] = '\x02';
        local_80[1] = '\0';
        local_80[2] = '\0';
        local_80[3] = '\0';
        local_80[4] = '\0';
        local_80[5] = '\0';
        local_80[6] = '\0';
        local_80[7] = '\0';
        local_80[8] = '\0';
        local_80[9] = '\0';
        local_80[10] = '\0';
        local_80[0xb] = '\0';
        local_80[0xc] = '\0';
        local_80[0xd] = '\0';
        local_80[0xe] = '\0';
        local_80[0xf] = '\0';
        local_80[0x10] = '\0';
        local_80[0x11] = '\0';
        local_80[0x12] = '\0';
        local_80[0x13] = '\0';
        local_80[0x14] = '\0';
        local_80[0x15] = '\0';
        local_80[0x16] = '\0';
        local_80[0x17] = '\0';
        FUN_001064b0(local_a0,param_1 + 0x18);
        QMessageLogger::debug
                  (local_80,"evdevtablet: %s: min Y: %d max Y: %d",
                   local_a0[0] + *(long *)(local_a0[0] + 0x10),
                   (ulong)*(uint *)(*(long *)(param_1 + 0x28) + 0x1c),
                   (ulong)*(uint *)(*(long *)(param_1 + 0x28) + 0x2c));
        FUN_0010646c(local_a0);
      }
      goto LAB_00105df8;
    }
  }
  cVar1 = '\0';
LAB_00105df8:
  iVar3 = ioctl(*(int *)(param_1 + 0x10),0x80184558,&local_b8);
  if (-1 < iVar3) {
    lVar4 = *(long *)(param_1 + 0x28);
    *(undefined4 *)(lVar4 + 0x20) = local_b8._4_4_;
    *(undefined4 *)(lVar4 + 0x30) = (undefined4)local_b0;
    lVar4 = FUN_001057c0();
    cVar2 = FUN_00106500(lVar4 + 0x10);
    if (cVar2 != '\0') {
      lVar4 = FUN_001057c0();
      uStack_68 = *(undefined8 *)(lVar4 + 8);
      local_80[0] = '\x02';
      local_80[1] = '\0';
      local_80[2] = '\0';
      local_80[3] = '\0';
      local_80[4] = '\0';
      local_80[5] = '\0';
      local_80[6] = '\0';
      local_80[7] = '\0';
      local_80[8] = '\0';
      local_80[9] = '\0';
      local_80[10] = '\0';
      local_80[0xb] = '\0';
      local_80[0xc] = '\0';
      local_80[0xd] = '\0';
      local_80[0xe] = '\0';
      local_80[0xf] = '\0';
      local_80[0x10] = '\0';
      local_80[0x11] = '\0';
      local_80[0x12] = '\0';
      local_80[0x13] = '\0';
      local_80[0x14] = '\0';
      local_80[0x15] = '\0';
      local_80[0x16] = '\0';
      local_80[0x17] = '\0';
      FUN_001064b0(local_a0,param_1 + 0x18);
      QMessageLogger::debug
                (local_80,"evdevtablet: %s: min pressure: %d max pressure: %d",
                 local_a0[0] + *(long *)(local_a0[0] + 0x10),
                 (ulong)*(uint *)(*(long *)(param_1 + 0x28) + 0x20),
                 (ulong)*(uint *)(*(long *)(param_1 + 0x28) + 0x30));
      FUN_0010646c(local_a0);
    }
  }
  iVar3 = ioctl(*(int *)(param_1 + 0x10),0x80184559,&local_b8);
  if (-1 < iVar3) {
    lVar4 = *(long *)(param_1 + 0x28);
    *(undefined4 *)(lVar4 + 0x24) = local_b8._4_4_;
    *(undefined4 *)(lVar4 + 0x34) = (undefined4)local_b0;
    lVar4 = FUN_001057c0();
    cVar2 = FUN_00106500(lVar4 + 0x10);
    if (cVar2 != '\0') {
      lVar4 = FUN_001057c0();
      uStack_68 = *(undefined8 *)(lVar4 + 8);
      local_80[0] = '\x02';
      local_80[1] = '\0';
      local_80[2] = '\0';
      local_80[3] = '\0';
      local_80[4] = '\0';
      local_80[5] = '\0';
      local_80[6] = '\0';
      local_80[7] = '\0';
      local_80[8] = '\0';
      local_80[9] = '\0';
      local_80[10] = '\0';
      local_80[0xb] = '\0';
      local_80[0xc] = '\0';
      local_80[0xd] = '\0';
      local_80[0xe] = '\0';
      local_80[0xf] = '\0';
      local_80[0x10] = '\0';
      local_80[0x11] = '\0';
      local_80[0x12] = '\0';
      local_80[0x13] = '\0';
      local_80[0x14] = '\0';
      local_80[0x15] = '\0';
      local_80[0x16] = '\0';
      local_80[0x17] = '\0';
      FUN_001064b0(local_a0,param_1 + 0x18);
      QMessageLogger::debug
                (local_80,"evdevtablet: %s: min distance: %d max distance: %d",
                 local_a0[0] + *(long *)(local_a0[0] + 0x10),
                 (ulong)*(uint *)(*(long *)(param_1 + 0x28) + 0x24),
                 (ulong)*(uint *)(*(long *)(param_1 + 0x28) + 0x34));
      FUN_0010646c(local_a0);
    }
  }
  iVar3 = ioctl(*(int *)(param_1 + 0x10),0x807f4506,local_80);
  if (-1 < iVar3) {
    sVar5 = strlen(local_80);
    lVar6 = *(long *)(param_1 + 0x28);
    QString::fromLocal8Bit_helper(local_80,(int)sVar5);
    lVar4 = *(long *)(lVar6 + 0x10);
    *(long *)(lVar6 + 0x10) = local_a0[0];
    local_a0[0] = lVar4;
    FUN_00104de4(local_a0);
    lVar4 = FUN_001057c0();
    cVar2 = FUN_00106500(lVar4 + 0x10);
    if (cVar2 != '\0') {
      lVar4 = FUN_001057c0();
      local_a0[3] = *(undefined8 *)(lVar4 + 8);
      local_a0[0] = 2;
      local_a0[1] = 0;
      local_a0[2] = 0;
      FUN_001064b0(&local_c0,param_1 + 0x18);
      QMessageLogger::debug
                ((char *)local_a0,"evdevtablet: %s: device name: %s",
                 local_c0 + *(long *)(local_c0 + 0x10),local_80);
      FUN_0010646c(&local_c0);
    }
  }
  return cVar1;
}

