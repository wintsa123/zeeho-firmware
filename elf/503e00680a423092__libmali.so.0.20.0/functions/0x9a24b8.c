// 功能：功能未能确认；可见将 0xffffffff 写入 puVar18 偏移 3 处的操作。
// rea decompile_all
// name: FUN_009a24b8
// address: 0x9a24b8
// body: available
// range: 0x9a24b8-0x9a2977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_009a24b8(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  char cVar4;
  ushort uVar5;
  undefined4 uVar6;
  ulong uVar7;
  ulong *puVar8;
  void *pvVar9;
  uint uVar10;
  ulong uVar11;
  char *pcVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  long *plVar16;
  long lVar17;
  ulong *puVar18;
  uint uVar19;
  size_t __size;
  void *local_8;
  
  uVar7 = FUN_00ea3558(*(undefined8 *)(param_2 + 8));
  uVar19 = (uint)uVar7;
  if (((*(char *)(*(long *)(param_1 + 0xd0) + 0xedd) != '\0') && (*(long *)(param_1 + 0x158) != 0))
     && (cVar4 = FUN_00967670(), cVar4 == '\0')) {
    plVar16 = (long *)(param_1 + 0x200);
    uVar10 = *(uint *)(param_1 + 0x210);
    lVar13 = *plVar16;
    if (uVar10 == 0) goto LAB_009a2510;
LAB_009a256c:
    uVar2 = uVar19 >> 4 ^ uVar19 >> 9;
    uVar15 = (ulong)(uVar10 - 1 & uVar2);
    puVar18 = (ulong *)(lVar13 + uVar15 * 0x10);
    uVar11 = *(ulong *)(lVar13 + uVar15 * 0x10);
    puVar8 = puVar18;
    if (uVar7 == uVar11) {
LAB_009a2590:
      uVar11 = puVar8[1];
      goto LAB_009a2594;
    }
    if (uVar11 != 0xfffffffffffffff8) {
      iVar14 = 1;
      puVar18 = (ulong *)0x0;
      do {
        if ((puVar18 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
          puVar18 = puVar8;
        }
        uVar1 = (int)uVar15 + iVar14;
        iVar14 = iVar14 + 1;
        uVar15 = (ulong)(uVar1 & uVar10 - 1);
        puVar8 = (ulong *)(lVar13 + uVar15 * 0x10);
        uVar11 = *(ulong *)(lVar13 + uVar15 * 0x10);
        if (uVar7 == uVar11) goto LAB_009a2590;
      } while (uVar11 != 0xfffffffffffffff8);
      if (puVar18 == (ulong *)0x0) {
        puVar18 = puVar8;
      }
    }
    iVar14 = (int)plVar16[1] + 1;
    if (uVar10 * 3 <= (uint)(iVar14 * 4)) goto LAB_009a2510;
    if (uVar10 >> 3 < (uVar10 - *(int *)((long)plVar16 + 0xc)) - iVar14) goto LAB_009a27e0;
    FUN_00981e7c(plVar16);
    lVar13 = *plVar16;
    if ((int)plVar16[2] == 0) goto LAB_009a28d0;
    uVar19 = (int)plVar16[2] - 1;
    uVar15 = (ulong)(uVar19 & uVar2);
    puVar8 = (ulong *)(lVar13 + uVar15 * 0x10);
    uVar11 = *(ulong *)(lVar13 + uVar15 * 0x10);
    if ((uVar7 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
      iVar14 = 1;
      puVar18 = (ulong *)0x0;
      do {
        if ((puVar18 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
          puVar18 = puVar8;
        }
        uVar10 = (int)uVar15 + iVar14;
        iVar14 = iVar14 + 1;
        uVar15 = (ulong)(uVar10 & uVar19);
        puVar8 = (ulong *)(lVar13 + uVar15 * 0x10);
        uVar11 = *(ulong *)(lVar13 + uVar15 * 0x10);
        if (uVar7 == uVar11) goto LAB_009a254c;
      } while (uVar11 != 0xfffffffffffffff8);
      goto LAB_009a28bc;
    }
    goto LAB_009a254c;
  }
  plVar16 = (long *)(*(long *)(param_1 + 0xd8) + 0x198);
  uVar10 = *(uint *)(*(long *)(param_1 + 0xd8) + 0x1a8);
  lVar13 = *plVar16;
  if (uVar10 != 0) goto LAB_009a256c;
LAB_009a2510:
  FUN_00981e7c(plVar16,uVar10 * 2);
  lVar13 = *plVar16;
  if ((int)plVar16[2] == 0) {
LAB_009a28d0:
    *(int *)(plVar16 + 1) = (int)plVar16[1] + 1;
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0x9a28e8);
    (*pcVar3)();
  }
  uVar10 = (int)plVar16[2] - 1;
  uVar11 = (ulong)(uVar10 & ((uint)(uVar7 >> 4) & 0xfffffff ^ uVar19 >> 9));
  puVar8 = (ulong *)(lVar13 + uVar11 * 0x10);
  uVar15 = *(ulong *)(lVar13 + uVar11 * 0x10);
  if ((uVar7 == uVar15) || (uVar15 == 0xfffffffffffffff8)) {
LAB_009a254c:
    iVar14 = (int)plVar16[1] + 1;
    puVar18 = puVar8;
  }
  else {
    iVar14 = 1;
    puVar18 = (ulong *)0x0;
    do {
      if ((puVar18 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
        puVar18 = puVar8;
      }
      uVar19 = (int)uVar11 + iVar14;
      iVar14 = iVar14 + 1;
      uVar11 = (ulong)(uVar19 & uVar10);
      puVar8 = (ulong *)(lVar13 + uVar11 * 0x10);
      uVar15 = *(ulong *)(lVar13 + uVar11 * 0x10);
      if (uVar7 == uVar15) goto LAB_009a254c;
    } while (uVar15 != 0xfffffffffffffff8);
LAB_009a28bc:
    if (puVar18 == (ulong *)0x0) goto LAB_009a254c;
    iVar14 = (int)plVar16[1] + 1;
  }
LAB_009a27e0:
  *(int *)(plVar16 + 1) = iVar14;
  if (*puVar18 != 0xfffffffffffffff8) {
    *(int *)((long)plVar16 + 0xc) = *(int *)((long)plVar16 + 0xc) + -1;
  }
  *puVar18 = uVar7;
  uVar11 = 0;
  puVar18[1] = 0;
LAB_009a2594:
  *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa8) + 0x30;
  lVar17 = *(long *)(param_1 + 0x58);
  lVar13 = (lVar17 + 0xfU & 0xfffffffffffffff0) - lVar17;
  if ((ulong)(*(long *)(param_1 + 0x60) - lVar17) < lVar13 + 0x30U) {
    uVar19 = *(uint *)(param_1 + 0x70);
    __size = 0x40000000000;
    if (uVar19 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar19 >> 7) & 0x3f);
    }
    pvVar9 = malloc(__size);
    if (pvVar9 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar19 = *(uint *)(param_1 + 0x70);
    }
    local_8 = pvVar9;
    if (*(uint *)(param_1 + 0x74) <= uVar19) {
      FUN_00ffe354(param_1 + 0x68,param_1 + 0x78,0,8);
      uVar19 = *(uint *)(param_1 + 0x70);
    }
    puVar18 = (ulong *)((long)pvVar9 + 0xfU & 0xfffffffffffffff0);
    *(void **)(*(long *)(param_1 + 0x68) + (ulong)uVar19 * 8) = local_8;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    *(size_t *)(param_1 + 0x60) = (long)pvVar9 + __size;
    *(ulong **)(param_1 + 0x58) = puVar18 + 6;
  }
  else {
    puVar18 = (ulong *)(lVar17 + lVar13);
    *(ulong **)(param_1 + 0x58) = puVar18 + 6;
  }
  *puVar18 = (ulong)puVar18 | 4;
  *(undefined4 *)(puVar18 + 3) = 0xffffffff;
  puVar8 = puVar18 + 1;
  *(undefined2 *)((long)puVar18 + 0x1c) = 0x1d;
  puVar18[1] = 0;
  *(undefined4 *)(puVar18 + 2) = 0;
  *(undefined4 *)((long)puVar18 + 0x14) = 0;
  *(undefined1 *)((long)puVar18 + 0x1e) = 0;
  puVar18[4] = 0;
  puVar18[5] = 0;
  FUN_0097fedc(param_1,puVar18,0x31,uVar11);
  FUN_009a1f44(param_1,puVar18,param_2 + 0x50);
  lVar13 = *(long *)(param_2 + 0x10);
  local_8._0_3_ = (uint3)(ushort)local_8;
  pcVar12 = *(char **)(lVar13 + (ulong)*(uint *)(lVar13 + 8) * -8);
  if (*pcVar12 != '\x0f') {
    pcVar12 = *(char **)(pcVar12 + (ulong)*(uint *)(pcVar12 + 8) * -8);
  }
  uVar6 = FUN_0099e4b0(param_1,pcVar12);
  FUN_0097e9e0(param_1,puVar8,0x58,&local_8,uVar6);
  local_8._0_3_ = (uint3)(ushort)local_8;
  FUN_0097e9e0(param_1,puVar8,0x59,&local_8,*(undefined4 *)(lVar13 + 4));
  pcVar12 = *(char **)(lVar13 + (ulong)*(uint *)(lVar13 + 8) * -8);
  if (((*pcVar12 == '\x13') && (*(int *)(pcVar12 + 0x18) != 0)) &&
     (uVar5 = FUN_0096a2a4(*(undefined8 *)(param_1 + 0xd0)), 3 < uVar5)) {
    local_8._0_3_ = (uint3)(ushort)local_8;
    pcVar12 = *(char **)(lVar13 + (ulong)*(uint *)(lVar13 + 8) * -8);
    if (*pcVar12 == '\x13') {
      uVar6 = *(undefined4 *)(pcVar12 + 0x18);
    }
    else {
      uVar6 = 0;
    }
    FUN_0097e9e0(param_1,puVar8,0x2136,&local_8,uVar6);
  }
  FUN_0096eab4(*(undefined8 *)(param_1 + 0xd0),*(undefined8 *)(param_1 + 0x50),uVar7,puVar18);
  return puVar18;
}

