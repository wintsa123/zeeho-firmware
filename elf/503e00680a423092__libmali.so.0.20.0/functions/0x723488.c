// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00723488
// address: 0x723488
// body: available
// range: 0x723488-0x72389f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00723488(long *param_1,int param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  code *pcVar7;
  char cVar8;
  uint uVar9;
  undefined8 *puVar10;
  long lVar11;
  long *__src;
  ulong uVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  int local_50;
  undefined1 local_32;
  byte local_31;
  uint local_30;
  uint local_2c;
  long local_28;
  undefined8 local_20;
  undefined2 local_18;
  undefined2 local_16;
  undefined1 local_14;
  undefined8 local_10;
  undefined2 local_8;
  undefined2 local_6;
  undefined1 local_4;
  
  uVar9 = param_2 - 1U | param_2 - 1U >> 1;
  uVar9 = uVar9 | uVar9 >> 2;
  uVar9 = uVar9 | uVar9 >> 4;
  uVar9 = uVar9 | uVar9 >> 8;
  uVar3 = *(uint *)(param_1 + 2);
  plVar16 = (long *)*param_1;
  uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
  if (uVar9 < 0x40) {
    uVar9 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar9;
  puVar10 = operator_new((ulong)uVar9 * 0x28);
  *param_1 = (long)puVar10;
  if (plVar16 == (long *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    puVar2 = puVar10 + (ulong)*(uint *)(param_1 + 2) * 5;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    for (; puVar10 != puVar2; puVar10 = puVar10 + 5) {
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = 0;
        puVar10[1] = 0;
      }
    }
  }
  else {
    puVar2 = puVar10 + (ulong)*(uint *)(param_1 + 2) * 5;
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    for (; puVar10 != puVar2; puVar10 = puVar10 + 5) {
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = 0;
        puVar10[1] = 0;
      }
    }
    plVar19 = plVar16 + 4;
    if (plVar16 != plVar16 + (ulong)uVar3 * 5) {
      plVar18 = plVar16;
LAB_00723574:
      bVar4 = *(byte *)((long)plVar18 + 0xc);
      if ((bVar4 != 0) || (*plVar18 != 0)) {
        iVar6 = (int)param_1[2];
        lVar17 = *param_1;
joined_r0x00723584:
        if (iVar6 == 0) {
          uRam0000000000000000 = (undefined5)*plVar18;
          uRam0000000000000005 = (undefined3)*(undefined8 *)((long)plVar18 + 5);
          _DAT_00000008 = (undefined5)((ulong)*(undefined8 *)((long)plVar18 + 5) >> 0x18);
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0x7235a0);
          (*pcVar7)();
        }
        local_31 = bVar4 ^ 1;
        local_20 = 0;
        local_18 = 0;
        local_16 = 0;
        local_14 = 0;
        local_10 = 0;
        local_8 = 0;
        local_6 = 0xffff;
        local_4 = 0;
        if (bVar4 == 0) {
          if (*plVar18 == 0) {
            local_32 = 1;
            local_28 = *plVar18;
          }
          else {
            local_32 = 0;
            local_28 = *plVar18;
          }
        }
        else {
          local_32 = 0;
          local_28 = *plVar18;
        }
        plVar13 = (long *)0x0;
        local_2c = (uint)*(ushort *)(plVar18 + 1);
        local_30 = (uint)*(ushort *)((long)plVar18 + 10);
        local_50 = 1;
        uVar9 = FUN_0072254c(&local_31,&local_32,&local_28,&local_2c,&local_30);
        cVar5 = *(char *)((long)plVar18 + 0xc);
LAB_00723668:
        uVar9 = iVar6 - 1U & uVar9;
        lVar11 = (ulong)uVar9 * 0x28;
        plVar14 = (long *)(lVar17 + lVar11);
        if (*(char *)((long)plVar14 + 0xc) == cVar5) {
          if (cVar5 == '\0') {
            if (*plVar18 != 0) {
              lVar11 = *(long *)(lVar17 + lVar11);
              if (lVar11 == 0) goto LAB_00723680;
              goto LAB_00723774;
            }
            if (*(long *)(lVar17 + lVar11) == 0) goto LAB_0072377c;
            cVar8 = FUN_0072230c(plVar14,&local_20);
            goto joined_r0x00723800;
          }
          lVar11 = *(long *)(lVar17 + lVar11);
LAB_00723774:
          if (*plVar18 == lVar11) {
LAB_0072377c:
            if ((int)plVar18[1] != (int)plVar14[1]) goto LAB_00723680;
            goto LAB_007236a4;
          }
        }
LAB_00723680:
        cVar8 = FUN_0072230c(plVar14,&local_20);
joined_r0x00723800:
        if (cVar8 != '\0') goto LAB_0072369c;
        cVar8 = FUN_0072230c(plVar14,&local_10);
        if ((cVar8 != '\0') && (plVar13 == (long *)0x0)) {
          plVar13 = plVar14;
        }
        uVar9 = local_50 + uVar9;
        local_50 = local_50 + 1;
        goto LAB_00723668;
      }
      if (((int)plVar18[1] != 0) && ((int)plVar18[1] != -0x10000)) {
        iVar6 = (int)param_1[2];
        lVar17 = *param_1;
        goto joined_r0x00723584;
      }
      goto LAB_007236f4;
    }
LAB_00723704:
    operator_delete(plVar16);
  }
  return;
LAB_0072369c:
  if (plVar13 == (long *)0x0) {
    plVar13 = plVar14;
  }
  plVar14 = plVar13;
LAB_007236a4:
  plVar13 = plVar14 + 4;
  *plVar14 = *plVar18;
  plVar1 = plVar14 + 2;
  *(undefined8 *)((long)plVar14 + 5) = *(undefined8 *)((long)plVar18 + 5);
  plVar14[2] = (long)plVar13;
  *(undefined4 *)(plVar14 + 3) = 0;
  *(undefined4 *)((long)plVar14 + 0x1c) = 2;
  uVar9 = *(uint *)(plVar18 + 3);
  if ((uVar9 == 0) || (plVar1 == plVar18 + 2)) {
    plVar15 = plVar19;
  }
  else {
    plVar15 = (long *)plVar18[2];
    if (plVar15 == plVar19) {
      uVar12 = (ulong)uVar9;
      __src = plVar19;
      if (2 < uVar12) {
        FUN_00ffe354(plVar1,plVar13,uVar12,4);
        __src = (long *)plVar18[2];
        plVar13 = (long *)plVar14[2];
        uVar12 = (ulong)*(uint *)(plVar18 + 3);
      }
      if (uVar12 != 0) {
        memcpy(plVar13,__src,uVar12 << 2);
      }
      *(uint *)(plVar14 + 3) = uVar9;
      *(undefined4 *)(plVar18 + 3) = 0;
    }
    else {
      *plVar1 = (long)plVar15;
      *(int *)(plVar14 + 3) = (int)plVar18[3];
      *(undefined4 *)((long)plVar14 + 0x1c) = *(undefined4 *)((long)plVar18 + 0x1c);
      plVar18[2] = (long)plVar19;
      *(undefined4 *)((long)plVar18 + 0x1c) = 0;
      *(undefined4 *)(plVar18 + 3) = 0;
      plVar15 = plVar19;
    }
  }
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  if ((long *)plVar18[2] != plVar15) {
    free((long *)plVar18[2]);
  }
LAB_007236f4:
  plVar18 = plVar18 + 5;
  plVar19 = plVar19 + 5;
  if (plVar16 + (ulong)uVar3 * 5 == plVar18) goto LAB_00723704;
  goto LAB_00723574;
}

