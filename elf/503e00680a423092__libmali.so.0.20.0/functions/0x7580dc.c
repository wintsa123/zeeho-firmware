// 功能：功能未能确认；可见对 SoftwareBreakpoint、memset 的调用。
// rea decompile_all
// name: FUN_007580dc
// address: 0x7580dc
// body: available
// range: 0x7580dc-0x758627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_007580dc(long *param_1,undefined8 param_2,undefined8 param_3,int param_4,undefined1 param_5,
            undefined1 param_6)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong *puVar15;
  bool bVar16;
  int iVar17;
  undefined8 uVar18;
  uint uVar19;
  ulong uVar20;
  void *__s;
  int local_14;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar8 = FUN_0070b4b4(param_3,0x56c,&local_14);
  if (lVar8 == 0) {
    return 0;
  }
  lVar9 = *(long *)(lVar8 + -0x18);
  if ((lVar9 == 0) || (*(char *)(lVar9 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0x75816c);
    (*pcVar5)();
  }
  if (*(int *)(lVar9 + 0x24) != 0x56c) {
    return 0;
  }
  uVar18 = *(undefined8 *)
            (*(long *)(lVar8 + ((ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff) * -0x18) + 0x18);
  uVar6 = FUN_00710378(uVar18,param_5,param_6);
  if (uVar6 < *(uint *)(param_1 + 1)) {
    lVar9 = *param_1 + (ulong)uVar6 * 0x108;
  }
  else {
    uVar4 = uVar6 + 1;
    uVar20 = (ulong)uVar4;
    uVar10 = (ulong)*(uint *)(param_1 + 1);
    if (uVar20 < uVar10) {
      *(uint *)(param_1 + 1) = uVar4;
      lVar9 = *param_1;
    }
    else if (uVar10 < uVar20) {
      if (*(uint *)((long)param_1 + 0xc) < uVar20) {
        FUN_00ffe354(param_1,param_1 + 2,uVar20,0x108);
        uVar10 = (ulong)*(uint *)(param_1 + 1);
      }
      lVar9 = *param_1;
      __s = (void *)(lVar9 + uVar10 * 0x108);
      pvVar2 = (void *)(lVar9 + uVar20 * 0x108);
      if (__s != pvVar2) {
        do {
          if (__s != (void *)0x0) {
            memset(__s,0,0x108);
          }
          __s = (void *)((long)__s + 0x108);
        } while (pvVar2 != __s);
        lVar9 = *param_1;
      }
      *(uint *)(param_1 + 1) = uVar4;
    }
    else {
      lVar9 = *param_1;
    }
    lVar9 = lVar9 + (ulong)uVar6 * 0x108;
  }
  uVar4 = *(uint *)(param_1 + 0x1b1);
  lVar12 = param_1[0x1af];
  uVar20 = *(ulong *)(*(long *)(lVar8 + ((ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff) * -0x18) + 0x18
                     );
  uVar19 = (uint)uVar20;
  if (uVar4 == 0) {
LAB_007582d0:
    lVar8 = lVar12 + (ulong)uVar4 * 0x10;
  }
  else {
    uVar10 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ uVar19 >> 9) & uVar4 - 1);
    lVar8 = lVar12 + uVar10 * 0x10;
    uVar13 = *(ulong *)(lVar12 + uVar10 * 0x10);
    if (uVar20 != uVar13) {
      if (uVar13 != 0xfffffffffffffffc) {
        iVar7 = 1;
        do {
          uVar3 = (int)uVar10 + iVar7;
          iVar7 = iVar7 + 1;
          uVar10 = (ulong)(uVar3 & uVar4 - 1);
          lVar8 = lVar12 + uVar10 * 0x10;
          uVar13 = *(ulong *)(lVar12 + uVar10 * 0x10);
          if (uVar20 == uVar13) goto LAB_00758204;
        } while (uVar13 != 0xfffffffffffffffc);
      }
      goto LAB_007582d0;
    }
  }
LAB_00758204:
  local_10 = FUN_007101e8(uVar18);
  local_8 = FUN_007101d4(uVar18);
  iVar7 = FUN_0071022c(&local_10);
  bVar16 = param_4 == 0 || uVar6 == 0 && param_4 == 1;
  if (lVar8 != param_1[0x1af] + (ulong)*(uint *)(param_1 + 0x1b1) * 0x10) {
    uVar4 = local_14 + *(int *)(lVar8 + 8);
    lVar8 = *(long *)(lVar9 + (ulong)uVar4 * 8);
    if (lVar8 == 0) {
      uVar18 = FUN_00f0e9b0(param_2);
      lVar8 = FUN_0070dfb0(uVar18,uVar6 * 0x20 + uVar4,bVar16);
      *(long *)(lVar9 + (ulong)uVar4 * 8) = lVar8;
    }
    goto LAB_00758270;
  }
  uVar4 = *(uint *)(lVar9 + 0x100);
  if (0x20 < iVar7 + uVar4) {
    return 0;
  }
  if (iVar7 != 0) {
    memset((void *)(lVar9 + (ulong)uVar4 * 8),0,((ulong)(iVar7 - 1) + 1) * 8);
    uVar4 = *(uint *)(lVar9 + 0x100);
  }
  uVar4 = uVar4 + local_14;
  uVar18 = FUN_00f0e9b0(param_2);
  uVar18 = FUN_0070dfb0(uVar18,uVar4 + uVar6 * 0x20,bVar16);
  *(undefined8 *)(lVar9 + (ulong)uVar4 * 8) = uVar18;
  uVar6 = *(uint *)(param_1 + 0x1b1);
  iVar17 = *(int *)(lVar9 + 0x100);
  lVar8 = param_1[0x1af];
  if (uVar6 == 0) {
LAB_007584e8:
    FUN_00757f40(param_1 + 0x1af,uVar6 * 2);
    lVar8 = param_1[0x1af];
    if ((int)param_1[0x1b1] == 0) {
LAB_007585b8:
      *(int *)(param_1 + 0x1b0) = (int)param_1[0x1b0] + 1;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0x7585d0);
      (*pcVar5)();
    }
    uVar6 = (int)param_1[0x1b1] - 1;
    uVar10 = (ulong)((uVar19 >> 4 ^ uVar19 >> 9) & uVar6);
    puVar15 = (ulong *)(lVar8 + uVar10 * 0x10);
    uVar13 = *(ulong *)(lVar8 + uVar10 * 0x10);
    if ((uVar20 != uVar13) && (uVar13 != 0xfffffffffffffffc)) {
      iVar11 = 1;
      puVar14 = (ulong *)0x0;
      do {
        if ((puVar14 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff8)) {
          puVar14 = puVar15;
        }
        uVar19 = (int)uVar10 + iVar11;
        iVar11 = iVar11 + 1;
        uVar10 = (ulong)(uVar19 & uVar6);
        puVar15 = (ulong *)(lVar8 + uVar10 * 0x10);
        uVar13 = *(ulong *)(lVar8 + uVar10 * 0x10);
        if (uVar20 == uVar13) goto LAB_00758524;
      } while (uVar13 != 0xfffffffffffffffc);
      if (puVar14 != (ulong *)0x0) {
        iVar11 = (int)param_1[0x1b0] + 1;
        goto LAB_00758454;
      }
    }
LAB_00758524:
    puVar14 = puVar15;
    iVar11 = (int)param_1[0x1b0] + 1;
LAB_00758454:
    *(int *)(param_1 + 0x1b0) = iVar11;
    if (*puVar14 != 0xfffffffffffffffc) {
      *(int *)((long)param_1 + 0xd84) = *(int *)((long)param_1 + 0xd84) + -1;
    }
    *puVar14 = uVar20;
    *(int *)(puVar14 + 1) = iVar17;
    iVar17 = *(int *)(lVar9 + 0x100);
  }
  else {
    uVar3 = uVar19 >> 4 ^ uVar19 >> 9;
    uVar13 = (ulong)(uVar3 & uVar6 - 1);
    puVar15 = (ulong *)(lVar8 + uVar13 * 0x10);
    uVar10 = *(ulong *)(lVar8 + uVar13 * 0x10);
    if (uVar20 != uVar10) {
      if (uVar10 == 0xfffffffffffffffc) {
LAB_00758420:
        puVar14 = puVar15;
      }
      else {
        iVar11 = 1;
        puVar14 = (ulong *)0x0;
        do {
          if ((puVar14 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff8)) {
            puVar14 = puVar15;
          }
          uVar1 = (int)uVar13 + iVar11;
          iVar11 = iVar11 + 1;
          uVar13 = (ulong)(uVar1 & uVar6 - 1);
          puVar15 = (ulong *)(lVar8 + uVar13 * 0x10);
          uVar10 = *(ulong *)(lVar8 + uVar13 * 0x10);
          if (uVar20 == uVar10) goto LAB_00758368;
        } while (uVar10 != 0xfffffffffffffffc);
        if (puVar14 == (ulong *)0x0) goto LAB_00758420;
      }
      iVar11 = (int)param_1[0x1b0] + 1;
      if (uVar6 * 3 <= (uint)(iVar11 * 4)) goto LAB_007584e8;
      if ((uVar6 - *(int *)((long)param_1 + 0xd84)) - iVar11 <= uVar6 >> 3) {
        FUN_00757f40(param_1 + 0x1af);
        lVar8 = param_1[0x1af];
        if ((int)param_1[0x1b1] == 0) goto LAB_007585b8;
        uVar6 = (int)param_1[0x1b1] - 1;
        uVar13 = (ulong)(uVar3 & uVar6);
        puVar15 = (ulong *)(lVar8 + uVar13 * 0x10);
        uVar10 = *(ulong *)(lVar8 + uVar13 * 0x10);
        if ((uVar20 != uVar10) && (uVar10 != 0xfffffffffffffffc)) {
          iVar11 = 1;
          puVar14 = (ulong *)0x0;
          do {
            if ((puVar14 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff8)) {
              puVar14 = puVar15;
            }
            uVar19 = (int)uVar13 + iVar11;
            iVar11 = iVar11 + 1;
            uVar13 = (ulong)(uVar19 & uVar6);
            puVar15 = (ulong *)(lVar8 + uVar13 * 0x10);
            uVar10 = *(ulong *)(lVar8 + uVar13 * 0x10);
            if (uVar20 == uVar10) goto LAB_00758524;
          } while (uVar10 != 0xfffffffffffffffc);
          if (puVar14 != (ulong *)0x0) {
            iVar11 = (int)param_1[0x1b0] + 1;
            goto LAB_00758454;
          }
        }
        goto LAB_00758524;
      }
      goto LAB_00758454;
    }
  }
LAB_00758368:
  *(int *)(lVar9 + 0x100) = iVar17 + iVar7;
  lVar8 = *(long *)(lVar9 + (ulong)uVar4 * 8);
LAB_00758270:
  FUN_00efbf54(param_2,1,lVar8);
  return 1;
}

