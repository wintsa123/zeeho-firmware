// 功能：功能未能确认；检查 local_98[0] 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00d84104
// address: 0xd84104
// body: available
// range: 0xd84104-0xd84653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d8426c) */
/* WARNING: Removing unreachable block (ram,0x00d8438c) */

long FUN_00d84104(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  long *plVar2;
  byte bVar3;
  uint *puVar4;
  undefined8 **ppuVar5;
  uint uVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long local_a0;
  uint local_98 [2];
  undefined8 *local_90 [8];
  undefined8 *local_50;
  uint local_48;
  uint uStack_44;
  undefined8 local_40 [7];
  uint auStack_8 [2];
  
  if (*(char *)(param_1 + 2) == 'N') {
    local_50._0_4_ = (uint)((byte)local_50 | 1);
    local_50 = (undefined8 *)(ulong)((uint)local_50 & 1);
    for (puVar4 = &local_48; auStack_8 != puVar4; puVar4 = puVar4 + 4) {
      if (puVar4 != (uint *)0x0) {
        puVar4[0] = 0xfffffff8;
        puVar4[1] = 0xffffffff;
      }
    }
    if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
      uVar8 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
      plVar10 = param_1 + uVar8 * -3;
    }
    else {
      plVar10 = (long *)param_1[-1];
      uVar8 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
    }
    plVar2 = plVar10 + uVar8 * 3;
    lVar9 = 0;
    if (plVar10 != plVar2) {
      do {
        lVar12 = *plVar10;
        lVar11 = lVar9;
        if (*(byte *)(lVar12 + 0x10) != 9) {
          if (*(byte *)(lVar12 + 0x10) < 0x11) {
            lVar11 = FUN_00d82afc(lVar12,param_2,param_3,&local_50);
            if (lVar11 == 0) {
              lVar11 = lVar12;
            }
            if ((lVar11 == lVar9) || (lVar9 == 0)) goto LAB_00d84430;
          }
          lVar11 = 0;
          goto LAB_00d84440;
        }
LAB_00d84430:
        plVar10 = plVar10 + 3;
        lVar9 = lVar11;
      } while (plVar2 != plVar10);
      if (lVar11 != 0) goto LAB_00d84440;
    }
    lVar11 = FUN_00e939c8(*param_1);
LAB_00d84440:
    if (((ulong)local_50 & 1) == 0) {
      operator_delete((void *)CONCAT44(uStack_44,local_48));
      return lVar11;
    }
    return lVar11;
  }
  bVar3 = *(byte *)((long)param_1 + 0x17) & 0x40;
  if (bVar3 == 0) {
    uVar8 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
    plVar10 = param_1 + uVar8 * -3;
  }
  else {
    plVar10 = (long *)param_1[-1];
    uVar8 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
  }
  lVar11 = uVar8 * 0x18;
  plVar2 = plVar10 + uVar8 * 3;
  lVar9 = (lVar11 >> 3) * -0x5555555555555555 >> 2;
  if (lVar9 == 0) {
LAB_00d84210:
    lVar9 = ((long)plVar2 - (long)plVar10 >> 3) * -0x5555555555555555;
    if (lVar9 == 2) {
LAB_00d845ac:
      if (0x10 < *(byte *)(*plVar10 + 0x10)) goto LAB_00d844b4;
      plVar10 = plVar10 + 3;
    }
    else {
      if (lVar9 == 3) {
        if (0x10 < *(byte *)(*plVar10 + 0x10)) goto LAB_00d844b4;
        plVar10 = plVar10 + 3;
        goto LAB_00d845ac;
      }
      if (lVar9 != 1) goto LAB_00d8424c;
    }
    if (*(byte *)(*plVar10 + 0x10) < 0x11) goto LAB_00d8424c;
  }
  else if (*(byte *)(*plVar10 + 0x10) < 0x11) {
    if (*(byte *)(plVar10[3] + 0x10) < 0x11) {
      if (*(byte *)(plVar10[6] + 0x10) < 0x11) {
        if (*(byte *)(plVar10[9] + 0x10) < 0x11) {
          plVar1 = plVar10 + lVar9 * 0xc;
          plVar7 = plVar10;
          while (plVar10 = plVar7 + 0xc, plVar1 != plVar10) {
            if (0x10 < *(byte *)(plVar7[0xc] + 0x10)) goto LAB_00d844b4;
            if (0x10 < *(byte *)(plVar7[0xf] + 0x10)) {
              plVar10 = plVar7 + 0xf;
              goto LAB_00d844b4;
            }
            if (0x10 < *(byte *)(plVar7[0x12] + 0x10)) {
              plVar10 = plVar7 + 0x12;
              goto LAB_00d844b4;
            }
            if (0x10 < *(byte *)(plVar7[0x15] + 0x10)) {
              plVar10 = plVar7 + 0x15;
              goto LAB_00d844b4;
            }
            plVar7 = plVar10;
          }
          goto LAB_00d84210;
        }
        plVar10 = plVar10 + 9;
      }
      else {
        plVar10 = plVar10 + 6;
      }
    }
    else {
      plVar10 = plVar10 + 3;
    }
  }
