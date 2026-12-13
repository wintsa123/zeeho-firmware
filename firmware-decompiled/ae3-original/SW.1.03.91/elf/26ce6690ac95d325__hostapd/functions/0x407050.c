// 功能：功能未能确认；通过 plVar7[0x126] + 0x118 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00407050
// address: 0x407050
// body: available
// range: 0x407050-0x4072fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00407050(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  void *__ptr;
  long lVar3;
  long lVar4;
  code *pcVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 local_c0;
  long local_b8;
  long local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  void *local_98;
  ulong local_90;
  long local_88;
  undefined1 auStack_80 [16];
  undefined8 local_70;
  undefined4 local_68;
  undefined4 local_3c;
  undefined4 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  
  lVar4 = DAT_004a1ff8;
  plVar7 = *(long **)param_1[8];
  puVar10 = (undefined8 *)plVar7[0x126];
  lVar8 = plVar7[2];
  if ((puVar10 == (undefined8 *)0x0) || (puVar10[0x23] == 0)) {
    FUN_00427ff0(5,"No hostapd driver wrapper available");
  }
  else {
    lVar6 = lVar8 + 0x3d0;
    local_c0 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    local_a0 = 0;
    local_98 = (void *)0x0;
    local_90 = 0;
    local_88 = 0;
    lVar3 = 0;
    if (((*(char *)(lVar8 + 0x3d0) == '\0' && *(char *)(lVar8 + 0x3d1) == '\0') &&
        (*(char *)(lVar8 + 0x3d2) == '\0' && *(char *)(lVar8 + 0x3d3) == '\0')) &&
        (*(char *)(lVar8 + 0x3d4) == '\0' && *(char *)(lVar8 + 0x3d5) == '\0')) {
      lVar6 = 0;
    }
    while( true ) {
      lVar9 = lVar3 * 8;
      if ((undefined8 *)(&PTR_PTR_00477ed8)[lVar3] == (undefined8 *)0x0) break;
      if (puVar10 == (undefined8 *)(&PTR_PTR_00477ed8)[lVar3]) {
        if ((*(long *)(DAT_004a1ff8 + lVar9) == 0) && ((code *)puVar10[0x1b] != (code *)0x0)) {
          uVar2 = (*(code *)puVar10[0x1b])(*param_1);
          *(undefined8 *)(lVar4 + lVar9) = uVar2;
          if (*(long *)(DAT_004a1ff8 + lVar9) == 0) {
            FUN_00427ff0(5,"Failed to initialize driver \'%s\'",*puVar10);
            return 0xffffffff;
          }
        }
        local_c0 = *(undefined8 *)(DAT_004a1ff8 + lVar9);
        break;
      }
      lVar3 = lVar3 + 1;
    }
    local_b0 = plVar7[2];
    local_a0 = CONCAT44(local_a0._4_4_,*(undefined4 *)(local_b0 + 0x3ac));
    local_a8 = *(undefined8 *)(plVar7[1] + 0x68);
    local_90 = *(ulong *)(*plVar7 + 0x38);
    if ((local_90 >> 0x3d == 0) &&
       (local_b8 = lVar6, local_98 = (void *)FUN_00429770(local_90 << 3), local_98 != (void *)0x0))
    {
      lVar6 = *plVar7;
      lVar3 = *(long *)(lVar6 + 0x38);
      for (lVar4 = 0; lVar3 != lVar4; lVar4 = lVar4 + 1) {
        lVar9 = *(long *)(*(long *)(*(long *)(lVar6 + 0x40) + lVar4 * 8) + 0x10);
        if (*(char *)(lVar9 + 0x11) != '\0') {
          *(long *)((long)local_98 + lVar4 * 8) = lVar9 + 0x11;
        }
      }
      local_88 = (long)plVar7 + 0x1d;
      lVar4 = (**(code **)(plVar7[0x126] + 0x118))(plVar7,&local_c0);
      plVar7[0x127] = lVar4;
      free(local_98);
      if (plVar7[0x127] != 0) {
        pcVar5 = (code *)((undefined8 *)plVar7[0x126])[0xe];
        if ((pcVar5 == (code *)0x0) || (iVar1 = (*pcVar5)(plVar7[0x127],auStack_80), iVar1 != 0)) {
          return 0;
        }
        param_1[0x10b] = local_70;
        *(undefined4 *)(param_1 + 0x10c) = local_68;
        *(undefined4 *)((long)param_1 + 0x864) = local_3c;
        param_1[0x10d] = local_30;
        param_1[0x10e] = local_28;
        *(undefined4 *)(param_1 + 0x10f) = local_20;
        *(undefined4 *)((long)param_1 + 0x87c) = local_38;
        FUN_00414898(param_1);
        __ptr = (void *)FUN_00468b9c(*(undefined8 *)(lVar8 + 0x640),auStack_80);
        if ((__ptr != (void *)0x0) &&
           ((*(code **)(plVar7[0x126] + 0x2e0) != (code *)0x0 &&
            (iVar1 = (**(code **)(plVar7[0x126] + 0x2e0))(plVar7[0x127],__ptr), iVar1 != 0)))) {
          FUN_00427ff0(5,"set_wowlan failed");
        }
        free(__ptr);
        return 0;
      }
      FUN_00427ff0(5,"%s driver initialization failed.",*(undefined8 *)plVar7[0x126]);
      plVar7[0x126] = 0;
    }
  }
  return 0xffffffff;
}

