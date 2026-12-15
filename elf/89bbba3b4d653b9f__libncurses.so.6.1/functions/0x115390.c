// 功能：功能未能确认；可见对 _nc_render、_nc_synchook 的调用。
// rea decompile_all
// name: wborder
// address: 0x115390
// body: available
// range: 0x115390-0x11558f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
wborder(long param_1,ulong param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
       int param_8,int param_9)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  ulong uVar17;
  undefined4 *puVar18;
  
  if (param_1 == 0) {
    uVar11 = 0xffffffff;
  }
  else {
    if ((int)param_2 == 0) {
      param_2 = (ulong)(uint)acs_map._480_4_;
    }
    uVar3 = _nc_render(param_1,param_2);
    if (param_3 == 0) {
      param_3 = acs_map._480_4_;
    }
    uVar4 = _nc_render(param_1,param_3);
    if (param_4 == 0) {
      param_4 = acs_map._452_4_;
    }
    uVar5 = _nc_render(param_1,param_4);
    if (param_5 == 0) {
      param_5 = acs_map._452_4_;
    }
    uVar6 = _nc_render(param_1,param_5);
    if (param_6 == 0) {
      param_6 = acs_map._432_4_;
    }
    uVar7 = _nc_render(param_1,param_6);
    if (param_7 == 0) {
      param_7 = acs_map._428_4_;
    }
    uVar8 = _nc_render(param_1,param_7);
    if (param_8 == 0) {
      param_8 = acs_map._436_4_;
    }
    uVar9 = _nc_render(param_1,param_8);
    if (param_9 == 0) {
      param_9 = acs_map._424_4_;
    }
    uVar10 = _nc_render(param_1,param_9);
    sVar1 = *(short *)(param_1 + 4);
    puVar12 = *(undefined8 **)(param_1 + 0x28);
    sVar2 = *(short *)(param_1 + 6);
    uVar13 = -((ulong)(long)sVar1 >> 0x1f & 1) & 0xfffffff000000000 |
             ((long)sVar1 & 0xffffffffU) << 4;
    puVar16 = (undefined4 *)*puVar12;
    puVar15 = *(undefined4 **)((long)puVar12 + uVar13);
    for (uVar14 = 0; (int)uVar14 <= (int)sVar2;
        uVar14 = (ulong)(uint)(int)(short)((short)uVar14 + 1)) {
      uVar17 = -(uVar14 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2;
      *(undefined4 *)((long)puVar16 + uVar17) = uVar5;
      *(undefined4 *)((long)puVar15 + uVar17) = uVar6;
    }
    *(undefined2 *)(puVar12 + 1) = 0;
    *(undefined2 *)((long)puVar12 + uVar13 + 8) = 0;
    *(short *)((long)puVar12 + 10) = sVar2;
    *(short *)((long)puVar12 + uVar13 + 10) = sVar2;
    uVar14 = -((ulong)(long)sVar2 >> 0x1f & 1) & 0xfffffffc00000000 |
             ((long)sVar2 & 0xffffffffU) << 2;
    for (uVar13 = 0; (int)uVar13 <= (int)sVar1;
        uVar13 = (ulong)(uint)(int)(short)((short)uVar13 + 1)) {
      uVar17 = -(uVar13 >> 0x1f) & 0xfffffff000000000 | uVar13 << 4;
      puVar18 = *(undefined4 **)((long)puVar12 + uVar17);
      *puVar18 = uVar3;
      *(undefined4 *)((long)puVar18 + uVar14) = uVar4;
      *(undefined2 *)((long)puVar12 + uVar17 + 8) = 0;
      *(short *)((long)puVar12 + uVar17 + 10) = sVar2;
    }
    *puVar16 = uVar7;
    *(undefined4 *)((long)puVar16 + uVar14) = uVar8;
    *puVar15 = uVar9;
    *(undefined4 *)((long)puVar15 + uVar14) = uVar10;
    _nc_synchook(param_1);
    uVar11 = 0;
  }
  return uVar11;
}

