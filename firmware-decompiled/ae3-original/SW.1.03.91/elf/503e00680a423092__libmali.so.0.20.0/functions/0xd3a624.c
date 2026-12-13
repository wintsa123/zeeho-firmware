// 功能：功能未能确认；通过 *plVar8 + 0x18 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00d3a624
// address: 0xd3a624
// body: available
// range: 0xd3a624-0xd3aa9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d3a624(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined4 *puVar5;
  uint uVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  byte bVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  long local_88;
  char local_80;
  undefined1 *local_78;
  uint local_70;
  uint local_6c;
  undefined1 auStack_68 [24];
  undefined4 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined4 local_40 [16];
  
  if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
    uVar12 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
    plVar8 = param_2 + uVar12 * -3;
  }
  else {
    plVar8 = (long *)param_2[-1];
    uVar12 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  }
  plVar4 = plVar8 + uVar12 * 3;
  for (; plVar8 != plVar4; plVar8 = plVar8 + 3) {
    lVar7 = FUN_00d38e14(param_1,*plVar8);
    if (lVar7 != 0) {
      if (*plVar8 != 0) {
        uVar12 = plVar8[2];
        *(long *)(uVar12 & 0xfffffffffffffffc) = plVar8[1];
        lVar13 = plVar8[1];
        if (lVar13 != 0) {
          *(ulong *)(lVar13 + 0x10) = uVar12 & 0xfffffffffffffffc | *(ulong *)(lVar13 + 0x10) & 3;
        }
      }
      *plVar8 = lVar7;
      lVar13 = *(long *)(lVar7 + 8);
      plVar8[1] = lVar13;
      if (lVar13 != 0) {
        *(ulong *)(lVar13 + 0x10) = *(ulong *)(lVar13 + 0x10) & 3 | (ulong)(plVar8 + 1);
      }
      plVar8[2] = lVar7 + 8U | plVar8[2] & 3U;
      *(long **)(lVar7 + 8) = plVar8;
    }
  }
  if ((*(char *)(param_2 + 2) == 'N') &&
     (uVar6 = *(uint *)((long)param_2 + 0x14) & 0xfffffff, uVar6 != 0)) {
    lVar7 = 0;
    do {
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        puVar11 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        puVar11 = (undefined8 *)param_2[-1];
      }
      lVar13 = FUN_00d38e14(param_1,*(undefined8 *)
                                     ((long)puVar11 +
                                     (ulong)*(uint *)(param_2 + 7) * 0x18 + 8 + lVar7));
      if (lVar13 != 0) {
        if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
          puVar11 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
        }
        else {
          puVar11 = (undefined8 *)param_2[-1];
        }
        *(long *)((long)puVar11 + (ulong)*(uint *)(param_2 + 7) * 0x18 + 8 + lVar7) = lVar13;
      }
      lVar7 = lVar7 + 8;
    } while (lVar7 != ((ulong)(uVar6 - 1) + 1) * 8);
  }
  local_50 = local_40;
  local_48 = 0;
  local_44 = 4;
  if ((param_2[6] == 0) && (-1 < *(short *)((long)param_2 + 0x12))) {
    lVar7 = 0;
  }
  else {
    FUN_00ef2900(param_2,&local_50);
    lVar7 = (ulong)local_48 << 4;
  }
  puVar5 = (undefined4 *)((long)local_50 + lVar7);
  for (puVar2 = local_50; puVar5 != puVar2; puVar2 = puVar2 + 4) {
    lVar7 = *(long *)(puVar2 + 2);
    FUN_00d3a3b4(&local_88,param_1,lVar7);
    if (local_80 == '\0') {
      lVar13 = FUN_00d38bb0(param_1,lVar7);
    }
    else {
      lVar13 = local_88;
    }
    if (lVar7 != lVar13) {
      FUN_00efbf54(param_2,*puVar2);
    }
  }
  plVar8 = *(long **)(param_1 + 8);
  if (plVar8 == (long *)0x0) {
LAB_00d3a890:
    if (local_50 != local_40) {
      free(local_50);
    }
  }
  else {
    bVar10 = *(byte *)(param_2 + 2);
    if (bVar10 < 0x18) {
LAB_00d3a7ec:
      if (bVar10 == 0x39) {
        uVar9 = (**(code **)(*plVar8 + 0x18))(plVar8,param_2[7]);
        param_2[7] = uVar9;
        uVar9 = (**(code **)(**(long **)(param_1 + 8) + 0x18))(*(long **)(param_1 + 8),param_2[8]);
        param_2[8] = uVar9;
        plVar8 = *(long **)(param_1 + 8);
      }
    }
    else {
      if (bVar10 == 0x4f) {
        puVar11 = param_2;
      }
      else {
        puVar11 = (undefined8 *)((ulong)param_2 & 0xfffffffffffffffb);
        if (bVar10 != 0x1d) {
          if (bVar10 == 0x36) {
            uVar9 = (**(code **)(*plVar8 + 0x18))(plVar8,param_2[7]);
            param_2[7] = uVar9;
            bVar10 = *(byte *)(param_2 + 2);
            plVar8 = *(long **)(param_1 + 8);
          }
          goto LAB_00d3a7ec;
        }
      }
      puVar11 = (undefined8 *)((ulong)puVar11 & 0xfffffffffffffff8);
      if (puVar11 != (undefined8 *)0x0) {
        lVar7 = puVar11[8];
        local_6c = 3;
        local_78 = auStack_68;
        local_70 = 0;
        uVar6 = *(uint *)(lVar7 + 0xc);
        if (3 < uVar6 - 1) {
          FUN_00ffe354(&local_78,local_78,uVar6 - 1,8);
          uVar6 = *(uint *)(lVar7 + 0xc);
          plVar8 = *(long **)(param_1 + 8);
        }
        puVar14 = (undefined8 *)(*(long *)(lVar7 + 0x10) + 8);
        puVar1 = (undefined8 *)(*(long *)(lVar7 + 0x10) + (ulong)uVar6 * 8);
        if (puVar14 != puVar1) {
          do {
            puVar3 = puVar14 + 1;
            uVar9 = (**(code **)(*plVar8 + 0x18))(plVar8,*puVar14);
            if (local_6c <= local_70) {
              FUN_00ffe354(&local_78,auStack_68,0,8);
            }
            *(undefined8 *)(local_78 + (ulong)local_70 * 8) = uVar9;
            local_70 = local_70 + 1;
            plVar8 = *(long **)(param_1 + 8);
            puVar14 = puVar3;
          } while (puVar1 != puVar3);
        }
        uVar9 = (**(code **)(*plVar8 + 0x18))(plVar8,*param_2);
        lVar7 = FUN_00f07558(uVar9,local_78,local_70,*(uint *)(lVar7 + 8) >> 8 != 0);
        uVar9 = **(undefined8 **)(lVar7 + 0x10);
        puVar11[8] = lVar7;
        *puVar11 = uVar9;
        if (local_78 != auStack_68) {
          free(local_78);
        }
        goto LAB_00d3a890;
      }
    }
    uVar9 = (**(code **)(*plVar8 + 0x18))(plVar8,*param_2);
    *param_2 = uVar9;
    if (local_50 != local_40) {
      free(local_50);
      return;
    }
  }
  return;
}

