// 功能：功能未能确认；可见对 _mcount、ktime_get_ts64 的调用。
// rea decompile_all
// name: FUN_0011a1e0
// address: 0x11a1e0
// body: available
// range: 0x11a1e0-0x11a413 inclusive
// range: 0x11a418-0x11a473 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0011a1e0(long param_1,ulong *param_2)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  int local_10 [4];
  
  _mcount();
  lVar8 = *(long *)(param_1 + 0x20);
  uVar5 = *(undefined4 *)(*(long *)(lVar8 + 0x160) + 0xc00);
  *param_2 = 0x1003df0e;
  *(undefined4 *)((long)param_2 + 0x5c) = uVar5;
  ktime_get_ts64(local_10);
  *(int *)(param_2 + 1) = local_10[0] - (int)*(undefined8 *)(param_1 + 0x1a0);
  uVar5 = jiffies_to_msecs(_jiffies - *(long *)(param_1 + 0x198));
  *(undefined4 *)((long)param_2 + 0xc) = uVar5;
  param_2[2] = *(ulong *)(param_1 + 0x188);
  param_2[3] = *(ulong *)(param_1 + 0xb00);
  *(int *)((long)param_2 + 0x3c) = (int)*(undefined8 *)(param_1 + 0x180);
  *(int *)(param_2 + 8) = (int)*(undefined8 *)(param_1 + 0xaf8);
  *(int *)((long)param_2 + 0x44) = (int)*(undefined8 *)(param_1 + 0xae8);
  *(int *)(param_2 + 9) = (int)*(undefined8 *)(param_1 + 0xae0);
  *(int *)((long)param_2 + 0x4c) = (int)*(undefined8 *)(param_1 + 0x1b8);
  if ((*(uint *)(*(long *)(param_1 + 0x18) + 0x58) & 0x60) != 0) {
    *param_2 = *param_2 | 0x2080;
    *(char *)((long)param_2 + 0x25) =
         -(char)(*(ulong *)(param_1 + 0x1c8) >> (*(ulong *)(param_1 + 0x1d0) & 0x3f));
    *(char *)((long)param_2 + 0x26) =
         -(char)(*(ulong *)(param_1 + 0x1c8) >> (*(ulong *)(param_1 + 0x1d0) & 0x3f));
  }
  *(undefined1 *)(param_2 + 6) = 0;
  bVar2 = *(byte *)(param_1 + 0xb12);
  bVar1 = (bVar2 >> 3 & 1) != 0;
  if (bVar1) {
    *(undefined1 *)(param_2 + 6) = 1;
    bVar2 = *(byte *)(param_1 + 0xb12);
  }
  if ((bVar2 >> 5 & 1) != 0) {
    *(undefined1 *)((long)param_2 + 0x35) = 3;
    bVar2 = *(byte *)(param_1 + 0xb12);
  }
  if ((char)bVar2 < '\0') {
    *(bool *)(param_2 + 6) = bVar1;
  }
  lVar9 = *(long *)(param_1 + 0x78);
  uVar3 = *(undefined1 *)(lVar9 + 0x358);
  if (bVar1) {
    *(undefined1 *)((long)param_2 + 0x31) = uVar3;
  }
  else {
    uVar7 = atbm_get_rate_from_rateid(uVar3,0,0);
    *(short *)((long)param_2 + 0x32) = (short)((uVar7 >> 4 & 0xfffffff) / 0xc35);
  }
  *(undefined1 *)((long)param_2 + 0x36) = 0;
  uVar6 = *(uint *)(param_1 + 0xb18);
  bVar1 = (uVar6 >> 9 & 1) != 0;
  if (bVar1) {
    *(undefined1 *)((long)param_2 + 0x36) = 1;
    uVar6 = *(uint *)(param_1 + 0xb18);
  }
  if ((uVar6 >> 10 & 1) != 0) {
    *(undefined1 *)((long)param_2 + 0x35) = 3;
    uVar6 = *(uint *)(param_1 + 0xb18);
  }
  if ((uVar6 >> 0xb & 1) != 0) {
    *(bool *)((long)param_2 + 0x36) = bVar1;
  }
  uVar3 = *(undefined1 *)(lVar9 + 0x35a);
  if (bVar1) {
    *(undefined1 *)((long)param_2 + 0x37) = uVar3;
  }
  else {
    uVar7 = atbm_get_rate_from_rateid(uVar3,0,0);
    *(short *)(param_2 + 7) = (short)((uVar7 >> 4 & 0xfffffff) / 0xc35);
  }
  *(undefined1 *)(param_2 + 10) = 0;
  if (*(char *)(lVar8 + 0xc90) != '\0') {
    *(undefined1 *)(param_2 + 10) = 1;
  }
  if (*(char *)(lVar8 + 0xc91) != '\0') {
    *(byte *)(param_2 + 10) = (byte)param_2[10] | 2;
  }
  if (*(char *)(lVar8 + 0xc92) != '\0') {
    *(byte *)(param_2 + 10) = (byte)param_2[10] | 4;
  }
  *(char *)((long)param_2 + 0x51) = (char)*(undefined4 *)(lVar8 + 0xd00);
  uVar4 = *(undefined2 *)(lVar8 + 0xc96);
  *(undefined4 *)((long)param_2 + 0x54) = 0x3e;
  *(undefined4 *)(param_2 + 0xb) = 0;
  *(undefined2 *)((long)param_2 + 0x52) = uVar4;
  if (((uint)*(undefined8 *)(param_1 + 0xb0) >> 3 & 1) != 0) {
    *(undefined4 *)(param_2 + 0xb) = 2;
  }
  if (((uint)*(undefined8 *)(param_1 + 0xb0) >> 4 & 1) != 0) {
    *(uint *)(param_2 + 0xb) = (uint)param_2[0xb] | 4;
  }
  if (((uint)*(undefined8 *)(param_1 + 0xb0) >> 6 & 1) != 0) {
    *(uint *)(param_2 + 0xb) = (uint)param_2[0xb] | 8;
  }
  if (((uint)*(undefined8 *)(param_1 + 0xb0) >> 8 & 1) != 0) {
    *(uint *)(param_2 + 0xb) = (uint)param_2[0xb] | 0x10;
  }
  if ((*(ulong *)(param_1 + 0xb0) & 1) != 0) {
    *(uint *)(param_2 + 0xb) = (uint)param_2[0xb] | 0x20;
  }
  return;
}

