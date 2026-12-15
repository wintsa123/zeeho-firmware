// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_003666bc
// address: 0x3666bc
// body: available
// range: 0x3666bc-0x3666bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003666bc(long param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  int iVar6;
  void *__s;
  long lVar7;
  char *pcVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  undefined8 *puVar14;
  long *plVar15;
  size_t __n;
  long *plVar16;
  long lVar17;
  ulong uVar18;
  long *plVar19;
  long *plStack_10;
  
  if ((ulong)param_2[2] < 2) {
    return 0;
  }
  param_1 = param_1 + 0x84ed0;
  __n = param_2[2] * 0x28;
  __s = (void *)FUN_003a4440(param_1,__n);
  if (__s == (void *)0x0) {
    return 2;
  }
  memset(__s,0,__n);
  uVar11 = param_2[1];
  uVar18 = uVar11 & 0xffffffff;
  if ((int)uVar11 == 0) {
    puVar10 = (undefined8 *)FUN_003a4440(param_1,uVar11 << 5);
    if (puVar10 == (undefined8 *)0x0) {
      return 2;
    }
    goto LAB_0036683c;
  }
  plVar19 = (long *)0x0;
  plStack_10 = (long *)0x0;
  plVar16 = (long *)0x0;
  do {
    while( true ) {
      uVar3 = (int)uVar18 - 1;
      uVar18 = (ulong)uVar3;
      lVar17 = uVar18 * 0x28;
      plVar13 = (long *)((long)__s + lVar17);
      lVar7 = *(long *)(*param_2 + uVar18 * 0x20);
      *(uint *)(plVar13 + 3) = uVar3;
      iVar6 = *(int *)(lVar7 + 0x5c);
      *(int *)((long)plVar13 + 0x1c) = iVar6;
      lVar12 = *(long *)(lVar7 + 0x50);
      plVar13[2] = lVar12;
      pcVar8 = *(char **)(lVar7 + 0x50);
      plVar4 = plVar19;
      plVar5 = plStack_10;
      if (((*pcVar8 == 'g') && (pcVar8[1] == 'l')) && (pcVar8[2] == '_')) break;
      if (iVar6 == -1) {
        plVar5 = plVar13;
        if (plStack_10 != (long *)0x0) {
          plVar5 = plStack_10;
          plVar15 = (long *)0x0;
          while( true ) {
            plVar9 = plVar5;
            iVar6 = FUN_0053e6a0(plVar9[2],lVar12,0x400);
            if (-1 < iVar6) break;
            if ((long *)*plVar9 == (long *)0x0) {
              *plVar9 = (long)plVar13;
              plVar13[1] = (long)plVar9;
              plVar13 = plVar16;
              goto joined_r0x003669c4;
            }
            lVar12 = plVar13[2];
            plVar5 = (long *)*plVar9;
            plVar15 = plVar9;
          }
          if (plVar15 == (long *)0x0) {
            plStack_10 = plVar13;
          }
          else {
            *plVar15 = (long)plVar13;
            plVar13[1] = (long)plVar15;
          }
          *(long **)((long)__s + lVar17) = plVar9;
          plVar9[1] = (long)plVar13;
          plVar5 = plStack_10;
        }
      }
      else {
        plVar4 = plVar13;
        if (plVar19 != (long *)0x0) {
          plVar4 = plVar19;
          plVar15 = (long *)0x0;
          while (plVar9 = plVar4, *(int *)((long)plVar9 + 0x1c) - iVar6 < 0) {
            if ((long *)*plVar9 == (long *)0x0) {
              *plVar9 = (long)plVar13;
              plVar13[1] = (long)plVar9;
              plVar4 = plVar19;
              goto joined_r0x003667a8;
            }
            plVar4 = (long *)*plVar9;
            plVar15 = plVar9;
          }
          if (plVar15 == (long *)0x0) {
            plVar19 = plVar13;
          }
          else {
            *plVar15 = (long)plVar13;
            plVar13[1] = (long)plVar15;
          }
          *(long **)((long)__s + lVar17) = plVar9;
          plVar9[1] = (long)plVar13;
          plVar4 = plVar19;
        }
      }
joined_r0x003667a8:
      plStack_10 = plVar5;
      plVar19 = plVar4;
      if (uVar3 == 0) goto LAB_003667ac;
    }
    if (plVar16 != (long *)0x0) {
      plVar16[1] = (long)plVar13;
      *(long **)((long)__s + lVar17) = plVar16;
      plVar16 = plVar13;
      goto joined_r0x003667a8;
    }
joined_r0x003669c4:
    plVar16 = plVar13;
  } while (uVar3 != 0);
LAB_003667ac:
  if (plStack_10 == (long *)0x0) {
    if (plVar16 == (long *)0x0) goto LAB_003667f8;
    if (plVar19 != (long *)0x0) goto LAB_003667dc;
    puVar10 = (undefined8 *)FUN_003a4440(param_1,param_2[1] << 5);
    if (puVar10 == (undefined8 *)0x0) {
      return 2;
    }
  }
  else {
    if (plVar19 != (long *)0x0) {
      for (plVar13 = plVar19; (long *)*plVar13 != (long *)0x0; plVar13 = (long *)*plVar13) {
      }
      *plVar13 = (long)plStack_10;
      plStack_10[1] = (long)plVar13;
      plStack_10 = plVar19;
    }
    plVar19 = plStack_10;
    if (plVar16 != (long *)0x0) {
LAB_003667dc:
      for (plVar13 = plVar19; (long *)*plVar13 != (long *)0x0; plVar13 = (long *)*plVar13) {
      }
      *plVar13 = (long)plVar16;
      plVar16[1] = (long)plVar13;
    }
LAB_003667f8:
    plVar16 = plVar19;
    puVar10 = (undefined8 *)FUN_003a4440(param_1,param_2[1] << 5);
    if (puVar10 == (undefined8 *)0x0) {
      return 2;
    }
    if (plVar16 == (long *)0x0) goto LAB_0036683c;
  }
  puVar14 = puVar10;
  do {
    puVar1 = (undefined8 *)(*param_2 + (ulong)*(uint *)(plVar16 + 3) * 0x20);
    uVar2 = puVar1[1];
    *puVar14 = *puVar1;
    puVar14[1] = uVar2;
    uVar2 = puVar1[3];
    puVar14[2] = puVar1[2];
    puVar14[3] = uVar2;
    plVar16 = (long *)*plVar16;
    puVar14 = puVar14 + 4;
  } while (plVar16 != (long *)0x0);
LAB_0036683c:
  *param_2 = (long)puVar10;
  return 0;
}

