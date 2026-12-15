// 功能：功能未能确认；检查 param_4 与掩码 0x10 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00138944
// address: 0x138944
// body: available
// range: 0x138944-0x138aab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00138944(long param_1,int param_2,ulong param_3,uint param_4,long param_5)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  uint uVar4;
  long lVar5;
  undefined1 auStack_4 [2];
  ushort local_2;
  
  lVar5 = *(long *)(param_1 + 0x98);
  uVar4 = (uint)*(undefined8 *)(param_1 + 0x10);
  if ((uVar4 >> 3 & 1) != 0) {
    uVar2 = *(ulong *)(param_1 + 8) & 0x7fff0000;
    if ((param_4 >> 4 & 1) == 0) {
      if (((uVar2 != 0) || ((uVar4 >> 0xf & 1) != 0)) &&
         ((*(uint *)(param_1 + 0x488) >> 1 & 1) == 0)) {
        return 7;
      }
      if (*(short *)(param_1 + 0x1b6) != 0) {
        for (uVar2 = 0; (param_3 & 0xffffffff) != uVar2; uVar2 = uVar2 + 1) {
          (**(code **)(*(long *)(param_1 + 0x370) + 0xe0))
                    (param_1,0,param_2 + (int)uVar2,auStack_4,&local_2);
          *(ulong *)(param_5 + uVar2 * 8) = (ulong)local_2;
        }
        return 0;
      }
    }
    else {
      if (((uVar2 != 0) || ((uVar4 >> 0xf & 1) != 0)) &&
         ((*(uint *)(param_1 + 0x488) >> 4 & 1) == 0)) {
        return 7;
      }
      if (*(char *)(param_1 + 0x1f0) != '\0') {
        for (uVar2 = 0; (param_3 & 0xffffffff) != uVar2; uVar2 = uVar2 + 1) {
          (**(code **)(*(long *)(param_1 + 0x370) + 0xe0))
                    (param_1,1,param_2 + (int)uVar2,auStack_4,&local_2);
          *(ulong *)(param_5 + uVar2 * 8) = (ulong)local_2;
        }
        return 0;
      }
    }
  }
  uVar2 = 0;
  while( true ) {
    if ((param_3 & 0xffffffff) == uVar2) {
      return 0;
    }
    uVar3 = FUN_00138904(lVar5,*(undefined8 *)(param_1 + 0xa0),param_2 + (int)uVar2,param_4 | 0x100)
    ;
    if ((int)uVar3 != 0) break;
    puVar1 = (undefined8 *)(lVar5 + 0x70);
    if ((param_4 & 0x10) != 0) {
      puVar1 = (undefined8 *)(lVar5 + 0x78);
    }
    *(undefined8 *)(param_5 + uVar2 * 8) = *puVar1;
    uVar2 = uVar2 + 1;
  }
  return uVar3;
}