LAB_00d844b4:
  if (plVar2 != plVar10) {
    return 0;
  }
LAB_00d8424c:
  local_98[1] = 0;
  local_98[0] = (uint)((byte)local_98[0] | 1);
  local_98[0] = local_98[0] & 1;
  ppuVar5 = local_90;
  if (&local_50 != ppuVar5) {
    do {
      if (ppuVar5 != (undefined8 **)0x0) {
        *ppuVar5 = (undefined8 *)0xfffffffffffffff8;
      }
      ppuVar5 = ppuVar5 + 2;
    } while (&local_50 != ppuVar5);
    bVar3 = *(byte *)((long)param_1 + 0x17) & 0x40;
    lVar11 = ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * 0x18;
  }
  local_50 = local_40;
  local_48 = 0;
  plVar10 = (long *)((long)param_1 - lVar11);
  uStack_44 = 8;
  if (bVar3 != 0) {
    plVar10 = (long *)param_1[-1];
  }
  plVar2 = (long *)((long)plVar10 + lVar11);
  if (plVar10 == plVar2) {
    uVar8 = 0;
  }
  else {
    do {
      local_a0 = *plVar10;
      plVar10 = plVar10 + 3;
      lVar9 = FUN_00d82afc(local_a0,param_2,param_3,local_98);
      if (lVar9 != 0) {
        local_a0 = lVar9;
      }
      if (uStack_44 <= local_48) {
        FUN_00ffe354(&local_50,local_40,0,8);
      }
      local_50[local_48] = local_a0;
      uVar8 = (ulong)local_48 + 1;
      local_48 = (uint)uVar8;
    } while (plVar2 != plVar10);
  }
  bVar3 = *(byte *)(param_1 + 2);
  if ((byte)(bVar3 + 0xb4) < 2) {
    lVar9 = FUN_00d7859c(*(ushort *)((long)param_1 + 0x12) & 0x7fff,*local_50,local_50[1],param_2,
                         param_3);
  }
  else if (bVar3 == 0x37) {
    if (((*(ushort *)((long)param_1 + 0x12) & 1) == 0) && (*(byte *)(param_1[-3] + 0x10) < 0x11)) {
      lVar9 = FUN_00d814dc(param_1[-3],*param_1,param_2,uVar8);
    }
    else {
      lVar9 = 0;
    }
  }
  else {
    uVar6 = (uint)bVar3;
    if (uVar6 == 0x58) {
      lVar9 = FUN_00e9bce8(param_1[-6],param_1[-3],param_1[7],*(undefined4 *)(param_1 + 8),0);
    }
    else if (uVar6 == 0x57) {
      lVar9 = FUN_00e9bdb0(param_1[-3],param_1[7],*(undefined4 *)(param_1 + 8),0);
    }
    else {
      lVar9 = FUN_00d83ee0(param_1,uVar6 - 0x18,local_50,uVar8 & 0xffffffff,param_2,param_3);
    }
  }
  if (local_50 != local_40) {
    free(local_50);
  }
  if ((local_98[0] & 1) == 0) {
    operator_delete(local_90[0]);
  }
  return lVar9;
}

