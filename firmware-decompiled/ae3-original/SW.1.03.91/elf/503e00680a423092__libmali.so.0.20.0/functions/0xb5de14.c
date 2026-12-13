// 功能：功能未能确认；可见对 malloc 的调用。
// rea decompile_all
// name: FUN_00b5de14
// address: 0xb5de14
// body: available
// range: 0xb5de14-0xb5e19f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00b5de14(long param_1,ulong *param_2)

{
  uint uVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  ulong *puVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  size_t __size;
  uint uVar11;
  long *local_18;
  ulong *local_10;
  ulong local_8;
  
  puVar7 = *(ulong **)(param_2[4] + 0x20);
  if (param_2 != puVar7) {
    uVar1 = *(uint *)(param_1 + 0x100);
    lVar6 = *(long *)(param_1 + 0xf0);
    puVar2 = param_2;
    do {
      puVar2 = (ulong *)(*puVar2 & 0xfffffffffffffff8);
      if ((puVar2 == (ulong *)0x0) || (((uint)*puVar2 >> 2 & 1) == 0)) {
        while ((*(ushort *)((long)puVar2 + 0x36) >> 2 & 1) != 0) {
          puVar2 = (ulong *)(*puVar2 & 0xfffffffffffffff8);
        }
      }
      if (uVar1 != 0) {
        uVar4 = (ulong)(((uint)((ulong)puVar2 >> 4) & 0xfffffff ^ (uint)puVar2 >> 9) & uVar1 - 1);
        lVar8 = uVar4 * 0x10;
        if (puVar2 == *(ulong **)(lVar6 + lVar8)) {
LAB_00b5dea8:
          if (lVar6 + (ulong)uVar1 * 0x10 != lVar6 + lVar8) {
            uVar4 = *(ulong *)(lVar6 + lVar8 + 8);
            goto LAB_00b5dec8;
          }
        }
        else if (*(ulong **)(lVar6 + lVar8) != (ulong *)&DAT_fffffffffffffff8) {
          iVar5 = 1;
          do {
            uVar11 = (int)uVar4 + iVar5;
            iVar5 = iVar5 + 1;
            uVar4 = (ulong)(uVar11 & uVar1 - 1);
            lVar8 = uVar4 * 0x10;
            if (puVar2 == *(ulong **)(lVar6 + lVar8)) goto LAB_00b5dea8;
          } while (*(ulong **)(lVar6 + lVar8) != (ulong *)&DAT_fffffffffffffff8);
        }
      }
    } while (puVar7 != puVar2);
  }
  uVar4 = *(ulong *)(*(long *)(param_1 + 0x108) + (ulong)*(uint *)(param_2[4] + 0x30) * 0x10);
LAB_00b5dec8:
  plVar10 = *(long **)((uVar4 & 0xfffffffffffffff8) + 8);
  iVar5 = *(int *)((uVar4 & 0xfffffffffffffff8) + 0x18);
  lVar6 = plVar10[3];
  *(long *)(param_1 + 0xc0) = *(long *)(param_1 + 0xc0) + 0x20;
  lVar8 = *(long *)(param_1 + 0x70);
  uVar1 = (uint)((int)lVar6 - iVar5) >> 1 & 0xfffffffc;
  lVar6 = (lVar8 + 7U & 0xfffffffffffffff8) - lVar8;
  if ((ulong)(*(long *)(param_1 + 0x78) - lVar8) < lVar6 + 0x20U) {
    uVar11 = *(uint *)(param_1 + 0x88);
    __size = 0x40000000000;
    if (uVar11 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar11 >> 7) & 0x3f);
    }
    puVar7 = malloc(__size);
    if (puVar7 == (ulong *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar11 = *(uint *)(param_1 + 0x88);
    }
    local_10 = puVar7;
    if (*(uint *)(param_1 + 0x8c) <= uVar11) {
      FUN_00ffe354(param_1 + 0x80,param_1 + 0x90,0,8);
      uVar11 = *(uint *)(param_1 + 0x88);
    }
    plVar9 = (long *)((long)puVar7 + 7U & 0xfffffffffffffff8);
    *(ulong **)(*(long *)(param_1 + 0x80) + (ulong)uVar11 * 8) = local_10;
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
    *(size_t *)(param_1 + 0x78) = (long)puVar7 + __size;
    *(long **)(param_1 + 0x70) = plVar9 + 4;
  }
  else {
    plVar9 = (long *)(lVar8 + lVar6);
    *(long **)(param_1 + 0x70) = plVar9 + 4;
  }
  if (plVar9 != (long *)0x0) {
    *plVar9 = 0;
    plVar9[1] = 0;
    plVar9[2] = (long)param_2;
    *(uint *)(plVar9 + 3) = uVar1 + iVar5;
  }
  lVar6 = *plVar10;
  *plVar9 = lVar6;
  plVar9[1] = (long)plVar10;
  *(long **)(lVar6 + 8) = plVar9;
  *plVar10 = (long)plVar9;
  if (uVar1 == 0) {
    FUN_00af11e0(param_1,plVar9);
  }
  uVar1 = *(uint *)(param_1 + 0x100);
  uVar4 = (ulong)plVar9 & 0xfffffffffffffff9;
  lVar6 = *(long *)(param_1 + 0xf0);
  local_8 = uVar4;
  if (uVar1 == 0) {
LAB_00b5e13c:
    uVar1 = uVar1 * 2;
  }
  else {
    uVar3 = (ulong)(((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar1 - 1);
    plVar10 = (long *)(lVar6 + uVar3 * 0x10);
    puVar7 = *(ulong **)(lVar6 + uVar3 * 0x10);
    if (param_2 == puVar7) {
      return uVar4;
    }
    if (puVar7 == (ulong *)&DAT_fffffffffffffff8) {
LAB_00b5e07c:
      plVar9 = plVar10;
    }
    else {
      iVar5 = 1;
      plVar9 = (long *)0x0;
      do {
        uVar3 = (ulong)((int)uVar3 + iVar5 & uVar1 - 1);
        if ((plVar9 == (long *)0x0) && (puVar7 == (ulong *)&DAT_fffffffffffffff0)) {
          plVar9 = plVar10;
        }
        iVar5 = iVar5 + 1;
        plVar10 = (long *)(lVar6 + uVar3 * 0x10);
        puVar7 = *(ulong **)(lVar6 + uVar3 * 0x10);
        if (param_2 == puVar7) {
          return uVar4;
        }
      } while (puVar7 != (ulong *)&DAT_fffffffffffffff8);
      if (plVar9 == (long *)0x0) goto LAB_00b5e07c;
    }
    iVar5 = *(int *)(param_1 + 0xf8) + 1;
    if (uVar1 * 3 <= (uint)(iVar5 * 4)) goto LAB_00b5e13c;
    if (uVar1 >> 3 < (uVar1 - *(int *)(param_1 + 0xfc)) - iVar5) goto LAB_00b5e0b0;
  }
  local_10 = param_2;
  FUN_00a0af20(param_1 + 0xf0,uVar1);
  FUN_00a9a250(param_1 + 0xf0,&local_10,&local_18);
  iVar5 = *(int *)(param_1 + 0xf8) + 1;
  plVar9 = local_18;
  param_2 = local_10;
LAB_00b5e0b0:
  *(int *)(param_1 + 0xf8) = iVar5;
  if (*plVar9 != -8) {
    *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + -1;
  }
  *plVar9 = (long)param_2;
  plVar9[1] = local_8;
  return uVar4;
}

