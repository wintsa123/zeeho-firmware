// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_0042a7b0
// address: 0x42a7b0
// body: available
// range: 0x42a7b0-0x42a9bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0042a7b0(undefined8 *param_1,char param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar3;
  undefined1 *puVar2;
  void *pvVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  byte bVar9;
  undefined8 *puVar10;
  undefined8 local_20;
  undefined8 *local_18;
  undefined8 *puStack_10;
  undefined8 local_8;
  
  local_20 = param_1[0x10];
  FUN_004287e0(param_1 + 0xc,&local_20,param_1[8]);
  puVar7 = (undefined8 *)param_1[0xc];
  puVar10 = (undefined8 *)param_1[0xd];
  *(undefined1 *)((long)param_1 + 0x8c) = 0;
  if (puVar10 == puVar7) {
    bVar9 = 0;
  }
  else {
    bVar9 = 0;
    do {
      puVar1 = (undefined1 *)param_1[0xf];
      lVar5 = (*(long *)(param_1[7] + 0x40) - *(long *)(param_1[7] + 0x38) >> 4) *
              -0x5555555555555555;
      if (lVar5 != 0) {
        puVar3 = puVar1;
        do {
          puVar2 = puVar3 + 1;
          *puVar3 = 0;
          puVar3 = puVar2;
        } while (puVar2 != puVar1 + lVar5);
      }
      local_8 = param_1[0xe];
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      local_18 = puVar7;
      puStack_10 = puVar10;
      do {
        param_1[2] = 0;
        pvVar4 = (void *)*param_1;
        *param_1 = 0;
        param_1[1] = 0;
        *param_1 = puVar7[1];
        puVar7[1] = 0;
        uVar6 = param_1[1];
        param_1[1] = puVar7[2];
        puVar7[2] = uVar6;
        uVar6 = param_1[2];
        param_1[2] = puVar7[3];
        puVar7[3] = uVar6;
        if (pvVar4 != (void *)0x0) {
          operator_delete(pvVar4);
        }
                    /* try { // try from 0042a8a4 to 0042a8a7 has its CatchHandler @ 0042a9bc */
        FUN_0042a338(param_1,param_2,*puVar7);
        puVar8 = puStack_10;
        puVar7 = puVar7 + 4;
      } while (puVar10 != puVar7);
      if (param_2 == '\x01') {
        bVar9 = *(byte *)((long)param_1 + 0x8c) | bVar9;
      }
      puVar7 = local_18;
      if (param_1[3] == param_1[5]) goto joined_r0x0042a974;
      param_1[3] = param_1[3] + 1;
      puVar10 = puStack_10;
      if (local_18 != puStack_10) {
        do {
          if ((void *)puVar7[1] != (void *)0x0) {
            operator_delete((void *)puVar7[1]);
          }
          puVar7 = puVar7 + 4;
        } while (puVar7 != puVar8);
        puVar10 = local_18;
      }
      if (puVar10 != (undefined8 *)0x0) {
        operator_delete(puVar10);
      }
      puVar7 = (undefined8 *)param_1[0xc];
      puVar10 = (undefined8 *)param_1[0xd];
      *(undefined1 *)((long)param_1 + 0x8c) = 0;
    } while (puVar10 != puVar7);
  }
  if (param_2 != '\0') goto LAB_0042a950;
LAB_0042a928:
  bVar9 = *(byte *)((long)param_1 + 0x8c);
LAB_0042a92c:
  if (puVar10 != puVar7) {
    puVar8 = puVar7;
    do {
      if ((void *)puVar8[1] != (void *)0x0) {
        operator_delete((void *)puVar8[1]);
      }
      puVar8 = puVar8 + 4;
    } while (puVar10 != puVar8);
  }
LAB_0042a950:
  param_1[0xd] = puVar7;
  return bVar9;
joined_r0x0042a974:
  for (; puVar7 != puVar8; puVar7 = puVar7 + 4) {
    if ((void *)puVar7[1] != (void *)0x0) {
      operator_delete((void *)puVar7[1]);
    }
  }
  if (local_18 != (undefined8 *)0x0) {
    operator_delete(local_18);
  }
  puVar7 = (undefined8 *)param_1[0xc];
  puVar10 = (undefined8 *)param_1[0xd];
  if (param_2 == '\0') goto LAB_0042a928;
  goto LAB_0042a92c;
}

