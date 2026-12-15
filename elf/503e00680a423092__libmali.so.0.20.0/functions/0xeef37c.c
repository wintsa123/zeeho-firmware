// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00eef37c
// address: 0xeef37c
// body: available
// range: 0xeef37c-0xeef71b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00eef37c(long *param_1,void *param_2,size_t param_3)

{
  ulong __size;
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  void *pvVar6;
  size_t *__dest;
  long *plVar8;
  long *plVar7;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *__ptr;
  undefined8 *puVar13;
  long lVar14;
  size_t sVar15;
  size_t *psVar16;
  long lVar17;
  int iVar18;
  ulong uVar19;
  long lVar20;
  undefined4 local_20;
  
  lVar17 = *param_1;
  uVar4 = FUN_010054c4(lVar17 + 0xf8);
  lVar20 = *(long *)(lVar17 + 0xf8);
  lVar11 = *(long *)(lVar20 + (uVar4 & 0xffffffff) * 8);
  if ((lVar11 != 0) && (lVar11 != -8)) {
    return lVar11 + 8;
  }
  if (lVar11 == -8) {
    *(int *)(lVar17 + 0x108) = *(int *)(lVar17 + 0x108) + -1;
  }
  lVar11 = param_3 + 0x19;
  *(long *)(lVar17 + 0x160) = lVar11 + *(long *)(lVar17 + 0x160);
  lVar14 = *(long *)(lVar17 + 0x110);
  lVar5 = (lVar14 + 7U & 0xfffffffffffffff8) - lVar14;
  if ((ulong)(*(long *)(lVar17 + 0x118) - lVar14) < (ulong)(lVar5 + lVar11)) {
    __size = param_3 + 0x20;
    if (__size < 0x1001) {
      uVar10 = *(uint *)(lVar17 + 0x128);
      sVar15 = 0x40000000000;
      if (uVar10 >> 7 < 0x1e) {
        sVar15 = 0x1000L << ((ulong)(uVar10 >> 7) & 0x3f);
      }
      pvVar6 = malloc(sVar15);
      if (pvVar6 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar10 = *(uint *)(lVar17 + 0x128);
      }
      if (*(uint *)(lVar17 + 300) <= uVar10) {
        FUN_00ffe354(lVar17 + 0x120,lVar17 + 0x130,0,8);
        uVar10 = *(uint *)(lVar17 + 0x128);
      }
      psVar16 = (size_t *)((long)pvVar6 + 7U & 0xfffffffffffffff8);
      *(void **)(*(long *)(lVar17 + 0x120) + (ulong)uVar10 * 8) = pvVar6;
      *(int *)(lVar17 + 0x128) = *(int *)(lVar17 + 0x128) + 1;
      *(size_t *)(lVar17 + 0x118) = (long)pvVar6 + sVar15;
      *(long *)(lVar17 + 0x110) = (long)psVar16 + lVar11;
    }
    else {
      pvVar6 = malloc(__size);
      if (pvVar6 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      uVar19 = (ulong)*(uint *)(lVar17 + 0x158);
      if (*(uint *)(lVar17 + 0x158) < *(uint *)(lVar17 + 0x15c)) {
        puVar12 = *(undefined8 **)(lVar17 + 0x150);
      }
      else {
        uVar1 = (ulong)*(uint *)(lVar17 + 0x15c) + 2;
        uVar9 = uVar1 | uVar1 >> 1;
        uVar9 = uVar9 | uVar9 >> 2;
        uVar9 = uVar9 | uVar9 >> 4;
        uVar9 = uVar9 | uVar9 >> 8;
        uVar1 = (uVar9 | uVar9 >> 0x10 | uVar1 >> 0x20) + 1;
        if (uVar1 < 0x100000000) {
          sVar15 = uVar1 * 0x10;
          local_20 = (undefined4)uVar1;
        }
        else {
          local_20 = 0xffffffff;
          sVar15 = 0xffffffff0;
        }
        puVar12 = malloc(sVar15);
        if (puVar12 == (undefined8 *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar19 = (ulong)*(uint *)(lVar17 + 0x158);
        }
        __ptr = *(undefined8 **)(lVar17 + 0x150);
        puVar2 = __ptr + uVar19 * 2;
        if (__ptr != puVar2) {
          puVar13 = puVar12;
          do {
            if (puVar13 != (undefined8 *)0x0) {
              uVar3 = __ptr[1];
              *puVar13 = *__ptr;
              puVar13[1] = uVar3;
            }
            __ptr = __ptr + 2;
            puVar13 = puVar13 + 2;
          } while (puVar2 != __ptr);
          __ptr = *(undefined8 **)(lVar17 + 0x150);
        }
        if (__ptr != (undefined8 *)(lVar17 + 0x160)) {
          free(__ptr);
        }
        uVar19 = (ulong)*(uint *)(lVar17 + 0x158);
        *(undefined8 **)(lVar17 + 0x150) = puVar12;
        *(undefined4 *)(lVar17 + 0x15c) = local_20;
      }
      iVar18 = (int)uVar19;
      if (puVar12 + uVar19 * 2 != (undefined8 *)0x0) {
        puVar12[uVar19 * 2] = pvVar6;
        (puVar12 + uVar19 * 2)[1] = __size;
        iVar18 = *(int *)(lVar17 + 0x158);
      }
      psVar16 = (size_t *)((long)pvVar6 + 7U & 0xfffffffffffffff8);
      *(int *)(lVar17 + 0x158) = iVar18 + 1;
    }
  }
  else {
    psVar16 = (size_t *)(lVar14 + lVar5);
    *(long *)(lVar17 + 0x110) = (long)psVar16 + lVar11;
  }
  if (psVar16 != (size_t *)0x0) {
    *psVar16 = param_3;
    *(undefined1 *)(psVar16 + 1) = 0;
    *(undefined1 *)((long)psVar16 + 9) = 0;
    *(undefined2 *)((long)psVar16 + 10) = 0;
    *(undefined4 *)((long)psVar16 + 0xc) = 0;
    psVar16[2] = 0;
  }
  __dest = psVar16 + 3;
  if (param_3 != 0) {
    __dest = memcpy(__dest,param_2,param_3);
  }
  *(undefined1 *)((long)__dest + param_3) = 0;
  *(size_t **)(lVar20 + (uVar4 & 0xffffffff) * 8) = psVar16;
  *(int *)(lVar17 + 0x104) = *(int *)(lVar17 + 0x104) + 1;
  uVar4 = FUN_01005994(lVar17 + 0xf8,uVar4 & 0xffffffff);
  lVar11 = *(long *)(*(long *)(lVar17 + 0xf8) + (uVar4 & 0xffffffff) * 8);
  if ((lVar11 == 0) || (lVar11 == -8)) {
    plVar7 = (long *)(*(long *)(lVar17 + 0xf8) + (uVar4 & 0xffffffff) * 8 + 8);
    do {
      do {
        plVar8 = plVar7 + 1;
        lVar11 = *plVar7;
        plVar7 = plVar8;
      } while (lVar11 == 0);
    } while (lVar11 == -8);
  }
  *(long *)(lVar11 + 0x10) = lVar11;
  return lVar11 + 8;
}

