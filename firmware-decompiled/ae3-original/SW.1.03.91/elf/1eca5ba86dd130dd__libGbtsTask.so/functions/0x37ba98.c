// 功能：功能未能确认；可见对 CsrPmemAlloc、ObexUtilServActivateStartEx 的调用。
// rea decompile_all
// name: FUN_0037ba98
// address: 0x37ba98
// body: available
// range: 0x37ba98-0x37bcbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037ba98(undefined1 *param_1)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  ulong uVar5;
  ushort uVar6;
  int iVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  undefined1 uVar11;
  undefined8 *local_8;
  
  uVar6 = *(ushort *)(param_1 + 0x18);
  if (uVar6 == 0xffff) {
    uVar11 = 0xe;
    *(undefined2 *)(param_1 + 0x18) = 0x803f;
    iVar7 = 0x54;
  }
  else {
    iVar7 = 6;
    uVar4 = 1;
    uVar9 = 0;
    do {
      uVar2 = uVar4 & uVar6;
      uVar4 = uVar4 << 1;
      if (uVar2 != 0) {
        uVar9 = uVar9 + 1 & 0xffff;
      }
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    if ((short)uVar6 < 0) {
      uVar11 = (undefined1)((uVar9 + 1 & 0x7f) << 1);
      iVar7 = (uVar9 + 1 & 0xffff) * 2 + 0x46;
    }
    else {
      uVar11 = (undefined1)((uVar9 & 0x7f) << 1);
      iVar7 = uVar9 * 2 + 0x46;
    }
  }
  local_8 = (undefined8 *)CsrPmemAlloc(iVar7);
  uVar9 = 1;
  uVar6 = 0x46;
  *local_8 = 0x511190335010009;
  local_8[1] = 0x1903351135040009;
  local_8[6] = 0x325000109020109;
  local_8[7] = 0x900020950504f;
  *(undefined8 *)((long)local_8 + 0x3e) = 0x235030309000009;
  local_8[2] = 0x803001905350001;
  local_8[3] = 0x9080019033500;
  local_8[4] = 0x9021019033505;
  local_8[5] = 0x511190635083509;
  *(undefined1 *)(local_8 + 3) = *param_1;
  *(undefined1 *)((long)local_8 + 0x45) = uVar11;
  uVar10 = (uint)*(ushort *)(param_1 + 0x18);
  sVar8 = 1;
  do {
    uVar3 = uVar10 & uVar9;
    sVar1 = sVar8 + 1;
    uVar9 = (uVar9 & 0x7fff) << 1;
    if (uVar3 != 0) {
      *(undefined1 *)((long)local_8 + (ulong)uVar6) = 8;
      *(char *)((long)local_8 + (ulong)(ushort)(uVar6 + 1)) = (char)sVar8;
      uVar10 = (uint)*(ushort *)(param_1 + 0x18);
      uVar6 = uVar6 + 2;
    }
    sVar8 = sVar1;
  } while (sVar1 != 7);
  if (uVar10 >> 0xf != 0) {
    uVar5 = (ulong)uVar6;
    uVar4 = uVar6 + 1;
    uVar6 = uVar6 + 2;
    *(undefined1 *)((long)local_8 + uVar5) = 8;
    *(undefined1 *)((long)local_8 + (ulong)uVar4) = 0xff;
  }
  ObexUtilServActivateStartEx
            (*(undefined8 *)(param_1 + 8),*(undefined2 *)(param_1 + 0x10),0x1105,4000000,*param_1,0,
             uVar6,0x18,0x3f,0xffff,&local_8,0x100000,FUN_0037c0fc,&LAB_0037bf1c,&LAB_0037c514,0,
             FUN_0037bd44,FUN_0037bcbc,0,&LAB_0037c044,0,*(undefined2 *)(param_1 + 0x1c),
             *(undefined2 *)(param_1 + 0x1e),param_1[0x1a]);
  return;
}

