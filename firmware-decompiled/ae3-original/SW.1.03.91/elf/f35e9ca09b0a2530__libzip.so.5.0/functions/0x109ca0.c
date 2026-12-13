// 功能：功能未能确认；可见对 zip_error_set、zip_source_seek 的调用。
// rea decompile_all
// name: FUN_00109ca0
// address: 0x109ca0
// body: available
// range: 0x109ca0-0x109eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00109ca0(undefined8 *param_1,long *param_2,undefined8 param_3)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined1 auStack_78 [10];
  ushort local_6e;
  ushort local_6c;
  int local_68;
  long local_60;
  int local_58;
  long local_50;
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  FUN_001056c0(auStack_78);
  if (param_2[1] == 0) {
    uVar7 = 0;
    uVar8 = 0;
  }
  else {
    uVar7 = *(ulong *)(*(long *)*param_2 + 0x60);
    uVar8 = uVar7;
    for (uVar10 = 0; uVar10 < (ulong)param_2[1]; uVar10 = uVar10 + 1) {
      lVar9 = uVar10 * 0x20;
      lVar5 = *(long *)(*param_2 + lVar9);
      uVar2 = *(ulong *)(lVar5 + 0x60);
      if (uVar2 < uVar8) {
        uVar8 = uVar2;
      }
      if ((ulong)param_2[4] < uVar8) {
LAB_00109d3c:
        zip_error_set(param_3,0x13,0);
        return 0xffffffffffffffff;
      }
      lVar6 = *(long *)(lVar5 + 0x28);
      uVar3 = FUN_0010eb1c(*(undefined8 *)(lVar5 + 0x38));
      uVar2 = (uVar3 & 0xffff) + 0x1e + uVar2 + lVar6;
      if (uVar7 < uVar2) {
        uVar7 = uVar2;
      }
      if ((ulong)param_2[4] < uVar7) goto LAB_00109d3c;
      iVar1 = zip_source_seek(*param_1,*(undefined8 *)(*(long *)(*param_2 + lVar9) + 0x60),0);
      if (iVar1 < 0) {
        FUN_00106be0(param_3,*param_1);
        return 0xffffffffffffffff;
      }
      lVar5 = FUN_001057e0(auStack_78,*param_1,0,1,param_3);
      if (lVar5 == -1) {
        FUN_001055e8(auStack_78);
        return 0xffffffffffffffff;
      }
      lVar5 = *(long *)(*param_2 + lVar9);
      if (((((*(ushort *)(lVar5 + 10) < local_6e) || (*(int *)(lVar5 + 0x10) != local_68)) ||
           (*(long *)(lVar5 + 0x18) != local_60)) ||
          (iVar1 = FUN_0010e9c4(*(undefined8 *)(lVar5 + 0x38),local_40), iVar1 == 0)) ||
         ((((*(int *)(lVar5 + 0x20) != local_58 || (*(long *)(lVar5 + 0x28) != local_50)) ||
           (*(long *)(lVar5 + 0x30) != local_48)) &&
          ((((local_6c >> 3 & 1) == 0 || (local_58 != 0)) || ((local_50 != 0 || (local_48 != 0))))))
         )) {
        zip_error_set(param_3,0x15,0);
        FUN_001055e8(auStack_78);
        return 0xffffffffffffffff;
      }
      lVar5 = *(long *)(*param_2 + lVar9);
      uVar4 = FUN_00107078(*(undefined8 *)(lVar5 + 0x40),local_38);
      *(undefined8 *)(lVar5 + 0x40) = uVar4;
      *(undefined1 *)(*(long *)(*param_2 + lVar9) + 4) = 1;
      local_38 = 0;
      FUN_001055e8(auStack_78);
    }
  }
  uVar7 = uVar7 - uVar8;
  if (0x7ffffffffffffffe < uVar7) {
    uVar7 = 0x7fffffffffffffff;
  }
  return uVar7;
}

