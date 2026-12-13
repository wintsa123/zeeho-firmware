// 功能：功能未能确认；可见将 1 写入 puVar13 偏移 1 处的操作。
// rea decompile_all
// name: FUN_006c8cb0
// address: 0x6c8cb0
// body: available
// range: 0x6c8cb0-0x6c932b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006c8cb0(undefined8 *param_1,long param_2,long *param_3)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  undefined1 *puVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined1 *puVar14;
  long *plVar15;
  undefined1 *puVar16;
  undefined1 *local_d20;
  int local_d18;
  undefined4 local_d14;
  undefined1 auStack_d10 [48];
  undefined **local_ce0;
  undefined4 local_cd8;
  undefined8 local_cd0;
  undefined8 uStack_cc8;
  undefined4 local_cc0;
  undefined1 *local_cb8;
  int local_cb0;
  undefined4 local_cac;
  undefined1 auStack_ca8 [48];
  undefined **local_c78;
  undefined4 local_c70;
  ulong local_c68;
  undefined8 local_c60;
  undefined4 local_c58;
  undefined1 *local_c50;
  int local_c48;
  undefined4 local_c44;
  undefined1 auStack_c40 [48];
  undefined **local_c10;
  undefined1 local_c08;
  undefined1 *local_c00;
  int local_bf8;
  undefined4 local_bf4;
  undefined1 auStack_bf0 [256];
  undefined1 *local_af0;
  undefined4 local_ae8;
  undefined4 local_ae4;
  undefined1 auStack_ae0 [1088];
  undefined1 *local_6a0;
  undefined4 local_698;
  undefined4 local_694;
  undefined1 auStack_690 [512];
  undefined1 *local_490;
  uint local_488;
  undefined4 local_484;
  undefined1 local_480 [1152];
  
  local_c10 = &PTR_FUN_013646c0;
  local_c08 = FUN_01010d5c(*(long *)(param_2 + 0x20) + 0x2a8);
  puVar13 = (undefined8 *)*param_1;
  local_c00 = auStack_bf0;
  puVar1 = puVar13 + (ulong)*(uint *)(param_1 + 1) * 4;
  local_af0 = auStack_ae0;
  local_6a0 = auStack_690;
  local_490 = local_480;
  local_bf8 = 0;
  local_bf4 = 0x10;
  local_ae8 = 0;
  local_ae4 = 8;
  local_698 = 0;
  local_694 = 0x10;
  local_488 = 0;
  local_484 = 8;
  if (puVar13 != puVar1) {
    do {
      while( true ) {
        iVar6 = *(int *)(puVar13 + 1);
        if (iVar6 != 0) break;
LAB_006c8d64:
        puVar13 = puVar13 + 4;
        if (puVar13 == puVar1) goto LAB_006c8db8;
      }
      puVar12 = (undefined8 *)*puVar13;
      if (iVar6 == 1) {
        local_c78 = (undefined **)*puVar12;
        FUN_006c892c(&local_c10,&local_c78);
        goto LAB_006c8d64;
      }
      if (iVar6 != 2) goto LAB_006c8d64;
      local_c78 = (undefined **)*puVar12;
      puVar13 = puVar13 + 4;
      local_ce0 = (undefined **)puVar12[1];
      FUN_006c84c0(&local_c10,&local_c78,&local_ce0);
    } while (puVar13 != puVar1);
LAB_006c8db8:
    if (local_bf8 != 0) {
      FUN_006c47e8(&local_c10);
      puVar2 = local_490 + (ulong)local_488 * 0x90;
      if (local_490 != puVar2) {
        puVar14 = local_490 + 0x50;
        puVar16 = local_490 + 8;
        do {
          puVar10 = local_c00;
          bVar7 = puVar14[-0x50];
          if (bVar7 == 0xff) {
            if (puVar14[-8] == 0xff) goto LAB_006c9260;
            uVar4 = *(undefined8 *)(*(long *)(local_c00 + (ulong)(byte)puVar14[-8] * 0x10) + 0x10);
            uVar5 = *(undefined8 *)(*(long *)(local_c00 + (ulong)(byte)puVar14[-8] * 0x10) + 0x18);
            local_d18 = 0;
            local_d14 = 2;
            local_d20 = auStack_d10;
            if (*(int *)(puVar14 + 8) == 0) {
              local_ce0 = &PTR_LAB_01364520;
              local_cd8 = 0;
              local_cc0 = 0;
              local_cb0 = 0;
              local_cac = 2;
              local_cd0 = uVar4;
              uStack_cc8 = uVar5;
              local_cb8 = auStack_ca8;
            }
            else {
              FUN_006c3f2c(&local_d20,puVar14);
              local_cc0 = 0;
              local_cb0 = 0;
              local_cac = 2;
              local_ce0 = &PTR_LAB_01364520;
              local_cd8 = 0;
              local_cd0 = uVar4;
              uStack_cc8 = uVar5;
              local_cb8 = auStack_ca8;
              if (local_d18 != 0) {
                FUN_006c3f2c(&local_cb8,&local_d20);
              }
            }
            local_c78 = &PTR_LAB_01364520;
            local_c70 = 0;
            local_c68 = local_c68 & 0xffffffff00000000;
            local_c60 = 0;
            local_c58 = 0;
            local_c48 = 0;
            local_c44 = 2;
            local_c50 = auStack_c40;
            puVar13 = operator_new(0xb8);
            *(undefined4 *)(puVar13 + 1) = 1;
            *puVar13 = &PTR_LAB_01364520;
            puVar13[2] = local_c68;
            puVar13[3] = local_c60;
            *(undefined4 *)(puVar13 + 4) = 0;
            puVar13[5] = puVar13 + 7;
            *(undefined4 *)(puVar13 + 6) = 0;
            *(undefined4 *)((long)puVar13 + 0x34) = 2;
            if (local_c48 != 0) {
              FUN_006c3e0c(puVar13 + 5,&local_c50);
            }
            *puVar13 = &PTR_FUN_013645c0;
            puVar13[0xd] = local_cd0;
            puVar13[0xe] = uStack_cc8;
            puVar13[0xf] = puVar13 + 0x11;
            *(undefined4 *)(puVar13 + 0x10) = 0;
            *(undefined4 *)((long)puVar13 + 0x84) = 2;
            if (local_cb0 != 0) {
              FUN_006c3f2c(puVar13 + 0xf,&local_cb8);
            }
            uVar9 = *(uint *)(param_3 + 1);
            if (*(uint *)((long)param_3 + 0xc) <= uVar9) {
              FUN_00ffe354(param_3,param_3 + 2,0,8);
              uVar9 = *(uint *)(param_3 + 1);
            }
            *(undefined8 **)(*param_3 + (ulong)uVar9 * 8) = puVar13;
            local_c78 = &PTR_LAB_01364520;
            *(int *)(param_3 + 1) = (int)param_3[1] + 1;
            if (local_c50 != auStack_c40) {
              free(local_c50);
            }
            local_ce0 = &PTR_LAB_01364520;
            if (local_cb8 != auStack_ca8) {
              free(local_cb8);
            }
            puVar10 = local_d20;
            if (local_d20 != auStack_d10) goto LAB_006c8f94;
          }
          else {
            bVar8 = puVar14[-8];
            if (bVar8 == 0xff) {
LAB_006c9260:
              local_ce0 = &PTR_LAB_01364520;
              local_cd8 = 0;
              local_cd0 = *(undefined8 *)(*(long *)(local_c00 + (ulong)bVar7 * 0x10) + 0x10);
              uStack_cc8 = *(undefined8 *)(*(long *)(local_c00 + (ulong)bVar7 * 0x10) + 0x18);
              local_cb0 = 0;
              local_cac = 2;
              local_cc0 = 0;
              local_cb8 = auStack_ca8;
              if (*(int *)(puVar14 + -0x40) != 0) {
                FUN_006c3f2c(&local_cb8,puVar16);
              }
              local_c78 = &PTR_LAB_01364520;
              local_c70 = 0;
              local_c68 = local_c68 & 0xffffffff00000000;
              local_c60 = 0;
              local_c58 = 0;
              local_c48 = 0;
              local_c44 = 2;
              local_c50 = auStack_c40;
            }
            else {
              local_ce0 = &PTR_LAB_01364520;
              local_cd8 = 0;
              local_cd0 = *(undefined8 *)(*(long *)(local_c00 + (ulong)bVar7 * 0x10) + 0x10);
              uStack_cc8 = *(undefined8 *)(*(long *)(local_c00 + (ulong)bVar7 * 0x10) + 0x18);
              local_cb0 = 0;
              local_cac = 2;
              local_cc0 = 0;
              local_cb8 = auStack_ca8;
              if (*(int *)(puVar14 + -0x40) != 0) {
                FUN_006c3f2c(&local_cb8,puVar16);
              }
              local_c78 = &PTR_LAB_01364520;
              local_c70 = 0;
              local_c68 = *(ulong *)(*(long *)(puVar10 + (ulong)bVar8 * 0x10) + 0x10);
              local_c60 = *(undefined8 *)(*(long *)(puVar10 + (ulong)bVar8 * 0x10) + 0x18);
              local_c48 = 0;
              local_c44 = 2;
              local_c58 = 0;
              local_c50 = auStack_c40;
              if (*(int *)(puVar14 + 8) != 0) {
                FUN_006c3f2c(&local_c50,puVar14);
              }
            }
            puVar13 = operator_new(0xb8);
            *(undefined4 *)(puVar13 + 1) = 1;
            *puVar13 = &PTR_LAB_01364520;
            puVar13[2] = local_cd0;
            puVar13[3] = uStack_cc8;
            *(undefined4 *)(puVar13 + 4) = 0;
            puVar13[5] = puVar13 + 7;
            *(undefined4 *)(puVar13 + 6) = 0;
            *(undefined4 *)((long)puVar13 + 0x34) = 2;
            if (local_cb0 != 0) {
              FUN_006c3e0c(puVar13 + 5,&local_cb8);
            }
            *puVar13 = &PTR_FUN_013645c0;
            puVar13[0xd] = local_c68;
            puVar13[0xe] = local_c60;
            puVar13[0xf] = puVar13 + 0x11;
            *(undefined4 *)(puVar13 + 0x10) = 0;
            *(undefined4 *)((long)puVar13 + 0x84) = 2;
            if (local_c48 != 0) {
              FUN_006c3f2c(puVar13 + 0xf,&local_c50);
            }
            uVar9 = *(uint *)(param_3 + 1);
            if (*(uint *)((long)param_3 + 0xc) <= uVar9) {
              FUN_00ffe354(param_3,param_3 + 2,0,8);
              uVar9 = *(uint *)(param_3 + 1);
            }
            *(undefined8 **)(*param_3 + (ulong)uVar9 * 8) = puVar13;
            local_c78 = &PTR_LAB_01364520;
            *(int *)(param_3 + 1) = (int)param_3[1] + 1;
            if (local_c50 != auStack_c40) {
              free(local_c50);
            }
            local_ce0 = &PTR_LAB_01364520;
            puVar10 = local_cb8;
            if (local_cb8 != auStack_ca8) {
LAB_006c8f94:
              free(puVar10);
            }
          }
          puVar10 = puVar14 + 0x40;
          puVar16 = puVar16 + 0x90;
          puVar14 = puVar14 + 0x90;
        } while (puVar2 != puVar10);
      }
      puVar13 = (undefined8 *)*param_1;
      puVar1 = puVar13 + (ulong)*(uint *)(param_1 + 1) * 4;
      for (; puVar13 != puVar1; puVar13 = puVar13 + 4) {
        plVar15 = (long *)*puVar13;
        plVar3 = plVar15 + *(uint *)(puVar13 + 1);
        while (plVar15 != plVar3) {
          plVar11 = (long *)*plVar15;
          plVar15 = plVar15 + 1;
          if (plVar11 != (long *)0x0) {
            (**(code **)(*plVar11 + 8))(plVar11);
          }
        }
      }
    }
  }
  FUN_006c0bac(&local_c10);
  return;
}

