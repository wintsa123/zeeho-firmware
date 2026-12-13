// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00993084
// address: 0x993084
// body: available
// range: 0x993084-0x99388f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00993084(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 ,void *param_6,long param_7)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  code *pcVar6;
  long *plVar7;
  undefined2 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  size_t __n;
  undefined8 *puVar12;
  undefined8 *puVar11;
  int iVar13;
  long *plVar14;
  undefined1 auVar15 [16];
  long *local_a0;
  long local_98;
  undefined1 local_80 [16];
  undefined8 **local_70;
  undefined1 *local_68;
  undefined1 local_60;
  undefined1 local_5f;
  long local_58;
  long local_50;
  undefined1 local_48;
  undefined4 local_44;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined2 *local_28;
  uint local_20;
  undefined4 local_1c;
  undefined2 local_18 [8];
  undefined8 local_8;
  
  __n = param_7 << 2;
  FUN_00992c64(param_2,param_1);
  uVar10 = (long)__n >> 2;
  local_3c = *(undefined4 *)(param_2 + 0x90);
  local_38 = *(undefined4 *)(param_2 + 0x94);
  local_34 = ((int)param_7 + 2) * 4;
  local_28 = local_18;
  local_48 = 1;
  local_44 = 0x48415348;
  local_40 = 1;
  local_3e = 0;
  local_30 = 0;
  local_20 = 0;
  local_1c = 4;
  local_58 = param_1;
  local_50 = param_2;
  if (uVar10 < 5) {
    lVar3 = 0;
  }
  else {
    FUN_00ffe354(&local_28,local_28,uVar10,4);
    lVar3 = (ulong)local_20 << 2;
  }
  if (__n != 0) {
    memcpy((void *)((long)local_28 + lVar3),param_6,__n);
  }
  lVar3 = local_58;
  local_20 = local_20 + (int)uVar10;
  pcVar6 = *(code **)(**(long **)(local_58 + 0x88) + 0x68);
  local_5f = 1;
  local_70 = (undefined8 **)0x1291348;
  local_60 = 3;
  local_8 = param_5;
  if (pcVar6 != (code *)&LAB_006d8d24) {
    (*pcVar6)(*(long **)(local_58 + 0x88),&local_70);
  }
  FUN_00951484(lVar3,local_44);
  pcVar6 = *(code **)(**(long **)(lVar3 + 0x88) + 0x68);
  local_5f = 1;
  local_70 = (undefined8 **)0x1291358;
  local_60 = 3;
  if (pcVar6 != (code *)&LAB_006d8d24) {
    (*pcVar6)(*(long **)(lVar3 + 0x88),&local_70);
  }
  FUN_00951468(lVar3,local_40);
  pcVar6 = *(code **)(**(long **)(lVar3 + 0x88) + 0x68);
  local_5f = 1;
  local_70 = (undefined8 **)0x1291368;
  local_60 = 3;
  if (pcVar6 != (code *)&LAB_006d8d24) {
    (*pcVar6)(*(long **)(lVar3 + 0x88),&local_70);
  }
  FUN_00951468(lVar3,local_3e);
  pcVar6 = *(code **)(**(long **)(lVar3 + 0x88) + 0x68);
  local_5f = 1;
  local_70 = (undefined8 **)0x1291380;
  local_60 = 3;
  if (pcVar6 != (code *)&LAB_006d8d24) {
    (*pcVar6)(*(long **)(lVar3 + 0x88),&local_70);
  }
  FUN_00951484(lVar3,local_3c);
  pcVar6 = *(code **)(**(long **)(lVar3 + 0x88) + 0x68);
  local_5f = 1;
  local_70 = (undefined8 **)0x1291398;
  local_60 = 3;
  if (pcVar6 != (code *)&LAB_006d8d24) {
    (*pcVar6)(*(long **)(lVar3 + 0x88),&local_70);
  }
  FUN_00951484(lVar3,local_38);
  pcVar6 = *(code **)(**(long **)(lVar3 + 0x88) + 0x68);
  local_5f = 1;
  local_70 = (undefined8 **)0x12913b0;
  local_60 = 3;
  if (pcVar6 != (code *)&LAB_006d8d24) {
    (*pcVar6)(*(long **)(lVar3 + 0x88),&local_70);
  }
  FUN_00951484(lVar3,local_34);
  lVar3 = local_58;
  pcVar6 = *(code **)(**(long **)(local_58 + 0x88) + 0x68);
  local_5f = 1;
  local_70 = (undefined8 **)0x12913c8;
  local_60 = 3;
  if (pcVar6 != (code *)&LAB_006d8d24) {
    (*pcVar6)(*(long **)(local_58 + 0x88),&local_70);
  }
  FUN_00951484(lVar3,local_30);
  pcVar6 = *(code **)(**(long **)(lVar3 + 0x88) + 0x68);
  local_5f = 1;
  local_70 = (undefined8 **)0x12913e8;
  local_60 = 3;
  if (pcVar6 != (code *)&LAB_006d8d24) {
    (*pcVar6)(*(long **)(lVar3 + 0x88),&local_70);
  }
  FUN_00951484(lVar3,local_20);
  puVar2 = local_28 + (ulong)local_20 * 2;
  if (local_28 != puVar2) {
    puVar8 = local_28;
    do {
      while( true ) {
        plVar14 = *(long **)(lVar3 + 0x88);
        pcVar6 = *(code **)(*plVar14 + 0x68);
        auVar15 = FUN_0102f520(*puVar8);
        local_60 = 5;
        local_5f = 1;
        local_70 = (undefined8 **)local_80;
        local_80 = auVar15;
        if (pcVar6 != (code *)&LAB_006d8d24) {
          (*pcVar6)(plVar14,&local_70,1);
        }
        FUN_00951468(lVar3,*puVar8);
        plVar14 = *(long **)(lVar3 + 0x88);
        pcVar6 = *(code **)(*plVar14 + 0x68);
        auVar15 = FUN_0102d844(puVar8[1]);
        local_60 = 5;
        local_5f = 1;
        local_80 = auVar15;
        if (pcVar6 != (code *)&LAB_006d8d24) break;
        puVar1 = puVar8 + 2;
        local_70 = (undefined8 **)local_80;
        FUN_00951468(lVar3,puVar8[1]);
        puVar8 = puVar1;
        if (puVar2 == puVar1) goto LAB_00993470;
      }
      puVar1 = puVar8 + 2;
      local_70 = (undefined8 **)local_80;
      (*pcVar6)(plVar14,&local_70,1);
      FUN_00951468(lVar3,puVar8[1]);
      puVar8 = puVar1;
    } while (puVar2 != puVar1);
  }
