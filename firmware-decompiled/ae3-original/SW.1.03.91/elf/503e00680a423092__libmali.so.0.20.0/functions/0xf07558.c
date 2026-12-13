// 功能：功能未能确认；可见将 0xc 写入 puVar6 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00f07558
// address: 0xf07558
// body: available
// range: 0xf07558-0xf07953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00f07558(undefined8 *param_1,undefined8 *param_2,long param_3,byte param_4)

{
  ulong __size;
  uint uVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  ulong *puVar5;
  undefined8 *puVar6;
  void *pvVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  size_t __size_00;
  ulong *puVar14;
  long lVar15;
  int local_4c;
  ulong *local_38;
  undefined8 *local_30;
  long local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  long local_10;
  byte local_8 [8];
  
  lVar13 = *(long *)*param_1;
  iVar8 = *(int *)(lVar13 + 0x8a8);
  lVar15 = *(long *)(lVar13 + 0x898);
  uVar3 = 0;
  local_20 = param_1;
  local_18 = param_2;
  local_10 = param_3;
  local_8[0] = param_4;
  if (iVar8 == 0) {
LAB_00f075ac:
    uVar3 = uVar3 * 2;
  }
  else {
    local_30 = (undefined8 *)FUN_00f059a4(param_2,param_2 + param_3);
    local_4c = 1;
    puVar14 = (ulong *)0x0;
    uVar3 = FUN_00f0585c(&local_20,&local_30,local_8);
    while( true ) {
      uVar3 = iVar8 - 1U & uVar3;
      puVar6 = *(undefined8 **)(lVar15 + (ulong)uVar3 * 8);
      puVar5 = (ulong *)(lVar15 + (ulong)uVar3 * 8);
      if (puVar6 == (undefined8 *)&DAT_fffffffffffffff8) break;
      if (puVar6 == (undefined8 *)&DAT_fffffffffffffff0) {
        if (puVar14 == (ulong *)0x0) {
          puVar14 = puVar5;
        }
      }
      else {
        puVar12 = (undefined8 *)puVar6[2];
        if (((undefined8 *)*puVar12 == local_20) &&
           ((*(uint *)(puVar6 + 1) >> 8 != 0) == (bool)local_8[0])) {
          local_30 = local_18;
          local_28 = local_10;
          cVar2 = FUN_00f05ff8(&local_30,puVar12 + 1,
                               (long)((long)puVar12 +
                                     ((ulong)*(uint *)((long)puVar6 + 0xc) * 8 - (long)(puVar12 + 1)
                                     )) >> 3);
          if (cVar2 != '\0') {
            return puVar6;
          }
        }
      }
      uVar3 = local_4c + uVar3;
      local_4c = local_4c + 1;
    }
    uVar3 = *(uint *)(lVar13 + 0x8a8);
    if (puVar14 == (ulong *)0x0) {
      puVar14 = puVar5;
    }
    iVar8 = *(int *)(lVar13 + 0x8a0) + 1;
    if (uVar3 * 3 <= (uint)(iVar8 * 4)) goto LAB_00f075ac;
    if (uVar3 >> 3 < (uVar3 - *(int *)(lVar13 + 0x8a4)) - iVar8) goto LAB_00f075d4;
  }
  FUN_00f072e8(lVar13 + 0x898,uVar3);
  FUN_00f06758(lVar13 + 0x898,&local_20,&local_38);
  iVar8 = *(int *)(lVar13 + 0x8a0) + 1;
  puVar14 = local_38;
LAB_00f075d4:
  *(int *)(lVar13 + 0x8a0) = iVar8;
  if (*puVar14 != 0xfffffffffffffff8) {
    *(int *)(lVar13 + 0x8a4) = *(int *)(lVar13 + 0x8a4) + -1;
  }
  *puVar14 = 0;
  lVar9 = (param_3 + 1) * 8;
  lVar15 = lVar9 + 0x18;
  *(long *)(lVar13 + 0x868) = lVar15 + *(long *)(lVar13 + 0x868);
  lVar11 = *(long *)(lVar13 + 0x818);
  lVar4 = (lVar11 + 7U & 0xfffffffffffffff8) - lVar11;
  if ((ulong)(*(long *)(lVar13 + 0x820) - lVar11) < (ulong)(lVar4 + lVar15)) {
    __size = lVar9 + 0x1f;
    if (__size < 0x1001) {
      uVar3 = *(uint *)(lVar13 + 0x830);
      __size_00 = 0x40000000000;
      if (uVar3 >> 7 < 0x1e) {
        __size_00 = 0x1000L << ((ulong)(uVar3 >> 7) & 0x3f);
      }
      puVar5 = malloc(__size_00);
      if (puVar5 == (ulong *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar3 = *(uint *)(lVar13 + 0x830);
      }
      local_38 = puVar5;
      if (*(uint *)(lVar13 + 0x834) <= uVar3) {
        FUN_00ffe354(lVar13 + 0x828,lVar13 + 0x838,0,8);
        uVar3 = *(uint *)(lVar13 + 0x830);
      }
      puVar6 = (undefined8 *)((long)puVar5 + 7U & 0xfffffffffffffff8);
      *(ulong **)(*(long *)(lVar13 + 0x828) + (ulong)uVar3 * 8) = local_38;
      *(int *)(lVar13 + 0x830) = *(int *)(lVar13 + 0x830) + 1;
      *(size_t *)(lVar13 + 0x820) = (long)puVar5 + __size_00;
      *(undefined8 **)(lVar13 + 0x818) = puVar6 + param_3 + 4;
    }
    else {
      pvVar7 = malloc(__size);
      if (pvVar7 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      uVar3 = *(uint *)(lVar13 + 0x860);
      if (*(uint *)(lVar13 + 0x864) <= uVar3) {
        FUN_005bea4c(lVar13 + 0x858,0);
        uVar3 = *(uint *)(lVar13 + 0x860);
      }
      lVar15 = *(long *)(lVar13 + 0x858) + (ulong)uVar3 * 0x10;
      if (lVar15 != 0) {
        *(void **)(*(long *)(lVar13 + 0x858) + (ulong)uVar3 * 0x10) = pvVar7;
        *(ulong *)(lVar15 + 8) = __size;
        uVar3 = *(uint *)(lVar13 + 0x860);
      }
      puVar6 = (undefined8 *)((long)pvVar7 + 7U & 0xfffffffffffffff8);
      *(uint *)(lVar13 + 0x860) = uVar3 + 1;
    }
  }
  else {
    puVar6 = (undefined8 *)(lVar11 + lVar4);
    *(undefined8 **)(lVar13 + 0x818) = puVar6 + param_3 + 4;
  }
  if (puVar6 != (undefined8 *)0x0) {
    uVar10 = *param_1;
    *(undefined1 *)(puVar6 + 1) = 0xc;
    *puVar6 = uVar10;
    uVar1 = (uint)param_3;
    uVar3 = 0;
    *(undefined4 *)((long)puVar6 + 0xc) = 0;
    puVar6[2] = 0;
    *(uint *)(puVar6 + 1) = *(uint *)(puVar6 + 1) & 0xff | (uint)param_4 << 8;
    puVar6[3] = param_1;
    if (uVar1 != 0) {
      do {
        uVar3 = uVar3 + 1;
        (puVar6 + 3)[uVar3] = *param_2;
        param_2 = param_2 + 1;
      } while (uVar1 != uVar3);
    }
    puVar6[2] = puVar6 + 3;
    *(uint *)((long)puVar6 + 0xc) = uVar1 + 1;
  }
  *puVar14 = (ulong)puVar6;
  return puVar6;
}

