// 功能：功能未能确认；函数体调用了 FUN_00125068、FUN_0012a4a0。
// rea decompile_all
// name: FUN_0012a934
// address: 0x12a934
// body: available
// range: 0x12a934-0x12ab4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0012a934(undefined8 param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  int *piVar8;
  long *plVar9;
  int *piVar10;
  long *plVar11;
  int *piVar12;
  int *piVar13;
  long local_10;
  long local_8;
  
  plVar11 = &local_10;
  local_10 = 0;
  puVar6 = (undefined8 *)0x0;
  do {
    if ((param_2 == (undefined8 *)0x0) ||
       (puVar1 = (undefined8 *)FUN_00125068(param_1,0x80), puVar1 == (undefined8 *)0x0)) {
      return local_10;
    }
    uVar2 = FUN_0012a4a0(param_1,*param_2,param_3);
    uVar4 = param_2[5];
    *puVar1 = uVar2;
    uVar2 = FUN_0012a77c(param_1,uVar4,param_3);
    uVar4 = param_2[6];
    puVar1[5] = uVar2;
    uVar2 = FUN_0012a48c(param_1,uVar4,param_3);
    uVar4 = param_2[7];
    puVar1[6] = uVar2;
    uVar2 = FUN_0012a4a0(param_1,uVar4,param_3);
    uVar4 = param_2[8];
    puVar1[7] = uVar2;
    uVar2 = FUN_0012a48c(param_1,uVar4,param_3);
    uVar4 = param_2[9];
    puVar1[8] = uVar2;
    uVar2 = FUN_0012a4a0(param_1,uVar4,param_3);
    puVar1[9] = uVar2;
    *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(param_2 + 1);
    uVar2 = param_2[0xc];
    puVar1[10] = 0;
    puVar1[0xb] = puVar6;
    uVar2 = FUN_0012a48c(param_1,uVar2,param_3);
    piVar12 = (int *)param_2[0xd];
    puVar1[2] = 0;
    puVar1[0xc] = uVar2;
    *(uint *)((long)puVar1 + 0xc) = *(uint *)((long)param_2 + 0xc) & 0xffffffdf;
    *(undefined8 *)((long)puVar1 + 0x1c) = 0xffffffffffffffff;
    *(undefined2 *)((long)puVar1 + 10) = *(undefined2 *)((long)param_2 + 10);
    if ((piVar12 == (int *)0x0) ||
       (piVar13 = (int *)FUN_0012584c(param_1,(long)(*piVar12 * 0x20 + 0x10)), piVar13 == (int *)0x0
       )) {
      piVar13 = (int *)0x0;
    }
    else {
      *piVar13 = *piVar12;
      piVar8 = piVar12 + 4;
      piVar10 = piVar13 + 4;
      for (iVar5 = 0; iVar5 < *piVar12; iVar5 = iVar5 + 1) {
        uVar2 = FUN_0012a934(param_1,*(undefined8 *)(piVar8 + 4),0);
        uVar4 = *(undefined8 *)(piVar8 + 2);
        *(undefined8 *)(piVar10 + 4) = uVar2;
        uVar2 = FUN_0012a4a0(param_1,uVar4,0);
        uVar4 = *(undefined8 *)piVar8;
        *(undefined8 *)(piVar10 + 2) = uVar2;
        uVar2 = FUN_00125e54(param_1,uVar4);
        *(undefined8 *)piVar10 = uVar2;
        piVar8 = piVar8 + 8;
        piVar10 = piVar10 + 8;
      }
    }
    lVar7 = param_2[0xf];
    local_8 = 0;
    puVar1[0xd] = piVar13;
    puVar1[0xe] = 0;
    plVar9 = &local_8;
    for (; lVar7 != 0; lVar7 = *(long *)(lVar7 + 0x30)) {
      lVar3 = FUN_0012a5d4(param_1,0,lVar7);
      *plVar9 = lVar3;
      if (lVar3 == 0) break;
      plVar9 = (long *)(lVar3 + 0x30);
    }
    puVar1[0xf] = local_8;
    *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param_2 + 3);
    *plVar11 = (long)puVar1;
    plVar11 = puVar1 + 10;
    param_2 = (undefined8 *)param_2[10];
    puVar6 = puVar1;
  } while( true );
}