LAB_00993470:
  lVar3 = *(long *)(local_50 + 0xb0);
  local_80._0_8_ = (undefined8 *)0x0;
  puVar9 = (undefined8 *)((*(long *)(local_50 + 0xb8) - lVar3 >> 3) * -0x5555555555555555);
  if (puVar9 != (undefined8 *)0x0) {
    iVar13 = 0;
    do {
      pcVar6 = *(code **)(**(long **)(local_58 + 0x88) + 0x68);
      local_70 = (undefined8 **)0x1291328;
      local_60 = 3;
      local_5f = 0xb;
      local_68 = local_80;
      if (pcVar6 == (code *)&LAB_006d8d24) {
        if (*(long *)(lVar3 + local_80._0_8_ * 0x18) == *(long *)(lVar3 + local_80._0_8_ * 0x18 + 8)
           ) goto LAB_00993800;
LAB_00993508:
        FUN_00951484(local_58,iVar13);
      }
      else {
        (*pcVar6)(*(long **)(local_58 + 0x88),&local_70,1);
        if (*(long *)(lVar3 + local_80._0_8_ * 0x18) != *(long *)(lVar3 + local_80._0_8_ * 0x18 + 8)
           ) goto LAB_00993508;
LAB_00993800:
        FUN_00951484(local_58,0xffffffff);
      }
      plVar14 = *(long **)(lVar3 + local_80._0_8_ * 0x18);
      plVar7 = *(long **)(lVar3 + local_80._0_8_ * 0x18 + 8);
      if (plVar14 != plVar7) {
        uVar10 = 0xffffffffffffffff;
        do {
          plVar4 = plVar14 + 1;
          lVar5 = *plVar14;
          if (uVar10 != *(uint *)(lVar5 + 8)) {
            iVar13 = iVar13 + 1;
          }
          plVar14 = plVar4;
          uVar10 = (ulong)*(uint *)(lVar5 + 8);
        } while (plVar7 != plVar4);
      }
      local_80._0_8_ = local_80._0_8_ + 1;
    } while ((ulong)local_80._0_8_ < puVar9);
  }
  local_98 = 0;
  FUN_0098e320(&local_58);
  FUN_0098e448(&local_58,local_8);
  local_a0 = *(long **)(local_50 + 0xb0);
  lVar3 = (*(long *)(local_50 + 0xb8) - (long)local_a0 >> 3) * -0x5555555555555555;
  if (lVar3 != 0) {
    do {
      plVar14 = (long *)*local_a0;
      plVar7 = (long *)local_a0[1];
      if (plVar14 != plVar7) {
        while( true ) {
          (**(code **)(**(long **)(local_58 + 0x88) + 0xb0))
                    (*(long **)(local_58 + 0x88),*(undefined8 *)(*plVar14 + 0x28),0);
          pcVar6 = *(code **)(**(long **)(local_58 + 0x88) + 0x68);
          local_80._0_8_ = (undefined8 *)(*(ulong *)*plVar14 & 0xfffffffffffffff8) + 3;
          local_80._8_8_ = *(undefined8 *)(*(ulong *)*plVar14 & 0xfffffffffffffff8);
          local_60 = 5;
          local_5f = 1;
          local_70 = (undefined8 **)local_80;
          if (pcVar6 != (code *)&LAB_006d8d24) {
            (*pcVar6)(*(long **)(local_58 + 0x88),&local_70,1);
          }
          FUN_0095d984(local_58,*(undefined8 *)((*(ulong *)*plVar14 & 0xfffffffffffffff8) + 8),
                       *(undefined8 *)((*(ulong *)*plVar14 & 0xfffffffffffffff8) + 0x10));
          pcVar6 = *(code **)(**(long **)(local_58 + 0x88) + 0x68);
          local_5f = 1;
          local_70 = (undefined8 **)0x1291400;
          local_60 = 3;
          if (pcVar6 != (code *)&LAB_006d8d24) {
            (*pcVar6)(*(long **)(local_58 + 0x88),&local_70,1);
          }
          FUN_00951484(local_58,(ulong)(*(long *)(*plVar14 + 0x18) - *(long *)(*plVar14 + 0x10)) >>
                                3);
          lVar5 = *plVar14;
          puVar9 = *(undefined8 **)(lVar5 + 0x18);
          if (*(undefined8 **)(lVar5 + 0x10) != puVar9) {
            puVar11 = *(undefined8 **)(lVar5 + 0x10);
            do {
              puVar12 = puVar11 + 1;
              (**(code **)(*(long *)*puVar11 + 0x18))((long *)*puVar11,local_58);
              puVar11 = puVar12;
            } while (puVar9 != puVar12);
            lVar5 = *plVar14;
          }
          plVar14 = plVar14 + 1;
          if (plVar7 == plVar14) break;
          if (*(int *)(*plVar14 + 8) != *(int *)(lVar5 + 8)) {
            FUN_00951484(local_58,0);
          }
        }
        if (*local_a0 != local_a0[1]) {
          FUN_00951484(local_58,0);
        }
      }
      local_a0 = local_a0 + 3;
      local_98 = local_98 + 1;
    } while (lVar3 != local_98);
  }
  if (local_28 != local_18) {
    free(local_28);
  }
  return;
}

