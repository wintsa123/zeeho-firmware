// 功能：功能未能确认；可见将 param_7 写入 puVar3 偏移 0xd 处的操作。
// rea decompile_all
// name: FUN_0042488c
// address: 0x42488c
// body: available
// range: 0x42488c-0x4249bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0042488c(long param_1,undefined4 *param_2,undefined8 *param_3,undefined8 param_4,long param_5,
            long param_6,undefined4 param_7)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  
  puVar3 = (undefined8 *)FUN_004247c0();
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)FUN_00429770(0x70);
    if (puVar3 == (undefined8 *)0x0) {
      return 0xffffffff;
    }
    *puVar3 = *(undefined8 *)(param_1 + 0xb60);
    puVar3[1] = param_1 + 0xb60;
    *(undefined8 **)(*(long *)(param_1 + 0xb60) + 8) = puVar3;
    *(undefined8 **)(param_1 + 0xb60) = puVar3;
  }
  FUN_00424768(puVar3);
  *(undefined4 *)(puVar3 + 2) = *param_2;
  *(undefined4 *)((long)puVar3 + 0x12) = *(undefined4 *)((long)param_2 + 2);
  uVar1 = param_3[1];
  puVar3[3] = *param_3;
  puVar3[4] = uVar1;
  uVar1 = param_3[3];
  puVar3[5] = param_3[2];
  puVar3[6] = uVar1;
  puVar3[7] = param_3[4];
  lVar4 = FUN_00428ef0(param_4);
  puVar3[8] = lVar4;
  if (lVar4 == 0) {
LAB_00424980:
    FUN_00424840(param_1,param_2,param_3);
    return 0xffffffff;
  }
  if ((param_5 != 0) && (*(long *)(param_5 + 8) != 0)) {
    lVar4 = FUN_00428ef0(param_5);
    puVar3[9] = lVar4;
    if ((lVar4 == 0) || (iVar2 = FUN_0042920c(puVar3 + 0xb), iVar2 != 0)) goto LAB_00424980;
  }
  if ((param_6 != 0) && (*(long *)(param_6 + 8) != 0)) {
    lVar4 = FUN_00428ef0(param_6);
    puVar3[10] = lVar4;
    if (lVar4 == 0) goto LAB_00424980;
  }
  *(undefined4 *)(puVar3 + 0xd) = param_7;
  return 0;
}

