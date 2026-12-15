// 功能：功能未能确认；函数体调用了 FUN_0012102c、FUN_0012fe84。
// rea decompile_all
// name: FUN_0012fef0
// address: 0x12fef0
// body: available
// range: 0x12fef0-0x1300eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012fef0(byte *param_1,int param_2,int *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  long lVar8;
  long extraout_x9;
  long extraout_x10;
  long extraout_x10_00;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int local_10;
  int local_c;
  undefined4 local_8;
  int local_4;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  if (param_3 != (int *)0x0) {
    *param_3 = (uint)param_1[1] * 0x10000 + (uint)*param_1 * 0x1000000 + (uint)param_1[2] * 0x100 +
               (uint)param_1[3];
  }
  iVar1 = FUN_0012102c(param_1 + 4,&local_c);
  iVar2 = FUN_0012102c(param_1 + (iVar1 + 4),&local_8);
  puVar6 = (undefined4 *)FUN_0012fe84(&local_10,local_c * 0x10 + 0x18);
  puVar10 = puVar6;
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = 1;
    iVar2 = iVar1 + 4 + iVar2;
    puVar6[5] = local_c;
    puVar9 = puVar6 + 6;
    puVar6[4] = local_8;
    iVar1 = 0;
    uVar3 = FUN_00113324(param_1 + iVar2,puVar6 + 2);
    iVar2 = iVar2 + (uVar3 & 0xff);
    while (local_10 == 0) {
      if (local_c <= iVar1) goto LAB_0012ffe4;
      local_4 = 0;
      if (iVar2 < param_2) {
        iVar5 = FUN_0012102c(param_1 + iVar2,puVar9);
        iVar4 = FUN_0012102c(param_1 + (iVar2 + iVar5),&local_4);
        iVar2 = iVar2 + iVar5 + iVar4;
        uVar7 = FUN_0012fe84(&local_10,local_4 * 0xc);
        *(undefined8 *)(puVar9 + 2) = uVar7;
      }
      else {
        local_10 = 0x10b;
      }
      if (local_10 == 0) {
        puVar9[1] = local_4;
        lVar8 = 0;
        while ((int)lVar8 < local_4) {
          if (param_2 <= iVar2) {
            local_10 = 0x10b;
            break;
          }
          iVar4 = FUN_0012102c(param_1 + iVar2,*(long *)(puVar9 + 2) + lVar8 * 0xc);
          iVar5 = FUN_0012102c(param_1 + (iVar2 + iVar4),*(long *)(puVar9 + 2) + extraout_x10 + 4);
          iVar5 = iVar2 + iVar4 + iVar5;
          iVar2 = FUN_0012102c(param_1 + iVar5,*(long *)(puVar9 + 2) + extraout_x10_00 + 8);
          iVar2 = iVar5 + iVar2;
          lVar8 = extraout_x9 + 1;
        }
      }
      iVar1 = iVar1 + 1;
      puVar9 = puVar9 + 4;
    }
    puVar10 = (undefined4 *)0x0;
    FUN_00120b04(puVar6);
  }
LAB_0012ffe4:
  *param_4 = puVar10;
  return local_10;
}

