// 功能：功能未能确认；函数体调用了 FUN_00401080、FUN_0045eb20。
// rea decompile_all
// name: FUN_004b4308
// address: 0x4b4308
// body: available
// range: 0x4b4308-0x4b447f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004b4308(undefined8 param_1,long param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined *puVar5;
  char local_110 [5];
  undefined1 auStack_10b [3];
  undefined1 auStack_108 [24];
  ushort local_f0 [2];
  uint local_ec;
  
  FUN_00401080(local_110,"/dev/tty");
  iVar1 = FUN_0045eb20(local_110,2);
  if (iVar1 < 0) {
    iVar2 = FUN_004a6994("/sys/class/tty/console/active",auStack_10b,0x17);
    if (iVar2 < 1) {
      iVar2 = FUN_00402610(0,0x5603,local_f0);
      if (iVar2 == 0) {
        local_ec = (uint)local_f0[0];
        puVar5 = &DAT_0050d004;
      }
      else {
        iVar2 = FUN_00402610(0,0x541e,local_f0);
        if (iVar2 != 0) {
          local_110[0] = '\0';
          goto LAB_004b43dc;
        }
        puVar5 = &DAT_0050d003;
      }
      FUN_00429700(auStack_108,puVar5,local_ec);
    }
    else {
      local_110[iVar2 + 4] = '\0';
      lVar3 = FUN_00402050(auStack_10b,0x20);
      if (lVar3 != 0) {
        FUN_004ca09c(auStack_10b,lVar3 + 1);
      }
    }
  }
LAB_004b43dc:
  if (*(long *)(param_2 + 8) == 0) {
    uVar4 = 1;
    if (local_110[0] != '\0') {
      FUN_0042b720(local_110);
      uVar4 = 0;
    }
  }
  else {
    if ((-1 < iVar1) || (iVar1 = FUN_004a5af4(local_110,2), -1 < iVar1)) {
      FUN_0045efe8(iVar1,0);
      FUN_0045efe8(iVar1,1);
      FUN_0045efe8(iVar1,2);
      for (; 2 < iVar1; iVar1 = iVar1 + -1) {
        FUN_004024f0(iVar1);
      }
      FUN_00402610(0,0x540e,1);
    }
    uVar4 = FUN_004c5b44(param_2 + 8);
  }
  return uVar4;
}

