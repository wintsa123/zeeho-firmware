// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00be1d8c
// address: 0xbe1d8c
// body: available
// range: 0xbe1d8c-0xbe2277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00be1d8c(long *param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  ulong uVar2;
  void *pvVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *puVar10;
  long *plVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  ulong *puVar15;
  size_t __size;
  ulong local_28 [2];
  ulong *local_18;
  ulong local_10;
  ulong local_8;
  
  iVar5 = 1;
  uVar13 = *(uint *)(param_1 + 2);
  local_8 = 1;
  lVar6 = *param_1;
  local_28[0] = param_2;
  local_10 = param_2;
  if (uVar13 == 0) {
LAB_00be21c4:
    uVar13 = uVar13 * 2;
LAB_00be21c8:
    FUN_00bdfbe0(param_1,uVar13);
    FUN_00bde04c(param_1,&local_10,&local_18);
    iVar5 = (int)param_1[1] + 1;
    puVar15 = local_18;
LAB_00be218c:
    *(int *)(param_1 + 1) = iVar5;
    if (*puVar15 != 0xfffffffffffffff8) {
      *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
    }
    *puVar15 = local_10;
    puVar15[1] = local_8;
    FUN_00be1d30(param_1 + 3,local_28);
  }
  else {
    uVar2 = (ulong)(uVar13 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    puVar10 = (ulong *)(lVar6 + uVar2 * 0x10);
    uVar8 = *(ulong *)(lVar6 + uVar2 * 0x10);
    puVar15 = puVar10;
    if (param_2 != uVar8) {
      if (uVar8 != 0xfffffffffffffff8) {
        puVar10 = (ulong *)0x0;
        do {
          uVar2 = (ulong)((int)uVar2 + iVar5 & uVar13 - 1);
          if ((puVar10 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
            puVar10 = puVar15;
          }
          iVar5 = iVar5 + 1;
          puVar15 = (ulong *)(lVar6 + uVar2 * 0x10);
          uVar8 = *(ulong *)(lVar6 + uVar2 * 0x10);
          if (param_2 == uVar8) goto LAB_00be1dec;
        } while (uVar8 != 0xfffffffffffffff8);
        if (puVar10 == (ulong *)0x0) {
          puVar10 = puVar15;
        }
      }
      iVar5 = (int)param_1[1] + 1;
      if (uVar13 * 3 <= (uint)(iVar5 * 4)) goto LAB_00be21c4;
      puVar15 = puVar10;
      if ((uVar13 - *(int *)((long)param_1 + 0xc)) - iVar5 <= uVar13 >> 3) goto LAB_00be21c8;
      goto LAB_00be218c;
    }
  }
LAB_00be1dec:
  plVar11 = (long *)puVar15[1];
  if (((ulong)plVar11 & 1) == 0) {
    uVar13 = *(uint *)(plVar11 + 2);
    uVar8 = plVar11[1];
    uVar2 = param_3 + 1;
    if (param_3 + 1 < (ulong)uVar13) {
      uVar2 = (ulong)uVar13;
    }
    uVar12 = uVar2 & 0xffffffff;
    uVar14 = (uint)uVar2;
    if (uVar8 << 6 < (uVar2 & 0xffffffff)) {
      uVar2 = (ulong)(uVar14 + 0x3f >> 6);
      if (uVar2 < uVar8 * 2) {
        uVar2 = uVar8 * 2;
      }
      pvVar3 = realloc((void *)*plVar11,uVar2 << 3);
      if (pvVar3 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      uVar13 = *(uint *)(plVar11 + 2);
      *plVar11 = (long)pvVar3;
      plVar11[1] = uVar2;
      uVar1 = uVar13 + 0x3f >> 6;
      uVar4 = (ulong)uVar1;
      if ((uVar4 < uVar2) && (uVar2 - uVar4 != 0)) {
        memset((void *)((long)pvVar3 + uVar4 * 8),0,(uVar2 - uVar4) * 8);
        pvVar3 = (void *)*plVar11;
        uVar13 = *(uint *)(plVar11 + 2);
      }
      if ((uVar13 & 0x3f) != 0) {
        uVar1 = uVar1 - 1;
        *(ulong *)((long)pvVar3 + (ulong)uVar1 * 8) =
             *(ulong *)((long)pvVar3 + (ulong)uVar1 * 8) &
             (-1L << (uVar13 & 0x3f) ^ 0xffffffffffffffffU);
        pvVar3 = (void *)*plVar11;
      }
      lVar6 = plVar11[1] - (uVar8 & 0xffffffff);
      if (lVar6 == 0) {
        uVar13 = *(uint *)(plVar11 + 2);
      }
      else {
        memset((void *)((long)pvVar3 + (uVar8 & 0xffffffff) * 8),0,lVar6 * 8);
        uVar13 = *(uint *)(plVar11 + 2);
      }
    }
    if (uVar13 < uVar14) {
      uVar1 = uVar13 + 0x3f >> 6;
      uVar2 = (ulong)uVar1;
      if (uVar2 < (ulong)plVar11[1]) {
        lVar6 = plVar11[1] - uVar2;
        if (lVar6 != 0) {
          memset((void *)(*plVar11 + uVar2 * 8),0,lVar6 * 8);
          uVar13 = *(uint *)(plVar11 + 2);
        }
      }
      if ((uVar13 & 0x3f) != 0) {
        uVar1 = uVar1 - 1;
        *(ulong *)(*plVar11 + (ulong)uVar1 * 8) =
             *(ulong *)(*plVar11 + (ulong)uVar1 * 8) &
             (-1L << (uVar13 & 0x3f) ^ 0xffffffffffffffffU);
        uVar13 = *(uint *)(plVar11 + 2);
      }
    }
    *(uint *)(plVar11 + 2) = uVar14;
    if (uVar14 < uVar13) {
      uVar13 = uVar14 + 0x3f >> 6;
      uVar2 = (ulong)uVar13;
      if (uVar2 < (ulong)plVar11[1]) {
        lVar6 = plVar11[1] - uVar2;
        if (lVar6 != 0) {
          memset((void *)(*plVar11 + uVar2 * 8),0,lVar6 * 8);
          uVar12 = (ulong)*(uint *)(plVar11 + 2);
        }
      }
      if ((uVar12 & 0x3f) != 0) {
        uVar13 = uVar13 - 1;
        *(ulong *)(*plVar11 + (ulong)uVar13 * 8) =
             *(ulong *)(*plVar11 + (ulong)uVar13 * 8) &
             (-1L << ((uint)uVar12 & 0x3f) ^ 0xffffffffffffffffU);
        plVar11 = (long *)puVar15[1];
        goto joined_r0x00be1ecc;
      }
    }
    plVar11 = (long *)puVar15[1];
  }
  else {
    uVar8 = (ulong)plVar11 >> 0x3a;
    uVar2 = param_3 + 1;
    if (param_3 + 1 < uVar8) {
      uVar2 = uVar8;
    }
    uVar13 = (uint)uVar2;
    if (uVar13 < 0x3a) {
      uVar12 = (ulong)plVar11 >> 1 & (-1L << uVar8 ^ 0xffffffffffffffffU);
      uVar8 = (uVar12 | uVar2 << 0x39 & 0x7fffffffffffffff) >> 0x39;
      plVar11 = (long *)((~(-1L << uVar8) & (uVar12 | uVar2 << 0x39 & 0x7fffffffffffffff) |
                         uVar8 << 0x39) * 2 | 1);
      puVar15[1] = (ulong)plVar11;
    }
    else {
      uVar14 = uVar13 + 0x3f >> 6;
      plVar11 = operator_new(0x18);
      __size = (ulong)uVar14 << 3;
      *(uint *)(plVar11 + 2) = uVar13;
      *plVar11 = 0;
      plVar11[1] = 0;
      pvVar3 = malloc(__size);
      if (pvVar3 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      *plVar11 = (long)pvVar3;
      plVar11[1] = (ulong)uVar14;
      if (uVar14 != 0) {
        memset(pvVar3,0,__size);
      }
      uVar8 = puVar15[1];
      uVar2 = 0;
      uVar12 = uVar8 >> 0x3a;
      if (uVar12 != 0) {
        do {
          while( true ) {
            uVar9 = uVar2 >> 6 & 0x3ffffff;
            lVar6 = *plVar11;
            uVar7 = 1L << ((uint)uVar2 & 0x3f);
            uVar4 = *(ulong *)(lVar6 + uVar9 * 8);
            if (((~(-1L << uVar12) & uVar8 >> 1) >> (uVar2 & 0x3f) & 1) == 0) break;
            uVar2 = uVar2 + 1;
            *(ulong *)(lVar6 + uVar9 * 8) = uVar7 | uVar4;
            if (uVar2 == uVar12) goto LAB_00be1fcc;
          }
          uVar2 = uVar2 + 1;
          *(ulong *)(lVar6 + uVar9 * 8) = uVar4 & (uVar7 ^ 0xffffffffffffffff);
        } while (uVar2 != uVar12);
      }
LAB_00be1fcc:
      puVar15[1] = (ulong)plVar11;
    }
  }
joined_r0x00be1ecc:
  if (((ulong)plVar11 & 1) == 0) {
    uVar2 = param_3 >> 6 & 0x3ffffff;
    *(ulong *)(*plVar11 + uVar2 * 8) =
         *(ulong *)(*plVar11 + uVar2 * 8) | 1L << ((uint)param_3 & 0x3f);
    return;
  }
  uVar2 = ~(-1L << ((ulong)plVar11 >> 0x3a));
  puVar15[1] = ((uVar2 & (ulong)plVar11 >> 1 | 1L << (param_3 & 0x3f)) & uVar2 |
               ((ulong)plVar11 >> 0x3a) << 0x39) * 2 | 1;
  return;
}

