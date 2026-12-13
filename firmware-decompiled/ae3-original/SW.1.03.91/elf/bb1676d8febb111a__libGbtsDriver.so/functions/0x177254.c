// 功能：功能未能确认；可见对 driver_CsrPmemAlloc、write 的调用。
// rea decompile_all
// name: FUN_00177254
// address: 0x177254
// body: available
// range: 0x177254-0x1773bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00177254(short param_1,undefined8 param_2,long param_3,ushort param_4,undefined8 param_5,
                  undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  ulong uVar4;
  int iVar5;
  
  iVar1 = param_4 + 0x11;
  puVar3 = (undefined1 *)driver_CsrPmemAlloc(iVar1);
  *puVar3 = 2;
  puVar3[1] = (char)param_1;
  puVar3[2] = (char)((ushort)param_1 >> 8);
  uVar2 = param_4 + 0x10;
  puVar3[3] = (char)(uVar2 >> 1);
  puVar3[4] = (char)(uVar2 >> 9);
  puVar3[5] = (char)param_5;
  puVar3[6] = (char)((ulong)param_5 >> 8);
  puVar3[7] = 3;
  puVar3[8] = 0x70;
  puVar3[9] = 0;
  puVar3[10] = 0;
  puVar3[0xb] = (char)param_2;
  puVar3[0xc] = (char)((ulong)param_2 >> 8);
  puVar3[0xd] = (char)(param_4 >> 1);
  puVar3[0xe] = (byte)(param_4 >> 9);
  puVar3[0xf] = (char)param_6;
  puVar3[0x10] = (char)((uint)param_6 >> 8);
  uVar4 = (ulong)(param_3 != 0);
  if (param_1 != 0 && param_3 != 0) {
    for (uVar4 = 0; uVar2 = (uint)uVar4, uVar2 < param_4 >> 1;
        uVar4 = (ulong)(ushort)((short)uVar4 + 1)) {
      puVar3[(int)((uVar2 + 8) * 2)] = (char)*(undefined2 *)(param_3 + uVar4 * 2);
      puVar3[(int)(uVar2 * 2 + 0x11)] = (char)((ushort)*(undefined2 *)(param_3 + uVar4 * 2) >> 8);
    }
  }
  iVar5 = 0;
  while (iVar5 < iVar1) {
    uVar4 = write(DAT_0047ea80,puVar3 + iVar5,(long)(iVar1 - iVar5));
    if ((int)uVar4 < 1) {
      uVar2 = usleep(5);
      uVar4 = (ulong)uVar2;
    }
    else {
      iVar5 = iVar5 + (int)uVar4;
    }
  }
  return uVar4;
}

