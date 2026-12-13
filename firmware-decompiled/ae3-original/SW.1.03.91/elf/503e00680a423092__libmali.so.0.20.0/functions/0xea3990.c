// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00ea3990
// address: 0xea3990
// body: available
// range: 0xea3990-0xea3e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ea3990(long *param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  uint uVar4;
  byte *pbVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long *plVar13;
  uint uVar14;
  undefined8 *puVar15;
  undefined1 auVar16 [12];
  
  if (param_2 == 0) {
    return;
  }
  plVar2 = (long *)param_1[0x32];
  plVar13 = param_1 + 0x32;
  if (plVar2 == (long *)param_1[0x33]) {
    uVar14 = *(uint *)((long)param_1 + 0x1a4);
    plVar6 = plVar2 + uVar14;
    if (plVar2 != plVar6) {
      plVar3 = (long *)0x0;
      lVar8 = *plVar2;
      while (param_2 != lVar8) {
        if (lVar8 == -2) {
          plVar3 = plVar2;
        }
        plVar2 = plVar2 + 1;
        if (plVar6 == plVar2) {
          if (plVar3 == (long *)0x0) goto LAB_00ea3df4;
          *plVar3 = param_2;
          uVar14 = 1;
          *(int *)(param_1 + 0x35) = (int)param_1[0x35] + -1;
          lVar8 = param_1[0x32];
          goto LAB_00ea39dc;
        }
        lVar8 = *plVar2;
      }
      uVar14 = 0;
      goto LAB_00ea39f0;
    }
LAB_00ea3df4:
    if (*(uint *)(param_1 + 0x34) <= uVar14) goto LAB_00ea39c8;
    *(uint *)((long)param_1 + 0x1a4) = uVar14 + 1;
    *plVar6 = param_2;
    uVar14 = 1;
    lVar8 = param_1[0x32];
    plVar3 = (long *)(lVar8 + (ulong)(*(int *)((long)param_1 + 0x1a4) - 1) * 8);
  }
  else {
LAB_00ea39c8:
    auVar16 = FUN_00ffdf30(plVar13,param_2);
    plVar3 = auVar16._0_8_;
    uVar14 = auVar16._8_4_ & 0xff;
    lVar8 = param_1[0x32];
  }
LAB_00ea39dc:
  plVar2 = plVar3;
  if (param_1[0x33] == lVar8) {
    plVar6 = (long *)(lVar8 + (ulong)*(uint *)((long)param_1 + 0x1a4) * 8);
  }
  else {
    plVar6 = (long *)(param_1[0x33] + (ulong)*(uint *)(param_1 + 0x34) * 8);
  }
