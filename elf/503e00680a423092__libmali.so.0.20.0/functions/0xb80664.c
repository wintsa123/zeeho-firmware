// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00b80664
// address: 0xb80664
// body: available
// range: 0xb80664-0xb80f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b80a44) */
/* WARNING: Removing unreachable block (ram,0x00b80ed8) */
/* WARNING: Removing unreachable block (ram,0x00b80eb0) */
/* WARNING: Removing unreachable block (ram,0x00b80ec4) */
/* WARNING: Removing unreachable block (ram,0x00b80ecc) */

void FUN_00b80664(undefined8 *param_1,long *param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  allocator *paVar4;
  undefined8 *puVar5;
  int *piVar6;
  long lVar7;
  undefined8 uVar8;
  ulong *puVar9;
  long *plVar10;
  void *pvVar11;
  long *plVar12;
  void *pvVar13;
  undefined1 auStack_278 [8];
  undefined1 auStack_270 [40];
  undefined **local_248;
  long local_240;
  undefined8 local_238;
  long local_230;
  undefined4 local_228;
  undefined1 **local_220;
  undefined ***local_218;
  undefined1 *local_210;
  undefined8 *local_208;
  undefined8 *local_200;
  undefined1 *local_1f8;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined1 auStack_1e8 [48];
  undefined1 local_1b8;
  undefined1 local_168 [16];
  undefined4 local_158;
  undefined1 local_154;
  byte local_153;
  byte local_152;
  byte local_151;
  byte local_150;
  undefined1 local_14f;
  undefined1 local_14e;
  void *local_148;
  void *local_140;
  undefined8 local_138;
  long *local_130;
  long *local_128;
  undefined8 local_120;
  undefined1 auStack_118 [24];
  char local_100;
  undefined1 local_f8;
  undefined1 local_f7;
  undefined1 local_f6;
  undefined1 local_f5;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 local_e0;
  undefined1 local_df;
  undefined1 *local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 local_b8;
  undefined1 local_b7;
  undefined1 local_b6;
  undefined4 local_b4;
  undefined1 *local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined1 *local_98;
  undefined8 local_90;
  undefined8 local_88;
  void *local_80;
  void *local_78;
  undefined8 local_70;
  void *local_68;
  void *local_60;
  undefined8 local_58;
  void *local_50;
  void *local_48;
  undefined8 local_40;
  undefined4 local_38 [2];
  void *local_30;
  void *local_28;
  undefined8 local_20;
  undefined1 *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_00b7c274();
  local_168._0_8_ = 0;
  local_c0 = 0xffffffff;
  local_d8 = &DAT_0140e830;
  local_168._8_8_ = 0;
  local_158 = 0;
  local_154 = 0;
  local_153 = 0;
  local_152 = 0;
  local_151 = 0;
  local_150 = 0;
  local_14f = 0;
  local_14e = 0;
  local_148 = (void *)0x0;
  local_140 = (void *)0x0;
  local_138 = 0;
  local_130 = (long *)0x0;
  local_128 = (long *)0x0;
  local_120 = 0;
  local_100 = '\0';
  local_f8 = 0;
  local_f7 = 0;
  local_f6 = 0;
  local_f5 = 0;
  local_f0 = 0;
  local_e8 = 0;
  local_e4 = 0;
  local_e0 = 0;
  local_df = 0;
  local_d0 = 0;
  local_c8 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b7 = 0;
  local_38[0] = 5;
  local_b6 = 0;
  local_b4 = 0;
  local_b0 = &DAT_0140e830;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = &DAT_0140e830;
  local_90 = 0;
  local_88 = 0;
  local_80 = (void *)0x0;
  local_78 = (void *)0x0;
  local_70 = 0;
  local_68 = (void *)0x0;
  local_60 = (void *)0x0;
  local_58 = 0;
  local_50 = (void *)0x0;
  local_48 = (void *)0x0;
  local_40 = 0;
  local_30 = (void *)0x0;
  local_28 = (void *)0x0;
  local_20 = 0;
  local_18 = &DAT_0140e830;
  local_10 = 0;
  local_8 = 0;
  local_168 = FUN_00a4f438(param_2);
  puVar9 = (ulong *)param_2[0x2c];
  uVar8 = 0;
  local_158 = *(undefined4 *)((long)param_2 + 0x154);
  local_154 = (undefined1)param_2[0x2b];
  local_14e = *(undefined1 *)((long)param_2 + 0x15a);
  lVar7 = param_2[5];
  local_153 = (byte)(*puVar9 >> 5) & 1;
  local_152 = (byte)(*puVar9 >> 6) & 1;
  local_151 = (byte)(*puVar9 >> 7) & 1;
  local_150 = (byte)(*puVar9 >> 4) & 1;
  if (*(code **)(*(long *)param_2[2] + 0x70) != (code *)&LAB_005bb30c) {
    uVar8 = (**(code **)(*(long *)param_2[2] + 0x70))();
  }
  FUN_00b77c4c(param_1,local_168,lVar7,uVar8);
  FUN_00e67b48(auStack_270,*(undefined8 *)(*param_2 + 0x28),1);
  FUN_00e68180(auStack_270,*param_2);
  FUN_00b72330(param_1,auStack_270,&local_f8,param_2[7]);
  FUN_00b75820(param_1,local_168,param_2,auStack_270);
  if (param_2[8] != 0) {
    FUN_00b76a60(param_1,local_168);
  }
  if (param_2[9] != 0) {
    FUN_00b78380(param_1,auStack_270,local_38);
  }
  plVar10 = (long *)param_2[0x29];
  local_230 = 0;
  local_220 = &local_18;
  local_228 = 1;
  local_238 = 0;
  local_240 = 0;
  local_248 = &PTR_FUN_01396850;
  if (plVar10 != param_2 + 0x28) {
    while( true ) {
      local_1f0 = 0;
      local_1ec = 8;
      local_218 = &local_248;
      local_210 = auStack_270;
      local_208 = param_1 + 1;
      local_200 = param_1 + 4;
      local_1f8 = auStack_1e8;
      FUN_00b73ff0(&local_218,plVar10);
      if (local_1f8 != auStack_1e8) {
        free(local_1f8);
      }
      plVar10 = (long *)plVar10[1];
      if (param_2 + 0x28 == plVar10) break;
      FUN_005debd0(&local_248,"\n");
    }
    if (local_230 != local_240) {
      FUN_0101f120(&local_248);
    }
  }
  FUN_0101d1a0(&local_218,*param_1,0,0x46);
  if (DAT_013f1918 == '\0') {
    local_1b8 = 1;
  }
  FUN_0101d1f0(&local_218);
  cVar3 = FUN_0101d284(&local_218,0);
  if (cVar3 != '\0') {
    FUN_0101bbb4(&local_218);
    FUN_00b7efb0(&local_218,local_168);
    FUN_0101bca0(&local_218);
    FUN_0101d330(&local_218);
  }
  FUN_0101d334(&local_218);
  FUN_0101ba80(&local_218);
  FUN_0101eb04(&local_248);
  FUN_00e67b6c(auStack_270);
  if ((undefined8 *)(local_18 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00b72028(local_18 + -0x18,auStack_278);
  }
  pvVar11 = local_28;
  pvVar13 = local_30;
  if (local_30 != local_28) {
    do {
      plVar10 = *(long **)((long)pvVar13 + 0x18);
      plVar12 = *(long **)((long)pvVar13 + 0x20);
      if (plVar10 != plVar12) {
        do {
          while( true ) {
            paVar4 = (allocator *)(*plVar10 + -0x18);
            if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00b80a48:
            plVar10 = plVar10 + 3;
            if (plVar12 == plVar10) goto LAB_00b80a9c;
          }
          piVar6 = (int *)(*plVar10 + -8);
          do {
            iVar1 = *piVar6;
            cVar3 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar2) {
              *piVar6 = iVar1 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (0 < iVar1) goto LAB_00b80a48;
          plVar10 = plVar10 + 3;
          std::string::_Rep::_M_destroy(paVar4);
        } while (plVar12 != plVar10);
LAB_00b80a9c:
        plVar12 = *(long **)((long)pvVar13 + 0x18);
      }
      if (plVar12 != (long *)0x0) {
        operator_delete(plVar12);
      }
      pvVar13 = (void *)((long)pvVar13 + 0x30);
    } while (pvVar11 != pvVar13);
    pvVar11 = local_30;
  }
  if (pvVar11 != (void *)0x0) {
    operator_delete(pvVar11);
  }
  pvVar13 = local_48;
  if (local_50 != local_48) {
    pvVar11 = local_50;
    do {
      while( true ) {
        plVar10 = (long *)((long)pvVar11 + 0x18);
        pvVar11 = (void *)((long)pvVar11 + 0x38);
        puVar5 = (undefined8 *)(*plVar10 + -0x18);
        if (puVar5 == &std::string::_Rep::_S_empty_rep_storage) break;
        FUN_00b72028(puVar5,auStack_278);
        if (pvVar13 == pvVar11) goto LAB_00b80b10;
      }
    } while (pvVar13 != pvVar11);
LAB_00b80b10:
    pvVar13 = local_50;
  }
  if (pvVar13 != (void *)0x0) {
    operator_delete(pvVar13);
  }
  pvVar13 = local_60;
  if (local_68 != local_60) {
    pvVar11 = local_68;
    do {
      while (puVar5 = (undefined8 *)(*(long *)((long)pvVar11 + 0xb0) + -0x18),
            puVar5 != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00b72028(puVar5,auStack_278);
        puVar5 = (undefined8 *)(*(long *)((long)pvVar11 + 0x98) + -0x18);
        if (puVar5 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b80bc4;
LAB_00b80b4c:
        puVar5 = (undefined8 *)(*(long *)((long)pvVar11 + 0x80) + -0x18);
        if (puVar5 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b80b60;
LAB_00b80be0:
        FUN_00b72028(puVar5,auStack_278);
        puVar5 = (undefined8 *)(*(long *)((long)pvVar11 + 0x50) + -0x18);
        if (puVar5 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b80bfc;
LAB_00b80b74:
        puVar5 = (undefined8 *)(*(long *)((long)pvVar11 + 0x18) + -0x18);
        if (puVar5 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b80b88;
LAB_00b80c18:
        pvVar11 = (void *)((long)pvVar11 + 200);
        FUN_00b72028(puVar5,auStack_278);
        if (pvVar13 == pvVar11) goto LAB_00b80c2c;
      }
      puVar5 = (undefined8 *)(*(long *)((long)pvVar11 + 0x98) + -0x18);
      if (puVar5 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b80b4c;
LAB_00b80bc4:
      FUN_00b72028(puVar5,auStack_278);
      puVar5 = (undefined8 *)(*(long *)((long)pvVar11 + 0x80) + -0x18);
      if (puVar5 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b80be0;
LAB_00b80b60:
      puVar5 = (undefined8 *)(*(long *)((long)pvVar11 + 0x50) + -0x18);
      if (puVar5 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b80b74;
LAB_00b80bfc:
      FUN_00b72028(puVar5,auStack_278);
      puVar5 = (undefined8 *)(*(long *)((long)pvVar11 + 0x18) + -0x18);
      if (puVar5 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b80c18;
LAB_00b80b88:
      pvVar11 = (void *)((long)pvVar11 + 200);
    } while (pvVar13 != pvVar11);
LAB_00b80c2c:
    pvVar13 = local_68;
  }
  if (pvVar13 != (void *)0x0) {
    operator_delete(pvVar13);
  }
  pvVar13 = local_78;
  if (local_80 != local_78) {
    pvVar11 = local_80;
    do {
      while (puVar5 = (undefined8 *)(*(long *)((long)pvVar11 + 0x88) + -0x18),
            puVar5 == &std::string::_Rep::_S_empty_rep_storage) {
        puVar5 = (undefined8 *)(*(long *)((long)pvVar11 + 0x70) + -0x18);
        if (puVar5 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b80c68;
LAB_00b80ccc:
        FUN_00b72028(puVar5,auStack_278);
        puVar5 = (undefined8 *)(*(long *)((long)pvVar11 + 0x58) + -0x18);
        if (puVar5 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b80ce8;
LAB_00b80c7c:
        puVar5 = (undefined8 *)(*(long *)((long)pvVar11 + 0x38) + -0x18);
        if (puVar5 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b80c94;
LAB_00b80d08:
        pvVar11 = (void *)((long)pvVar11 + 0xa0);
        FUN_00b72028(puVar5,auStack_278);
        if (pvVar13 == pvVar11) goto LAB_00b80d18;
      }
      FUN_00b72028(puVar5,auStack_278);
      puVar5 = (undefined8 *)(*(long *)((long)pvVar11 + 0x70) + -0x18);
      if (puVar5 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b80ccc;
LAB_00b80c68:
      puVar5 = (undefined8 *)(*(long *)((long)pvVar11 + 0x58) + -0x18);
      if (puVar5 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b80c7c;
LAB_00b80ce8:
      FUN_00b72028(puVar5,auStack_278);
      puVar5 = (undefined8 *)(*(long *)((long)pvVar11 + 0x38) + -0x18);
      if (puVar5 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b80d08;
LAB_00b80c94:
      pvVar11 = (void *)((long)pvVar11 + 0xa0);
    } while (pvVar13 != pvVar11);
LAB_00b80d18:
    pvVar13 = local_80;
  }
  if (pvVar13 != (void *)0x0) {
    operator_delete(pvVar13);
  }
  if ((undefined8 *)(local_98 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00b72028(local_98 + -0x18,auStack_278);
  }
  if ((undefined8 *)(local_b0 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00b72028(local_b0 + -0x18,auStack_278);
  }
  if ((undefined8 *)(local_d8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00b72028(local_d8 + -0x18,auStack_278);
  }
  if (local_100 != '\0') {
    FUN_00b7343c(auStack_118);
  }
  plVar10 = local_128;
  if (local_130 != local_128) {
    plVar12 = local_130;
    do {
      while ((undefined8 *)(plVar12[3] + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
        puVar5 = (undefined8 *)(*plVar12 + -0x18);
        if (puVar5 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b80da8;
LAB_00b80de4:
        plVar12 = plVar12 + 6;
        FUN_00b72028(puVar5,auStack_278);
        if (plVar10 == plVar12) goto LAB_00b80df4;
      }
      FUN_00b72028((undefined8 *)(plVar12[3] + -0x18),auStack_278);
      puVar5 = (undefined8 *)(*plVar12 + -0x18);
      if (puVar5 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b80de4;
LAB_00b80da8:
      plVar12 = plVar12 + 6;
    } while (plVar10 != plVar12);
LAB_00b80df4:
    plVar10 = local_130;
  }
  if (plVar10 != (long *)0x0) {
    operator_delete(plVar10);
  }
  pvVar13 = local_140;
  if (local_148 != local_140) {
    pvVar11 = local_148;
    do {
      while (puVar5 = (undefined8 *)(*(long *)((long)pvVar11 + 0x30) + -0x18),
            puVar5 == &std::string::_Rep::_S_empty_rep_storage) {
        puVar5 = (undefined8 *)(*(long *)((long)pvVar11 + 0x18) + -0x18);
        if (puVar5 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b80e34;
LAB_00b80e70:
        pvVar11 = (void *)((long)pvVar11 + 0x48);
        FUN_00b72028(puVar5,auStack_278);
        if (pvVar13 == pvVar11) goto LAB_00b80e80;
      }
      FUN_00b72028(puVar5,auStack_278);
      puVar5 = (undefined8 *)(*(long *)((long)pvVar11 + 0x18) + -0x18);
      if (puVar5 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b80e70;
LAB_00b80e34:
      pvVar11 = (void *)((long)pvVar11 + 0x48);
    } while (pvVar13 != pvVar11);
LAB_00b80e80:
    pvVar13 = local_148;
  }
  if (pvVar13 != (void *)0x0) {
    operator_delete(pvVar13);
  }
  return;
}

