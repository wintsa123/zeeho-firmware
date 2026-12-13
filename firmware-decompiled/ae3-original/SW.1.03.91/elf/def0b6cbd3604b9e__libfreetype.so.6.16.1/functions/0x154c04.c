// 功能：功能未能确认；函数体调用了 FUN_001122ac、FUN_001548ac。
// rea decompile_all
// name: FUN_00154c04
// address: 0x154c04
// body: available
// range: 0x154c04-0x154d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00154c04(long *param_1,uint *param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  int local_4;
  
  uVar1 = *param_2;
  lVar7 = *(long *)(param_2 + 2);
  uVar5 = *(undefined8 *)(param_3 + 0x60);
  uVar3 = (**(code **)(*(long *)(*(long *)(param_3 + 0x70) + 0x40) + 0x28))
                    (lVar7,*(undefined8 *)(param_3 + 0x58));
  if (uVar3 == 0 || uVar3 <= uVar1) {
    local_4 = 6;
  }
  else {
    lVar6 = FUN_001122ac(uVar5,0x1c0,&local_4);
    if (local_4 != 0) goto LAB_00154c5c;
    uVar3 = uVar3 - (uVar1 & 0xfffffff0);
    *(uint *)(lVar6 + 0x30) = uVar1 & 0xfffffff0;
    iVar2 = *(int *)(lVar7 + 0x10);
    if (0x10 < uVar3) {
      uVar3 = 0x10;
    }
    *(long *)(lVar6 + 0x28) = lVar7;
    *(int *)(lVar7 + 0x10) = iVar2 + 1;
    *(uint *)(lVar6 + 0x38) = uVar3;
    for (puVar4 = (undefined1 *)(lVar6 + 0x40);
        puVar4 != (undefined1 *)(lVar6 + (ulong)uVar3 * 0x18 + 0x40); puVar4 = puVar4 + 0x18) {
      *puVar4 = 0xff;
    }
    local_4 = FUN_001548ac(lVar6,*(undefined8 *)(param_3 + 0x58),uVar1,0);
    if (local_4 == 0) goto LAB_00154c5c;
    FUN_001547e8(lVar6,param_3);
  }
  lVar6 = 0;
LAB_00154c5c:
  *param_1 = lVar6;
  return local_4;
}