LAB_00ea39f0:
  if (plVar6 != plVar2) {
    lVar8 = *plVar2;
    while ((lVar8 + 2U < 2 && (plVar2 = plVar2 + 1, plVar2 != plVar6))) {
      lVar8 = *plVar2;
    }
  }
  if (uVar14 != 0) {
    uVar1 = *(uint *)(param_1 + 1);
    if (*(uint *)((long)param_1 + 0xc) <= uVar1) {
      FUN_00ffe354(param_1,param_1 + 2,0,8);
      uVar1 = *(uint *)(param_1 + 1);
    }
    *(long *)(*param_1 + (ulong)uVar1 * 8) = param_2;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    lVar8 = param_2 + (ulong)*(uint *)(param_2 + 8) * -8;
    plVar2 = *(long **)(lVar8 + 0x30);
    if ((plVar2 != (long *)0x0) &&
       (plVar6 = plVar2 + -(ulong)*(uint *)(plVar2 + 1), plVar2 != plVar6)) {
      do {
        plVar3 = (long *)param_1[0x32];
        lVar8 = *plVar6;
        if (plVar3 == (long *)param_1[0x33]) {
          uVar1 = *(uint *)((long)param_1 + 0x1a4);
          plVar10 = plVar3 + uVar1;
          uVar4 = uVar14;
          if (plVar3 == plVar10) {
LAB_00ea3d74:
            if (*(uint *)(param_1 + 0x34) <= uVar1) goto LAB_00ea3a8c;
            *(uint *)((long)param_1 + 0x1a4) = uVar1 + 1;
            *plVar10 = lVar8;
            lVar9 = *plVar13;
            plVar7 = (long *)(lVar9 + (ulong)(*(int *)((long)param_1 + 0x1a4) - 1) * 8);
            goto LAB_00ea3aa0;
          }
          plVar7 = (long *)0x0;
          lVar9 = *plVar3;
          while (lVar8 != lVar9) {
            if (lVar9 == -2) {
              plVar7 = plVar3;
            }
            plVar3 = plVar3 + 1;
            if (plVar10 == plVar3) {
              if (plVar7 == (long *)0x0) goto LAB_00ea3d74;
              *plVar7 = lVar8;
              *(int *)(param_1 + 0x35) = (int)param_1[0x35] + -1;
              lVar9 = param_1[0x32];
              goto LAB_00ea3aa0;
            }
            lVar9 = *plVar3;
          }
          uVar4 = 0;
        }
        else {
LAB_00ea3a8c:
          auVar16 = FUN_00ffdf30(plVar13,lVar8);
          plVar7 = auVar16._0_8_;
          lVar9 = param_1[0x32];
          uVar4 = auVar16._8_4_ & 0xff;
LAB_00ea3aa0:
          plVar3 = plVar7;
          if (param_1[0x33] == lVar9) {
            plVar10 = (long *)(lVar9 + (ulong)*(uint *)((long)param_1 + 0x1a4) * 8);
          }
          else {
            plVar10 = (long *)(param_1[0x33] + (ulong)*(uint *)(param_1 + 0x34) * 8);
          }
        }
        if (plVar10 != plVar3) {
          lVar9 = *plVar3;
          while ((lVar9 + 2U < 2 && (plVar3 = plVar3 + 1, plVar3 != plVar10))) {
            lVar9 = *plVar3;
          }
        }
        if (uVar4 != 0) {
          uVar1 = *(uint *)(param_1 + 0x15);
          if (*(uint *)((long)param_1 + 0xac) <= uVar1) {
            FUN_00ffe354(param_1 + 0x14,param_1 + 0x16,0,8);
            uVar1 = *(uint *)(param_1 + 0x15);
          }
          *(long *)(param_1[0x14] + (ulong)uVar1 * 8) = lVar8;
          *(int *)(param_1 + 0x15) = (int)param_1[0x15] + 1;
          lVar8 = *(long *)(lVar8 + (ulong)*(uint *)(lVar8 + 8) * -8);
          FUN_00ea3728(param_1,*(undefined8 *)(lVar8 + (ulong)*(uint *)(lVar8 + 8) * -8));
          FUN_00ea40b4(param_1,*(undefined8 *)(lVar8 + (ulong)*(uint *)(lVar8 + 8) * -8 + 0x18));
        }
        plVar6 = plVar6 + 1;
      } while (plVar2 != plVar6);
      lVar8 = param_2 + (ulong)*(uint *)(param_2 + 8) * -8;
    }
    puVar15 = *(undefined8 **)(lVar8 + 0x20);
    if ((puVar15 != (undefined8 *)0x0) &&
       (puVar12 = puVar15 + -(ulong)*(uint *)(puVar15 + 1),
       puVar15 != puVar15 + -(ulong)*(uint *)(puVar15 + 1))) {
      do {
        puVar11 = puVar12 + 1;
        FUN_00ea40b4(param_1,*puVar12);
        puVar12 = puVar11;
      } while (puVar15 != puVar11);
      lVar8 = param_2 + (ulong)*(uint *)(param_2 + 8) * -8;
    }
    puVar15 = *(undefined8 **)(lVar8 + 0x28);
    if ((puVar15 != (undefined8 *)0x0) &&
       (puVar12 = puVar15 + -(ulong)*(uint *)(puVar15 + 1), puVar15 != puVar12)) {
      do {
        while (pbVar5 = (byte *)*puVar12, *pbVar5 - 0xb < 4) {
          FUN_00ea40b4(param_1,pbVar5);
          puVar12 = puVar12 + 1;
          if (puVar15 == puVar12) goto LAB_00ea3b78;
        }
        puVar12 = puVar12 + 1;
        FUN_00ea3e78(param_1,pbVar5);
      } while (puVar15 != puVar12);
LAB_00ea3b78:
      lVar8 = param_2 + (ulong)*(uint *)(param_2 + 8) * -8;
    }
    plVar13 = *(long **)(lVar8 + 0x38);
    if (plVar13 != (long *)0x0) {
      for (plVar2 = plVar13 + -(ulong)*(uint *)(plVar13 + 1); plVar13 != plVar2; plVar2 = plVar2 + 1
          ) {
        pbVar5 = *(byte **)(*plVar2 + (ulong)*(uint *)(*plVar2 + 8) * -8 + 8);
        uVar14 = (uint)*pbVar5;
        if (uVar14 - 0xb < 4) {
          FUN_00ea40b4(param_1);
        }
        else if (uVar14 == 0x11) {
          FUN_00ea3e78(param_1);
        }
        else if (uVar14 == 0x14) {
          FUN_00ea3728(param_1,*(undefined8 *)(pbVar5 + (ulong)*(uint *)(pbVar5 + 8) * -8 + 8));
        }
        else if (uVar14 == 0x15) {
          FUN_00ea3728(param_1,*(undefined8 *)(pbVar5 + (ulong)*(uint *)(pbVar5 + 8) * -8));
        }
      }
    }
  }
  return;
}

