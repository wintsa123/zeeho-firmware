// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_007efbc0
// address: 0x7efbc0
// body: available
// range: 0x7efbc0-0x7effb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007efbc0(ulong *param_1,ulong *param_2,long param_3,undefined4 param_4)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  ulong *puVar7;
  long lVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong *puVar11;
  long lVar12;
  ulong local_40;
  ulong uStack_38;
  ulong local_30;
  ulong local_18;
  ulong uStack_10;
  ulong local_8;
  
  lVar8 = (long)param_2 - (long)param_1;
  if (0x197 < lVar8) {
    if (param_3 != 0) {
      puVar11 = param_1 + 3;
      puVar9 = param_2;
LAB_007efc04:
      uVar2 = *(uint *)((long)param_1 + 0x2c);
      param_3 = param_3 + -1;
      lVar8 = (((long)puVar9 - (long)param_1 >> 3) * -0x5555555555555555) / 2;
      puVar7 = param_1 + lVar8 * 3;
      uVar3 = *(uint *)((long)puVar7 + 0x14);
      bVar5 = uVar3 < uVar2;
      if (uVar3 == uVar2) {
        if ((uint)param_1[5] == (uint)puVar7[2]) {
          bVar5 = *puVar11 < param_1[lVar8 * 3];
          goto LAB_007efc3c;
        }
        if ((uint)puVar7[2] <= (uint)param_1[5]) goto LAB_007efc40;
LAB_007efd88:
        uVar4 = *(uint *)((long)puVar9 + -4);
        bVar5 = uVar4 <= uVar2;
        bVar6 = false;
        if (uVar2 == uVar4) {
          bVar5 = (uint)puVar9[-1] <= (uint)param_1[5];
          bVar6 = (uint)param_1[5] == (uint)puVar9[-1];
          if (!bVar6) goto LAB_007efd94;
          bVar5 = *puVar11 < puVar9[-3];
        }
        else {
LAB_007efd94:
          bVar5 = bVar5 && !bVar6;
        }
        if (bVar5) {
LAB_007efe20:
          local_8 = param_1[2];
          local_18 = *param_1;
          uStack_10 = param_1[1];
          *param_1 = *puVar11;
          param_1[1] = param_1[4];
          param_1[2] = param_1[5];
          param_1[5] = local_8;
          *puVar11 = local_18;
          param_1[4] = uStack_10;
          goto LAB_007efc90;
        }
        bVar5 = uVar4 <= uVar3;
        bVar6 = false;
        if (uVar3 == uVar4) {
          bVar5 = (uint)puVar9[-1] <= (uint)puVar7[2];
          bVar6 = (uint)puVar7[2] == (uint)puVar9[-1];
          if (!bVar6) goto LAB_007efda4;
          bVar5 = param_1[lVar8 * 3] < puVar9[-3];
        }
        else {
LAB_007efda4:
          bVar5 = bVar5 && !bVar6;
        }
        if (bVar5) {
LAB_007efc64:
          local_8 = param_1[2];
          local_18 = *param_1;
          uStack_10 = param_1[1];
          uVar1 = puVar9[-2];
          *param_1 = puVar9[-3];
          param_1[1] = uVar1;
          param_1[2] = puVar9[-1];
          puVar9[-3] = local_18;
          puVar9[-2] = uStack_10;
          puVar9[-1] = local_8;
          goto LAB_007efc90;
        }
      }
      else {
LAB_007efc3c:
        if (!bVar5) goto LAB_007efd88;
LAB_007efc40:
        uVar4 = *(uint *)((long)puVar9 + -4);
        bVar5 = uVar4 <= uVar3;
        bVar6 = false;
        if (uVar3 == uVar4) {
          bVar5 = (uint)puVar9[-1] <= (uint)puVar7[2];
          bVar6 = (uint)puVar7[2] == (uint)puVar9[-1];
          if (!bVar6) goto LAB_007efc4c;
          bVar5 = param_1[lVar8 * 3] < puVar9[-3];
        }
        else {
LAB_007efc4c:
          bVar5 = bVar5 && !bVar6;
        }
        if (!bVar5) {
          bVar5 = uVar4 <= uVar2;
          if ((uVar2 != uVar4) ||
             (bVar5 = (uint)puVar9[-1] <= (uint)param_1[5], (uint)param_1[5] != (uint)puVar9[-1])) {
            if (bVar5) goto LAB_007efc64;
            goto LAB_007efe20;
          }
          if (puVar9[-3] <= *puVar11) goto LAB_007efe20;
          goto LAB_007efc64;
        }
      }
      local_8 = param_1[2];
      uVar1 = puVar7[1];
      local_18 = *param_1;
      uStack_10 = param_1[1];
      *param_1 = *puVar7;
      param_1[1] = uVar1;
      param_1[2] = puVar7[2];
      puVar7[2] = local_8;
      *puVar7 = local_18;
      puVar7[1] = uStack_10;
LAB_007efc90:
      puVar7 = puVar11;
      puVar10 = puVar9;
      do {
        uVar2 = *(uint *)((long)param_1 + 0x14);
        do {
          while( true ) {
            param_2 = puVar7;
            bVar5 = uVar2 < *(uint *)((long)param_2 + 0x14);
            if ((uVar2 == *(uint *)((long)param_2 + 0x14)) &&
               (bVar5 = (uint)param_1[2] < (uint)param_2[2], (uint)param_2[2] == (uint)param_1[2]))
            break;
            puVar7 = param_2 + 3;
            if (!bVar5) goto LAB_007efce8;
          }
          puVar7 = param_2 + 3;
        } while (*param_2 < *param_1);
LAB_007efce8:
        puVar7 = puVar10 + -3;
        do {
          while( true ) {
            puVar10 = puVar7;
            bVar5 = *(uint *)((long)puVar10 + 0x14) < uVar2;
            if ((uVar2 == *(uint *)((long)puVar10 + 0x14)) &&
               (bVar5 = (uint)puVar10[2] < (uint)param_1[2], (uint)param_1[2] == (uint)puVar10[2]))
            break;
            puVar7 = puVar10 + -3;
            if (!bVar5) goto LAB_007efd38;
          }
          puVar7 = puVar10 + -3;
        } while (*param_1 < *puVar10);
LAB_007efd38:
        if (puVar10 <= param_2) goto LAB_007efe4c;
        uVar1 = puVar10[1];
        local_18 = *param_2;
        uStack_10 = param_2[1];
        *param_2 = *puVar10;
        param_2[1] = uVar1;
        local_8 = param_2[2];
        puVar7 = param_2 + 3;
        param_2[2] = puVar10[2];
        puVar10[2] = local_8;
        *puVar10 = local_18;
        puVar10[1] = uStack_10;
      } while( true );
    }
LAB_007efee0:
    lVar8 = (lVar8 >> 3) * -0x5555555555555555;
    lVar12 = lVar8 + -2 >> 1;
    puVar11 = param_1 + lVar12 * 3;
    while( true ) {
      local_40 = *puVar11;
      uStack_38 = puVar11[1];
      local_30 = puVar11[2];
      puVar11 = puVar11 + -3;
      local_18 = local_40;
      uStack_10 = uStack_38;
      local_8 = local_30;
      FUN_007ef688(param_1,lVar12,lVar8,&local_40);
      if (lVar12 == 0) break;
      lVar12 = lVar12 + -1;
    }
    do {
      puVar11 = param_2 + -3;
      uVar1 = param_1[1];
      local_40 = *puVar11;
      uStack_38 = param_2[-2];
      local_30 = param_2[-1];
      *puVar11 = *param_1;
      param_2[-2] = uVar1;
      param_2[-1] = param_1[2];
      local_18 = local_40;
      uStack_10 = uStack_38;
      local_8 = local_30;
      FUN_007ef688(param_1,0,((long)puVar11 - (long)param_1 >> 3) * -0x5555555555555555,&local_40);
      param_2 = puVar11;
    } while (0x2f < (long)puVar11 - (long)param_1);
  }
  return;
LAB_007efe4c:
  FUN_007efbc0(param_2,puVar9,param_3,param_4);
  lVar8 = (long)param_2 - (long)param_1;
  if (lVar8 < 0x198) {
    return;
  }
  if (param_3 == 0) goto LAB_007efee0;
  puVar9 = param_2;
  goto LAB_007efc04;
}

