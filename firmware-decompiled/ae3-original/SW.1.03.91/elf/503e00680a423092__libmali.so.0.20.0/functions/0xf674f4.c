// 功能：功能未能确认；可见将 0 写入 plVar11 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00f674f4
// address: 0xf674f4
// body: available
// range: 0xf674f4-0xf678b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00f674f4(undefined8 *param_1,long *param_2,long param_3,undefined8 param_4)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  double dVar14;
  undefined1 auVar15 [16];
  double dVar16;
  double dVar17;
  undefined1 *local_2e0;
  int local_2d8;
  undefined4 local_2d4;
  undefined1 auStack_2d0 [64];
  long *local_290;
  uint local_288;
  uint local_284;
  long local_280 [80];
  
  plVar11 = local_280;
  plVar7 = (long *)*param_2;
  plVar6 = plVar7 + *(uint *)(param_2 + 1);
  local_288 = 0;
  local_284 = 8;
  local_290 = plVar11;
  if (plVar7 != plVar6) {
    do {
      while (lVar13 = *plVar7, (*(ulong *)(lVar13 + 0x30) & param_1[1]) == 0) {
        plVar7 = plVar7 + 1;
        if (plVar6 == plVar7) goto LAB_00f67734;
      }
      if ((*(long *)(lVar13 + 8) == *(long *)(lVar13 + 0x18) + 0x60) || (*(long *)(lVar13 + 8) == 0)
         ) {
        lVar3 = FUN_00f83d8c(param_4,*(long *)(lVar13 + 0x18));
      }
      else {
        lVar3 = FUN_00f83650(param_4);
      }
      if (*(char *)(param_1 + 3) != '\0') {
        uVar5 = *(ulong *)(lVar13 + 0x100);
        if (*(char *)(lVar13 + 0xf8) == '\0') {
          uVar5 = (ulong)*(uint *)(uVar5 + 0x48);
        }
        lVar3 = lVar3 + -1 + uVar5;
      }
      uVar5 = param_1[2];
      if (plVar11 == local_290 + (ulong)local_288 * 10) {
LAB_00f67680:
        local_2d8 = 0;
        local_2d4 = 8;
        local_2e0 = auStack_2d0;
        if (local_284 <= local_288) {
          FUN_00f672e4(&local_290,0);
        }
        plVar11 = local_290 + (ulong)local_288 * 10;
        if (plVar11 != (long *)0x0) {
          local_290[(ulong)local_288 * 10] = (long)(plVar11 + 2);
          *(undefined4 *)(plVar11 + 1) = 0;
          *(undefined4 *)((long)plVar11 + 0xc) = 8;
          if (local_2d8 != 0) {
            FUN_00f661dc(plVar11,&local_2e0);
          }
        }
        local_288 = local_288 + 1;
        if (local_2e0 != auStack_2d0) {
          free(local_2e0);
        }
        plVar11 = local_290 + (ulong)local_288 * 10 + -10;
      }
      else {
        lVar8 = *(long *)*plVar11;
        if ((*(long *)(lVar8 + 8) == *(long *)(lVar8 + 0x18) + 0x60) || (*(long *)(lVar8 + 8) == 0))
        {
          lVar4 = FUN_00f83d8c(param_4,*(long *)(lVar8 + 0x18));
        }
        else {
          lVar4 = FUN_00f83650(param_4);
        }
        if (*(char *)(param_1 + 3) != '\0') {
          uVar9 = *(ulong *)(lVar8 + 0x100);
          if (*(char *)(lVar8 + 0xf8) == '\0') {
            uVar9 = (ulong)*(uint *)(uVar9 + 0x48);
          }
          lVar4 = lVar4 + -1 + uVar9;
        }
        uVar10 = param_1[2];
        uVar9 = 0;
        if (uVar5 != 0) {
          uVar9 = (param_3 + uVar5 + lVar3) / uVar5;
        }
        uVar1 = 0;
        if (uVar10 != 0) {
          uVar1 = (param_3 + uVar10 + lVar4) / uVar10;
        }
        if (uVar9 * uVar5 != uVar1 * uVar10) goto LAB_00f67680;
      }
      uVar2 = *(uint *)(plVar11 + 1);
      if (*(uint *)((long)plVar11 + 0xc) <= uVar2) {
        FUN_00ffe354(plVar11,plVar11 + 2,0,8);
        uVar2 = *(uint *)(plVar11 + 1);
      }
      plVar7 = plVar7 + 1;
      *(long *)(*plVar11 + (ulong)uVar2 * 8) = lVar13;
      *(int *)(plVar11 + 1) = (int)plVar11[1] + 1;
    } while (plVar6 != plVar7);
LAB_00f67734:
    plVar11 = local_290;
    if (local_288 != 0) {
      if ((int)local_290[1] == 0) {
        dVar17 = 0.0;
      }
      else {
        dVar17 = (double)FUN_00f65e98(param_1,local_290,param_3,param_4);
        dVar17 = dVar17 + 0.0;
      }
      plVar11 = plVar11 + 10;
      dVar16 = 0.0;
      plVar7 = local_290 + (ulong)local_288 * 10;
      if (plVar11 != plVar7) {
        do {
          plVar6 = plVar11 + 10;
          dVar14 = (double)(**(code **)*param_1)(param_1,plVar11,param_3,param_4);
          dVar16 = dVar16 + dVar14;
          plVar11 = plVar6;
        } while (plVar7 != plVar6);
        plVar11 = local_290 + (ulong)local_288 * 10;
      }
      plVar7 = local_290;
      dVar16 = dVar16 + dVar17;
      while (plVar7 != plVar11) {
        plVar12 = plVar11 + -10;
        plVar6 = plVar11 + -8;
        plVar11 = plVar12;
        if ((long *)*plVar12 != plVar6) {
          free((long *)*plVar12);
        }
      }
      goto LAB_00f677e0;
    }
  }
  dVar16 = 0.0;
LAB_00f677e0:
  if (local_290 != local_280) {
    free(local_290);
  }
  auVar15._8_8_ = 0;
  auVar15._0_8_ = dVar16;
  return auVar15;
}

