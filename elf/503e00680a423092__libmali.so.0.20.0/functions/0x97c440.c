// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0097c440
// address: 0x97c440
// body: available
// range: 0x97c440-0x97c853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0097c440(long *param_1,undefined8 param_2,void *param_3,size_t param_4)

{
  ulong __size;
  ulong uVar1;
  long *plVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  size_t *__dest;
  undefined8 uVar8;
  ulong uVar9;
  uint uVar10;
  long *plVar11;
  long *__ptr;
  long *plVar12;
  long lVar13;
  size_t *psVar14;
  long *plVar15;
  long lVar16;
  int iVar17;
  size_t sVar18;
  ulong uVar19;
  undefined4 local_70;
  
  uVar4 = FUN_010054c4(param_1,param_3,param_4);
  lVar16 = *param_1;
  lVar5 = *(long *)(lVar16 + (uVar4 & 0xffffffff) * 8);
  if ((lVar5 != 0) && (lVar5 != -8)) {
    return lVar5;
  }
  if (lVar5 == -8) {
    *(int *)(param_1 + 2) = (int)param_1[2] + -1;
  }
  plVar15 = (long *)param_1[3];
  lVar5 = param_4 + 0x19;
  lVar13 = *plVar15;
  lVar6 = (lVar13 + 7U & 0xfffffffffffffff8) - lVar13;
  plVar15[10] = plVar15[10] + lVar5;
  if ((ulong)(plVar15[1] - lVar13) < (ulong)(lVar6 + lVar5)) {
    __size = param_4 + 0x20;
    if (__size < 0x1001) {
      uVar10 = *(uint *)(plVar15 + 3);
      sVar18 = 0x40000000000;
      if (uVar10 >> 7 < 0x1e) {
        sVar18 = 0x1000L << ((ulong)(uVar10 >> 7) & 0x3f);
      }
      pvVar7 = malloc(sVar18);
      if (pvVar7 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar10 = *(uint *)(plVar15 + 3);
      }
      if (*(uint *)((long)plVar15 + 0x1c) <= uVar10) {
        FUN_00ffe354(plVar15 + 2,plVar15 + 4,0,8);
        uVar10 = *(uint *)(plVar15 + 3);
      }
      psVar14 = (size_t *)((long)pvVar7 + 7U & 0xfffffffffffffff8);
      *(void **)(plVar15[2] + (ulong)uVar10 * 8) = pvVar7;
      plVar15[1] = (long)pvVar7 + sVar18;
      *plVar15 = (long)psVar14 + lVar5;
      *(int *)(plVar15 + 3) = (int)plVar15[3] + 1;
    }
    else {
      pvVar7 = malloc(__size);
      if (pvVar7 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      uVar19 = (ulong)*(uint *)(plVar15 + 9);
      if (*(uint *)(plVar15 + 9) < *(uint *)((long)plVar15 + 0x4c)) {
        plVar11 = (long *)plVar15[8];
      }
      else {
        uVar1 = (ulong)*(uint *)((long)plVar15 + 0x4c) + 2;
        uVar9 = uVar1 | uVar1 >> 1;
        uVar9 = uVar9 | uVar9 >> 2;
        uVar9 = uVar9 | uVar9 >> 4;
        uVar9 = uVar9 | uVar9 >> 8;
        uVar1 = (uVar9 | uVar9 >> 0x10 | uVar1 >> 0x20) + 1;
        if (uVar1 < 0x100000000) {
          sVar18 = uVar1 * 0x10;
          local_70 = (undefined4)uVar1;
        }
        else {
          local_70 = 0xffffffff;
          sVar18 = 0xffffffff0;
        }
        plVar11 = malloc(sVar18);
        if (plVar11 == (long *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar19 = (ulong)*(uint *)(plVar15 + 9);
        }
        __ptr = (long *)plVar15[8];
        plVar2 = __ptr + uVar19 * 2;
        if (__ptr != plVar2) {
          plVar12 = plVar11;
          do {
            if (plVar12 != (long *)0x0) {
              lVar5 = __ptr[1];
              *plVar12 = *__ptr;
              plVar12[1] = lVar5;
            }
            __ptr = __ptr + 2;
            plVar12 = plVar12 + 2;
          } while (plVar2 != __ptr);
          __ptr = (long *)plVar15[8];
        }
        if (__ptr != plVar15 + 10) {
          free(__ptr);
        }
        uVar19 = (ulong)*(uint *)(plVar15 + 9);
        plVar15[8] = (long)plVar11;
        *(undefined4 *)((long)plVar15 + 0x4c) = local_70;
      }
      iVar17 = (int)uVar19;
      if (plVar11 + uVar19 * 2 != (long *)0x0) {
        plVar11[uVar19 * 2] = (long)pvVar7;
        (plVar11 + uVar19 * 2)[1] = __size;
        iVar17 = (int)plVar15[9];
      }
      psVar14 = (size_t *)((long)pvVar7 + 7U & 0xfffffffffffffff8);
      *(int *)(plVar15 + 9) = iVar17 + 1;
    }
  }
  else {
    psVar14 = (size_t *)(lVar13 + lVar6);
    *plVar15 = (long)psVar14 + lVar5;
  }
  if (psVar14 != (size_t *)0x0) {
    *psVar14 = param_4;
    psVar14[1] = 0;
    psVar14[2] = 0;
  }
  __dest = psVar14 + 3;
  if (param_4 != 0) {
    __dest = memcpy(__dest,param_3,param_4);
  }
  *(undefined1 *)((long)__dest + param_4) = 0;
  *(size_t **)(lVar16 + (uVar4 & 0xffffffff) * 8) = psVar14;
  *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
  uVar4 = FUN_01005994(param_1,uVar4 & 0xffffffff);
  plVar15 = (long *)(*param_1 + (uVar4 & 0xffffffff) * 8);
  lVar5 = *(long *)(*param_1 + (uVar4 & 0xffffffff) * 8);
  plVar11 = plVar15;
  if (lVar5 == 0) goto LAB_0097c648;
  bVar3 = lVar5 == -8;
  do {
    plVar11 = plVar15;
    if (!bVar3) {
      *(undefined4 *)(lVar5 + 0x14) = 0xffffffff;
      *(int *)(lVar5 + 0x10) = (int)param_1[6];
      if ((char)param_1[7] == '\0') {
        *(undefined8 *)(lVar5 + 8) = 0;
      }
      else {
        uVar8 = FUN_009516e4(param_2);
        *(undefined8 *)(lVar5 + 8) = uVar8;
      }
      *(int *)(param_1 + 6) = (int)param_1[6] + (int)param_4 + 1;
      return *plVar15;
    }
LAB_0097c648:
    do {
      plVar15 = plVar11 + 1;
      lVar5 = *plVar15;
      bVar3 = lVar5 == -8;
      if (lVar5 != 0) break;
      plVar15 = plVar11 + 2;
      lVar5 = *plVar15;
      bVar3 = lVar5 == -8;
      plVar11 = plVar15;
    } while (lVar5 == 0);
  } while( true );
}

