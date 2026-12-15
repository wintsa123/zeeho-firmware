// 功能：功能未能确认；函数体调用了 FUN_00157a50、FUN_0015bb34。
// rea decompile_all
// name: FUN_0015bc2c
// address: 0x15bc2c
// body: available
// range: 0x15bc2c-0x15bdc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015bc2c(undefined8 *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  byte **ppbVar3;
  byte *extraout_x13;
  byte *extraout_x13_00;
  byte *pbVar4;
  byte *extraout_x13_01;
  byte *extraout_x13_02;
  undefined8 *extraout_x14;
  undefined8 *extraout_x14_00;
  undefined8 *puVar5;
  undefined8 *extraout_x14_01;
  undefined8 *extraout_x14_02;
  byte *local_8;
  
  local_8 = (byte *)*param_1;
  ppbVar3 = &local_8;
  FUN_00157a50(ppbVar3,param_1[2]);
  pbVar4 = extraout_x13;
  puVar5 = extraout_x14;
  if (extraout_x13 <= local_8) {
LAB_0015bd78:
    uVar2 = 0;
    goto LAB_0015bcb4;
  }
  bVar1 = *local_8;
  if (bVar1 == 0x5b || bVar1 == 0x5d) {
    local_8 = local_8 + 1;
LAB_0015bc78:
    uVar2 = 0;
  }
  else if (bVar1 == 0x7b) {
    uVar2 = FUN_0015bb34(ppbVar3,extraout_x13);
    pbVar4 = extraout_x13_00;
    puVar5 = extraout_x14_00;
  }
  else if (bVar1 == 0x28) {
    uVar2 = FUN_00157ab4(ppbVar3,extraout_x13);
    pbVar4 = extraout_x13_01;
    puVar5 = extraout_x14_01;
  }
  else if (bVar1 == 0x3c) {
    if ((local_8 + 1 < extraout_x13) && (local_8[1] == 0x3c)) {
LAB_0015bd0c:
      local_8 = local_8 + 2;
      goto LAB_0015bc78;
    }
    uVar2 = FUN_00157bb0(ppbVar3,extraout_x13);
    pbVar4 = extraout_x13_02;
    puVar5 = extraout_x14_02;
  }
  else {
    if (bVar1 != 0x3e) {
      if (bVar1 == 0x2f) {
        local_8 = local_8 + 1;
      }
      for (; local_8 < extraout_x13; local_8 = local_8 + 1) {
        bVar1 = *local_8;
        if ((((bVar1 < 0x3f) && ((0x5000832100003601U >> ((ulong)bVar1 & 0x3f) & 1) != 0)) ||
            ((bVar1 & 0xdf) == 0x5b)) || ((bVar1 & 0xdf) == 0x5d)) {
          uVar2 = 0;
          goto LAB_0015bca4;
        }
      }
      goto LAB_0015bd78;
    }
    if ((local_8 + 1 < extraout_x13) && (local_8[1] == 0x3e)) goto LAB_0015bd0c;
    uVar2 = 3;
    local_8 = local_8 + 1;
  }
  if (local_8 < pbVar4) {
LAB_0015bca4:
    if ((byte *)*puVar5 == local_8) {
      uVar2 = 3;
    }
  }
LAB_0015bcb4:
  if (pbVar4 < local_8) {
    local_8 = pbVar4;
  }
  *(undefined4 *)(puVar5 + 3) = uVar2;
  *puVar5 = local_8;
  return;
}

