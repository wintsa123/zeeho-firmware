// 功能：功能未能确认；函数体调用了 FUN_00406174、FUN_00401ed4。
// rea decompile_all
// name: FUN_00407d18
// address: 0x407d18
// body: available
// range: 0x407d18-0x407f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x407eec to 0x407844 FUN_00407844 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00407d18(long param_1,uint *param_2)

{
  undefined1 *puVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  int iVar8;
  undefined1 *puVar9;
  long lVar10;
  long lVar11;
  
  lVar10 = *(long *)(param_2 + 0x24);
  uVar7 = FUN_00406174(param_1 + 2,param_1);
  uVar6 = *(uint *)(lVar10 + 0xac);
  iVar4 = FUN_00401ed4(uVar7,*(undefined4 *)(*(long *)(lVar10 + 0xc0) + (ulong)uVar6 * 0x14));
  if (iVar4 != -1) {
    FUN_004005b0(param_2,uVar6,1);
    param_2[4] = 8;
    cVar3 = FUN_00404ba8(param_2);
    if (cVar3 != '\0') {
      uVar7 = FUN_00406174(param_1 + 4,param_1);
      uVar6 = *param_2;
      lVar11 = *(long *)(lVar10 + 0xc0);
      uVar5 = FUN_00401ed4(uVar7,*(undefined4 *)(lVar11 + (ulong)uVar6 * 0x14));
      if (uVar5 != 0xffffffff) {
        puVar9 = &DAT_00466bd0;
        uVar2 = CONCAT11(*(undefined1 *)(param_1 + 10),*(undefined1 *)(param_1 + 0xb));
        puVar1 = &DAT_00466bd0;
        if (uVar2 != 0) {
          puVar1 = (undefined1 *)(param_1 + (ulong)uVar2);
        }
        if (uVar5 < CONCAT11(*puVar1,puVar1[1])) {
          puVar9 = &DAT_00466bd0;
          if (CONCAT11(puVar1[(ulong)uVar5 * 2 + 2],puVar1[(ulong)uVar5 * 2 + 3]) != 0) {
            puVar9 = puVar1 + CONCAT11(puVar1[(ulong)uVar5 * 2 + 2],puVar1[(ulong)uVar5 * 2 + 3]);
          }
        }
        uVar5 = (uint)CONCAT11(*puVar9,puVar9[1]);
        if (uVar5 != 0) {
          lVar10 = lVar11 + (ulong)*(uint *)(lVar10 + 0xac) * 0x14;
          iVar8 = (int)(uint)*(byte *)(lVar11 + (ulong)uVar6 * 0x14 + 0xe) >> 5;
          uVar6 = FUN_003fc9a8(lVar10);
          if (((iVar8 != 0 && (int)(uint)*(byte *)(lVar10 + 0xe) >> 5 == iVar8) && (uVar6 != 0)) &&
             (uVar6 < uVar5)) {
            uVar5 = uVar6;
          }
          uVar2 = CONCAT11(*(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9));
          puVar1 = &DAT_00466bd0;
          if (uVar2 != 0) {
            puVar1 = (undefined1 *)(param_1 + (ulong)uVar2);
          }
          uVar7 = FUN_00407844(puVar1,param_2,iVar4,uVar5 - 1);
          return uVar7;
        }
      }
    }
  }
  return 0;
}

