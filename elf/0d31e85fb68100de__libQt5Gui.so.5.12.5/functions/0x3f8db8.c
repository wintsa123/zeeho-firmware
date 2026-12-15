// 功能：功能未能确认；函数体调用了 FUN_003f8820。
// rea decompile_all
// name: FUN_003f8db8
// address: 0x3f8db8
// body: available
// range: 0x3f8db8-0x3f8f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003f8db8(long param_1,undefined8 param_2,int *param_3)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined4 local_18 [2];
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined4 local_8 [2];
  
  uVar3 = (undefined1)((ulong)param_2 >> 0x10);
  uVar4 = (undefined1)((ulong)param_2 >> 8);
  uVar1 = (uint)CONCAT11(*(undefined1 *)(param_1 + 4),*(undefined1 *)(param_1 + 5));
  uVar2 = (undefined1)((ulong)param_2 >> 0x18);
  if (uVar1 < 0x40) {
    for (uVar7 = 0; (uint)uVar7 < uVar1; uVar7 = uVar7 + 1) {
      local_18[0] = *(undefined4 *)(param_1 + uVar7 * 0x10 + 0xc);
      local_20 = uVar2;
      local_1f = uVar3;
      local_1e = uVar4;
      local_1d = (char)param_2;
      uVar5 = FUN_003f8820(&local_20);
      uVar6 = FUN_003f8820(local_18);
      if ((uVar5 <= uVar6) && (uVar5 == uVar6)) goto LAB_003f8ed0;
    }
  }
  else {
    iVar8 = uVar1 - 1;
    iVar9 = 0;
    do {
      uVar1 = iVar8 + iVar9 >> 1;
      uVar7 = (ulong)uVar1;
      local_8[0] = *(undefined4 *)
                    (param_1 + 0xc + (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | uVar7 << 4));
      local_10 = uVar2;
      local_f = uVar3;
      local_e = uVar4;
      local_d = (char)param_2;
      uVar5 = FUN_003f8820(&local_10);
      uVar6 = FUN_003f8820(local_8);
      if (uVar6 < uVar5) {
        iVar8 = uVar1 - 1;
      }
      else {
        if (uVar5 == uVar6) goto LAB_003f8ed0;
        iVar9 = uVar1 + 1;
      }
    } while (iVar9 <= iVar8);
  }
  iVar8 = -1;
  iVar9 = -1;
  if (param_3 == (int *)0x0) goto LAB_003f8ef8;
  iVar9 = 0xffff;
LAB_003f8ef4:
  *param_3 = iVar9;
  iVar9 = iVar8;
LAB_003f8ef8:
  return iVar9 != -1;
LAB_003f8ed0:
  iVar9 = (int)uVar7;
  iVar8 = iVar9;
  if (param_3 == (int *)0x0) goto LAB_003f8ef8;
  goto LAB_003f8ef4;
}

