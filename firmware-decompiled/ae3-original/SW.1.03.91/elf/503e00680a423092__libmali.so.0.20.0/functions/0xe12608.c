// 功能：功能未能确认；可见返回表达式 local_98 + 1。
// rea decompile_all
// name: FUN_00e12608
// address: 0xe12608
// body: available
// range: 0xe12608-0xe12a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e12608(long param_1,uint *param_2)

{
  uint uVar1;
  bool bVar2;
  long *plVar3;
  ulong uVar4;
  undefined1 *__ptr;
  int iVar5;
  long lVar6;
  uint *puVar7;
  long lVar8;
  undefined1 *puVar10;
  undefined1 *puVar9;
  long *plVar11;
  uint uVar12;
  undefined8 *puVar13;
  long *local_98;
  long *local_80;
  undefined1 *local_78;
  uint local_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [24];
  undefined8 local_50;
  undefined1 local_48;
  uint *local_40;
  undefined1 *local_38;
  uint local_30 [2];
  undefined1 auStack_28 [16];
  undefined8 local_18;
  long local_10;
  undefined1 local_8;
  
  plVar3 = (long *)FUN_00df9f3c();
  if (((uint)plVar3[5] >> 2 & 1) != 0) {
    return plVar3;
  }
  uVar1 = *(uint *)(param_1 + 0x1e8);
  iVar5 = 1;
  local_78 = auStack_68;
  local_70 = 0;
  local_38 = auStack_28;
  uStack_6c = 1;
  local_50 = 0;
  local_48 = 0;
  local_30[0] = 0;
  local_30[1] = 1;
  local_10 = 0;
  local_8 = 0;
  lVar6 = *(long *)(param_1 + 0x1d8);
  uVar12 = (uint)param_2;
  local_40 = param_2;
  if (uVar1 == 0) {
LAB_00e129bc:
    uVar1 = uVar1 * 2;
LAB_00e129c0:
    FUN_00df0178(param_1 + 0x1d8,uVar1);
    FUN_00de7b3c(param_1 + 0x1d8,&local_40,&local_80);
    local_98 = local_80;
    iVar5 = *(int *)(param_1 + 0x1e0) + 1;
LAB_00e12930:
    *(int *)(param_1 + 0x1e0) = iVar5;
    if (*local_98 == -8) {
      *local_98 = (long)local_40;
    }
    else {
      *(int *)(param_1 + 0x1e4) = *(int *)(param_1 + 0x1e4) + -1;
      *local_98 = (long)local_40;
    }
    local_98[1] = (long)(local_98 + 3);
    *(undefined4 *)(local_98 + 2) = 0;
    *(undefined4 *)((long)local_98 + 0x14) = 1;
    if (local_30[0] != 0) {
      FUN_00defe10(local_98 + 1,&local_38);
    }
    local_98[6] = local_10;
    bVar2 = true;
    *(undefined1 *)(local_98 + 7) = local_8;
    lVar6 = (ulong)local_30[0] * 0x18;
    lVar8 = (ulong)local_70 * 0x18;
  }
  else {
    uVar4 = (ulong)(((uint)((ulong)param_2 >> 4) & 0xfffffff ^ uVar12 >> 9) & uVar1 - 1);
    local_98 = (long *)(lVar6 + uVar4 * 0x40);
    puVar7 = *(uint **)(lVar6 + uVar4 * 0x40);
    if (param_2 != puVar7) {
      if (puVar7 != (uint *)&DAT_fffffffffffffff8) {
        plVar3 = (long *)0x0;
        do {
          uVar4 = (ulong)((int)uVar4 + iVar5 & uVar1 - 1);
          if ((plVar3 == (long *)0x0) && (puVar7 == (uint *)&DAT_fffffffffffffff0)) {
            plVar3 = local_98;
          }
          iVar5 = iVar5 + 1;
          plVar11 = (long *)(lVar6 + uVar4 * 0x40);
          puVar7 = *(uint **)(lVar6 + uVar4 * 0x40);
          local_98 = plVar11;
          if (param_2 == puVar7) goto LAB_00e126d4;
        } while (puVar7 != (uint *)&DAT_fffffffffffffff8);
        local_98 = plVar3;
        if (plVar3 == (long *)0x0) {
          local_98 = plVar11;
        }
      }
      iVar5 = *(int *)(param_1 + 0x1e0) + 1;
      if (uVar1 * 3 <= (uint)(iVar5 * 4)) goto LAB_00e129bc;
      if ((uVar1 - *(int *)(param_1 + 0x1e4)) - iVar5 <= uVar1 >> 3) goto LAB_00e129c0;
      goto LAB_00e12930;
    }
LAB_00e126d4:
    lVar8 = 0;
    lVar6 = 0;
    bVar2 = false;
  }
  __ptr = local_78;
  FUN_00de609c(local_38,local_38 + lVar6);
  if (local_38 != auStack_28) {
    free(local_38);
  }
  puVar10 = __ptr + lVar8;
  if (__ptr != puVar10) {
    do {
      puVar9 = puVar10 + -0x18;
      puVar13 = *(undefined8 **)(puVar10 + -8);
      if (puVar13 != (undefined8 *)0x0) {
        *puVar13 = &PTR_LAB_01386aa0;
        if (*(uint *)(puVar13 + 0x19) == 0) {
LAB_00e12780:
          plVar11 = (long *)puVar13[0x17];
        }
        else {
          plVar3 = (long *)puVar13[0x17];
          plVar11 = plVar3 + (ulong)*(uint *)(puVar13 + 0x19) * 7;
          if (plVar3 != plVar11) {
            do {
              if (((*plVar3 != -8) && (*plVar3 != -0x10)) && ((long *)plVar3[1] != plVar3 + 3)) {
                free((long *)plVar3[1]);
              }
              plVar3 = plVar3 + 7;
            } while (plVar11 != plVar3);
            goto LAB_00e12780;
          }
        }
        operator_delete(plVar11);
        if ((undefined8 *)puVar13[5] != puVar13 + 7) {
          free((undefined8 *)puVar13[5]);
        }
        operator_delete(puVar13);
      }
      puVar10 = puVar9;
    } while (__ptr != puVar9);
    __ptr = local_78;
  }
  if (__ptr != auStack_68) {
    free(__ptr);
  }
  if (!bVar2) {
    return local_98 + 1;
  }
  FUN_00df9aa8(&local_40,param_1,param_2,1);
  uVar1 = *(uint *)(param_1 + 0x1e8);
  lVar6 = *(long *)(param_1 + 0x1d8);
  if (uVar1 != 0) {
    uVar4 = (ulong)((uVar12 >> 4 ^ uVar12 >> 9) & uVar1 - 1);
    lVar8 = lVar6 + uVar4 * 0x40;
    puVar7 = *(uint **)(lVar6 + uVar4 * 0x40);
    if (param_2 == puVar7) goto LAB_00e1283c;
    if (puVar7 != (uint *)&DAT_fffffffffffffff8) {
      iVar5 = 1;
      do {
        uVar12 = (int)uVar4 + iVar5;
        iVar5 = iVar5 + 1;
        uVar4 = (ulong)(uVar12 & uVar1 - 1);
        lVar8 = lVar6 + uVar4 * 0x40;
        puVar7 = *(uint **)(lVar6 + uVar4 * 0x40);
        if (param_2 == puVar7) goto LAB_00e1283c;
      } while (puVar7 != (uint *)&DAT_fffffffffffffff8);
    }
  }
  lVar8 = lVar6 + (ulong)uVar1 * 0x40;
LAB_00e1283c:
  plVar3 = (long *)(lVar8 + 8);
  FUN_00defe10(plVar3,&local_40);
  *(undefined8 *)(lVar8 + 0x30) = local_18;
  *(undefined1 *)(lVar8 + 0x38) = (undefined1)local_10;
  FUN_00de609c(local_40,local_40 + ((ulong)local_38 & 0xffffffff) * 6);
  if (local_40 == local_30) {
    return plVar3;
  }
  free(local_40);
  return plVar3;
}

