// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00b70a28
// address: 0xb70a28
// body: available
// range: 0xb70a28-0xb70fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb70d98 to 0x209260 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b70a28(long *param_1,long param_2)

{
  long *plVar1;
  short *psVar2;
  ushort uVar3;
  uint uVar4;
  long lVar5;
  code *pcVar6;
  ushort *puVar7;
  ulong uVar8;
  void *pvVar9;
  uint uVar10;
  long *plVar11;
  long lVar12;
  size_t __size;
  ulong uVar13;
  ushort *puVar14;
  uint uVar15;
  void *__s;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  uint uVar19;
  
  lVar18 = *(long *)(param_2 + 0x38);
  if (*(char *)(lVar18 + 0x70) == '\0') {
    return;
  }
  uVar19 = (int)param_1[3] + 0x3fU >> 6;
  if (uVar19 == 0) {
LAB_00b70a94:
    puVar7 = (ushort *)FUN_00a81654(*(undefined8 *)(param_2 + 0x28));
    if (puVar7 != (ushort *)0x0) {
      uVar3 = *puVar7;
      while (uVar3 != 0) {
        lVar12 = *param_1;
        if (lVar12 == 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0xb70bf4);
          (*pcVar6)();
        }
        uVar19 = *(uint *)(*(long *)(lVar12 + 8) + (ulong)uVar3 * 0x18 + 0x10);
        lVar5 = (ulong)(uVar19 >> 4) * 2;
        psVar2 = (short *)(*(long *)(lVar12 + 0x38) + lVar5);
        uVar3 = *(short *)(*(long *)(lVar12 + 0x38) + lVar5) + uVar3 * ((ushort)uVar19 & 0xf);
        do {
          psVar2 = psVar2 + 1;
          if (psVar2 == (short *)0x0) break;
          *(ulong *)(param_1[1] + (ulong)(uVar3 >> 6) * 8) =
               *(ulong *)(param_1[1] + (ulong)(uVar3 >> 6) * 8) | 1L << (uVar3 & 0x3f);
          uVar3 = *psVar2 + uVar3;
        } while (*psVar2 != 0);
        puVar7 = puVar7 + 1;
        if (puVar7 == (ushort *)0x0) break;
        uVar3 = *puVar7;
      }
    }
    puVar14 = *(ushort **)(lVar18 + 0x60);
    puVar7 = *(ushort **)(lVar18 + 0x58);
    do {
      if (puVar14 == puVar7) {
        return;
      }
      lVar18 = *param_1;
      if (lVar18 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0xb70bfc);
        (*pcVar6)();
      }
      uVar19 = *(uint *)(*(long *)(lVar18 + 8) + (ulong)*puVar7 * 0x18 + 0x10);
      lVar12 = (ulong)(uVar19 >> 4) * 2;
      psVar2 = (short *)(*(long *)(lVar18 + 0x38) + lVar12);
      uVar3 = *(short *)(*(long *)(lVar18 + 0x38) + lVar12) + *puVar7 * ((ushort)uVar19 & 0xf);
      do {
        psVar2 = psVar2 + 1;
        if (psVar2 == (short *)0x0) break;
        *(ulong *)(param_1[1] + (ulong)(uVar3 >> 6) * 8) =
             *(ulong *)(param_1[1] + (ulong)(uVar3 >> 6) * 8) &
             (1L << (uVar3 & 0x3f) ^ 0xffffffffffffffffU);
        uVar3 = *psVar2 + uVar3;
      } while (*psVar2 != 0);
      puVar7 = puVar7 + 6;
    } while( true );
  }
  plVar11 = (long *)param_1[1];
  if (*plVar11 == 0) {
    plVar1 = plVar11 + (ulong)(uVar19 - 1) + 1;
    do {
      plVar11 = plVar11 + 1;
      if (plVar11 == plVar1) goto LAB_00b70a94;
    } while (*plVar11 == 0);
  }
  lVar12 = *param_1;
  uVar19 = *(uint *)(lVar12 + 0x2c);
  if ((ulong)uVar19 == 0) {
    uVar15 = 0;
    __s = (void *)0x0;
    uVar17 = 0;
  }
  else {
    uVar15 = uVar19 + 0x3f >> 6;
    uVar16 = (ulong)uVar15;
    __size = uVar16 << 3;
    __s = realloc((void *)0x0,__size);
    if (__s == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    if (uVar15 != 0) {
      memset(__s,0,__size);
      memset(__s,0,__size);
    }
    uVar17 = uVar16;
    if ((uVar19 != 0) && (uVar17 = 0, uVar15 != 0)) {
      memset(__s,0,__size);
      uVar17 = uVar16;
    }
  }
  puVar7 = (ushort *)FUN_00a81654(*(undefined8 *)(param_2 + 0x28));
  if (puVar7 != (ushort *)0x0) {
    uVar3 = *puVar7;
    while (uVar3 != 0) {
      uVar10 = *(uint *)(*(long *)(lVar12 + 8) + (ulong)uVar3 * 0x18 + 0x10);
      lVar5 = (ulong)(uVar10 >> 4) * 2;
      psVar2 = (short *)(*(long *)(lVar12 + 0x38) + lVar5);
      uVar3 = *(short *)(*(long *)(lVar12 + 0x38) + lVar5) + uVar3 * ((ushort)uVar10 & 0xf);
      do {
        psVar2 = psVar2 + 1;
        if (psVar2 == (short *)0x0) break;
        *(ulong *)((long)__s + (ulong)(uVar3 >> 6) * 8) =
             *(ulong *)((long)__s + (ulong)(uVar3 >> 6) * 8) | 1L << (uVar3 & 0x3f);
        uVar3 = *psVar2 + uVar3;
      } while (*psVar2 != 0);
      puVar7 = puVar7 + 1;
      if (puVar7 == (ushort *)0x0) break;
      uVar3 = *puVar7;
    }
  }
  puVar14 = *(ushort **)(lVar18 + 0x60);
  for (puVar7 = *(ushort **)(lVar18 + 0x58); puVar7 != puVar14; puVar7 = puVar7 + 6) {
    uVar10 = *(uint *)(*(long *)(lVar12 + 8) + (ulong)*puVar7 * 0x18 + 0x10);
    lVar18 = (ulong)(uVar10 >> 4) * 2;
    psVar2 = (short *)(*(long *)(lVar12 + 0x38) + lVar18);
    uVar3 = *(short *)(*(long *)(lVar12 + 0x38) + lVar18) + *puVar7 * ((ushort)uVar10 & 0xf);
    do {
      psVar2 = psVar2 + 1;
      if (psVar2 == (short *)0x0) break;
      *(ulong *)((long)__s + (ulong)(uVar3 >> 6) * 8) =
           *(ulong *)((long)__s + (ulong)(uVar3 >> 6) * 8) &
           (1L << (uVar3 & 0x3f) ^ 0xffffffffffffffffU);
      uVar3 = *psVar2 + uVar3;
    } while (*psVar2 != 0);
  }
  uVar10 = *(uint *)(param_1 + 3);
  if (uVar19 <= uVar10) goto LAB_00b70d50;
  uVar16 = param_1[2];
  if (uVar16 * 0x40 < (ulong)uVar19) {
    uVar8 = uVar17;
    if (uVar17 < uVar16 * 2) {
      uVar8 = uVar16 * 2;
    }
    pvVar9 = realloc((void *)param_1[1],uVar8 << 3);
    if (pvVar9 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    param_1[1] = (long)pvVar9;
    param_1[2] = uVar8;
    uVar10 = *(uint *)(param_1 + 3);
    uVar4 = uVar10 + 0x3f >> 6;
    uVar13 = (ulong)uVar4;
    if ((uVar13 < uVar8) && (uVar8 - uVar13 != 0)) {
      memset((void *)((long)pvVar9 + uVar13 * 8),0,(uVar8 - uVar13) * 8);
      uVar10 = *(uint *)(param_1 + 3);
      pvVar9 = (void *)param_1[1];
    }
    if ((uVar10 & 0x3f) != 0) {
      uVar4 = uVar4 - 1;
      *(ulong *)((long)pvVar9 + (ulong)uVar4 * 8) =
           *(ulong *)((long)pvVar9 + (ulong)uVar4 * 8) &
           (-1L << (uVar10 & 0x3f) ^ 0xffffffffffffffffU);
      pvVar9 = (void *)param_1[1];
    }
    lVar18 = param_1[2] - (uVar16 & 0xffffffff);
    if (lVar18 != 0) {
      memset((void *)((long)pvVar9 + (uVar16 & 0xffffffff) * 8),0,lVar18 * 8);
    }
    uVar10 = *(uint *)(param_1 + 3);
    if (uVar10 < uVar19) {
      uVar16 = param_1[2];
      goto LAB_00b70e00;
    }
  }
  else {
LAB_00b70e00:
    uVar4 = uVar10 + 0x3f >> 6;
    uVar8 = (ulong)uVar4;
    if (uVar8 < uVar16) {
      if (uVar16 - uVar8 != 0) {
        memset((void *)(param_1[1] + uVar8 * 8),0,(uVar16 - uVar8) * 8);
        uVar10 = *(uint *)(param_1 + 3);
      }
    }
    if ((uVar10 & 0x3f) != 0) {
      uVar4 = uVar4 - 1;
      *(ulong *)(param_1[1] + (ulong)uVar4 * 8) =
           *(ulong *)(param_1[1] + (ulong)uVar4 * 8) &
           (-1L << (uVar10 & 0x3f) ^ 0xffffffffffffffffU);
      uVar10 = *(uint *)(param_1 + 3);
    }
  }
  *(uint *)(param_1 + 3) = uVar19;
  if (uVar19 < uVar10) {
    if (uVar17 < (ulong)param_1[2]) {
      lVar18 = param_1[2] - uVar17;
      if (lVar18 != 0) {
        memset((void *)(param_1[1] + uVar17 * 8),0,lVar18 * 8);
        uVar19 = *(uint *)(param_1 + 3);
      }
    }
    if ((uVar19 & 0x3f) != 0) {
      *(ulong *)(param_1[1] + (ulong)(uVar15 - 1) * 8) =
           *(ulong *)(param_1[1] + (ulong)(uVar15 - 1) * 8) &
           (-1L << (uVar19 & 0x3f) ^ 0xffffffffffffffffU);
    }
  }
LAB_00b70d50:
  if (uVar17 != 0) {
    lVar18 = 0;
    do {
      *(ulong *)(param_1[1] + lVar18) =
           *(ulong *)(param_1[1] + lVar18) | *(ulong *)((long)__s + lVar18);
      lVar18 = lVar18 + 8;
    } while (lVar18 != uVar17 * 8);
  }
  free(__s);
  return;
}

