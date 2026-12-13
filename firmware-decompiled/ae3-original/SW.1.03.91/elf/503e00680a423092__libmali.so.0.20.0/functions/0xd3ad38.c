// 功能：功能未能确认；可见对 NEON_shl 的调用。
// rea decompile_all
// name: FUN_00d3ad38
// address: 0xd3ad38
// body: available
// range: 0xd3ad38-0xd3b2f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d3ad38(long param_1)

{
  int iVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  long *plVar16;
  long *plVar17;
  void *pvVar18;
  undefined4 *puVar19;
  void *pvVar20;
  long lVar21;
  int iVar22;
  long *plVar23;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_120;
  char local_118;
  uint local_110;
  undefined8 uStack_108;
  long *local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 *local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined4 *local_90;
  uint local_88;
  uint local_84;
  undefined4 local_80 [32];
  
  uVar13 = *(uint *)(param_1 + 0x50);
  if (uVar13 != 0) {
    do {
      while( true ) {
        lVar21 = *(long *)(param_1 + 0x48) + (ulong)uVar13 * 0x18;
        plVar16 = *(long **)(lVar21 + -8);
        uVar12 = *(ulong *)(lVar21 + -0x18);
        uStack_108 = *(undefined8 *)(lVar21 + -0x10);
        iVar5 = *(int *)(lVar21 + -0x14);
        plVar17 = *(long **)(lVar21 + -0x10);
        uVar7 = *(uint *)(lVar21 + -0x18) >> 2 & 0x1fffffff;
        bVar3 = *(byte *)(lVar21 + -0x18) & 3;
        *(uint *)(param_1 + 0x50) = uVar13 - 1;
        *(uint *)(param_1 + 0x10) = uVar7;
        local_110 = (uint)uVar12;
        local_100 = plVar16;
        if (bVar3 != 2) break;
        uVar8 = FUN_00d38e14(param_1,plVar16);
        FUN_00ec94d0(plVar17,uVar8);
LAB_00d3b1fc:
        uVar13 = *(uint *)(param_1 + 0x50);
        if (uVar13 == 0) goto LAB_00d3aec0;
      }
      if (bVar3 == 3) {
        FUN_00d3aaa0(param_1,plVar17);
        goto LAB_00d3b1fc;
      }
      if (bVar3 == 1) {
        uVar13 = *(uint *)(param_1 + 0xe0);
        uVar6 = uVar13 - iVar5;
        uVar14 = (ulong)uVar6;
        local_110 = local_110 & 0x80000000 | local_110 & 3 | uVar7 << 2;
        lVar21 = *(long *)(param_1 + 0xd8);
        lVar9 = NEON_shl(uVar14,3);
        local_88 = 0;
        local_84 = 0x10;
        plVar23 = (long *)(lVar21 + lVar9);
        local_90 = local_80;
        if ((plVar16 != (long *)0x0) && (iVar5 = (int)*(undefined8 *)(*plVar16 + 0x20), iVar5 != 0))
        {
          iVar22 = 0;
          do {
            while( true ) {
              iVar1 = iVar22 + 1;
              local_e0 = (undefined8 *)FUN_00e98888(plVar16,iVar22);
              iVar22 = iVar1;
              if (local_88 < local_84) break;
              FUN_00ffe354(&local_90,local_80,0,8);
              *(undefined8 **)(local_90 + (ulong)local_88 * 2) = local_e0;
              local_88 = local_88 + 1;
              if (iVar5 == iVar1) goto LAB_00d3b068;
            }
            *(undefined8 **)(local_90 + (ulong)local_88 * 2) = local_e0;
            local_88 = local_88 + 1;
          } while (iVar5 != iVar1);
        }
LAB_00d3b068:
        if ((uVar12 & 0x80000000) == 0) {
          local_160 = 0;
          local_168 = 0;
        }
        else {
          FUN_00f0e9b0(plVar17);
          uVar8 = FUN_00f04f24();
          local_168 = thunk_FUN_00f09308(uVar8,0);
          puVar11 = *(undefined8 **)(**(long **)(lVar21 + (ulong)uVar6 * 8) + 0x10);
          local_e0 = (undefined8 *)*puVar11;
          local_d8 = puVar11[1];
          local_d0 = local_168;
          uVar8 = FUN_00f0e9b0(plVar17);
          local_160 = FUN_00f07ec8(uVar8,&local_e0,3,0);
        }
        uVar15 = (ulong)local_88;
        plVar16 = plVar23 + (uVar13 - uVar14);
        if (plVar23 != plVar16) {
          do {
            lVar21 = *plVar23;
            if ((uVar12 & 0x80000000) == 0) {
              local_e0 = (undefined8 *)FUN_00d38e14(param_1,lVar21,uVar15);
              if (local_84 <= local_88) goto LAB_00d3b22c;
            }
            else {
              uVar8 = FUN_00d38e14(param_1,*(undefined8 *)
                                            (lVar21 + ((ulong)*(uint *)(lVar21 + 0x14) & 0xfffffff)
                                                      * -0x18),uVar15);
              uVar10 = FUN_00d38e14(param_1,*(undefined8 *)
                                             (lVar21 + ((ulong)*(uint *)(lVar21 + 0x14) & 0xfffffff)
                                                       * -0x18 + 0x18));
              local_e8 = FUN_00e98624(local_168);
              local_d8 = 0x800000003;
              local_f8 = uVar8;
              local_f0 = uVar10;
              local_e0 = &local_d0;
              local_d0 = uVar8;
              uStack_c8 = uVar10;
              local_c0 = local_e8;
              puVar11 = (undefined8 *)FUN_00e97890(local_160,&local_d0);
              if (local_e0 != &local_d0) {
                free(local_e0);
              }
              local_e0 = puVar11;
              if (local_84 <= local_88) {
LAB_00d3b22c:
                FUN_00ffe354(&local_90,local_80,0,8);
              }
            }
            plVar23 = plVar23 + 1;
            *(undefined8 **)(local_90 + (ulong)local_88 * 2) = local_e0;
            uVar15 = (ulong)local_88 + 1;
            local_88 = (uint)uVar15;
          } while (plVar16 != plVar23);
        }
        uVar8 = FUN_00e96ff0(*(undefined8 *)(*plVar17 + 0x18),local_90,uVar15 & 0xffffffff);
        FUN_00ec92f4(plVar17,uVar8);
        if (local_90 != local_80) {
          free(local_90);
        }
        uVar12 = (ulong)*(uint *)(param_1 + 0xe0);
        if (uVar12 <= uVar14) {
          if (uVar14 <= uVar12) goto LAB_00d3b1fc;
          if (*(uint *)(param_1 + 0xe4) < uVar14) {
            FUN_00ffe354(param_1 + 0xd8,param_1 + 0xe8,uVar14,8);
            uVar12 = (ulong)*(uint *)(param_1 + 0xe0);
          }
          lVar21 = *(long *)(param_1 + 0xd8);
          for (puVar11 = (undefined8 *)(lVar21 + uVar12 * 8);
              puVar11 != (undefined8 *)(lVar21 + lVar9); puVar11 = puVar11 + 1) {
            if (puVar11 != (undefined8 *)0x0) {
              *puVar11 = 0;
            }
          }
        }
        *(uint *)(param_1 + 0xe0) = uVar6;
        goto LAB_00d3b1fc;
      }
      uVar8 = FUN_00d38e14(param_1,plVar16);
      FUN_00ec92f4(plVar17,uVar8);
      local_88 = 0;
      local_84 = 8;
      local_90 = local_80;
      FUN_00efd1e8(plVar17,&local_90);
      FUN_00ef2c2c(plVar17);
      puVar2 = local_90 + (ulong)local_88 * 4;
      for (puVar19 = local_90; puVar19 != puVar2; puVar19 = puVar19 + 4) {
        while( true ) {
          uVar8 = *(undefined8 *)(puVar19 + 2);
          uVar4 = *puVar19;
          FUN_00d3a3b4(&local_120,param_1,uVar8);
          if (local_118 == '\0') break;
          puVar19 = puVar19 + 4;
          FUN_00efcc24(plVar17,uVar4,local_120);
          if (puVar2 == puVar19) goto LAB_00d3aea8;
        }
        uVar8 = FUN_00d38bb0(param_1,uVar8);
        FUN_00efcc24(plVar17,uVar4,uVar8);
      }
LAB_00d3aea8:
      if (local_90 == local_80) goto LAB_00d3b1fc;
      free(local_90);
      uVar13 = *(uint *)(param_1 + 0x50);
    } while (uVar13 != 0);
  }
LAB_00d3aec0:
  uVar13 = *(uint *)(param_1 + 0xc0);
  *(undefined4 *)(param_1 + 0x10) = 0;
  while (uVar13 != 0) {
    lVar21 = *(long *)(param_1 + 0xb8) + (ulong)uVar13 * 0x10;
    pvVar18 = *(void **)(lVar21 + -8);
    *(undefined8 *)(lVar21 + -8) = 0;
    lVar21 = *(long *)(lVar21 + -0x10);
    lVar9 = (ulong)*(uint *)(param_1 + 0xc0) - 1;
    *(int *)(param_1 + 0xc0) = (int)lVar9;
    pvVar20 = *(void **)(*(long *)(param_1 + 0xb8) + (lVar9 * 0x10 & 0xffffffff0U) + 8);
    if (pvVar20 != (void *)0x0) {
      FUN_00e7d3e8(pvVar20);
      operator_delete(pvVar20);
    }
    lVar9 = FUN_00d38e14(param_1,lVar21);
    if (lVar9 != 0) {
      lVar21 = lVar9;
    }
    FUN_00f11284(pvVar18,lVar21);
    if (pvVar18 != (void *)0x0) {
      FUN_00e7d3e8(pvVar18);
      operator_delete(pvVar18);
    }
    uVar13 = *(uint *)(param_1 + 0xc0);
  }
  return;
}

