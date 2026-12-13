// 功能：功能未能确认；可见对 memchr 的调用。
// rea decompile_all
// name: FUN_00d24434
// address: 0xd24434
// body: available
// range: 0xd24434-0xd24913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00d24434(long param_1,undefined8 *param_2,long param_3)

{
  char *pcVar1;
  size_t sVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  void *pvVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong uVar13;
  long *plVar14;
  undefined1 auVar15 [16];
  char *local_28;
  size_t local_20;
  char *local_18;
  long local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  local_28 = (char *)0x0;
  local_20 = 0;
  cVar4 = FUN_00e42e98(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 6],
                       &local_28,0,1);
  if (cVar4 == '\0') {
    return 0;
  }
  uVar13 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  lVar9 = uVar13 * 0x18;
  lVar6 = param_2[uVar13 * -3 + 3];
  if (*(char *)(lVar6 + 0x10) != '\r') {
    return 0;
  }
  if (*(uint *)(lVar6 + 0x20) < 0x41) {
    uVar13 = *(ulong *)(lVar6 + 0x18);
    cVar4 = *(char *)((long)param_2 + 0x17);
    lVar6 = -0x48;
    if (*(char *)(param_2 + 2) != '\x1d') {
      lVar6 = -0x18;
    }
  }
  else {
    uVar13 = **(ulong **)(lVar6 + 0x18);
    cVar4 = *(char *)((long)param_2 + 0x17);
    lVar6 = -0x48;
    if (*(char *)(param_2 + 2) != '\x1d') {
      lVar6 = -0x18;
    }
  }
  if (cVar4 < '\0') {
    lVar9 = FUN_00f0bbd4(param_2);
    if (*(char *)((long)param_2 + 0x17) < '\0') {
      auVar15 = FUN_00f0bbd4(param_2);
      if ((int)((auVar15._0_8_ + auVar15._8_8_) - lVar9 >> 4) != 0) {
        if (-1 < *(char *)((long)param_2 + 0x17)) goto LAB_00d24690;
        lVar9 = FUN_00f0bbd4(param_2);
        iVar5 = *(int *)(lVar9 + 8);
        if (-1 < *(char *)((long)param_2 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0xd246e8);
          (*pcVar3)();
        }
        auVar15 = FUN_00f0bbd4(param_2);
        lVar9 = ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * 0x18;
        lVar6 = lVar6 + (ulong)(uint)(*(int *)(auVar15._0_8_ + auVar15._8_8_ + -4) - iVar5) * -0x18;
        goto LAB_00d24504;
      }
    }
    else if ((int)(-lVar9 >> 4) != 0) {
LAB_00d24690:
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xd2469c);
      (*pcVar3)();
    }
    lVar9 = ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * 0x18;
  }
LAB_00d24504:
  sVar2 = local_20;
  pcVar1 = local_28;
  if ((int)(lVar9 + lVar6 >> 3) * -0x55555555 == 3) {
    if (((local_20 == 0) || (pvVar8 = memchr(local_28,0x25,local_20), pvVar8 == (void *)0x0)) ||
       ((long)pvVar8 - (long)pcVar1 == -1)) {
      if (uVar13 == 0) {
        uVar7 = FUN_00e985c8(*param_2,sVar2,0);
        return uVar7;
      }
      if (sVar2 + 1 <= uVar13) {
        uVar12 = *(undefined8 *)(param_1 + 0x10);
        uVar11 = *(undefined8 *)((long)param_2 - lVar9);
        uVar10 = *(undefined8 *)((long)param_2 + (0x30 - lVar9));
        uVar7 = FUN_00f0e9b0(param_2);
        uVar7 = FUN_00ea1af4(uVar12,uVar7,0);
        uVar7 = FUN_00e9566c(uVar7,local_20 + 1,0);
        FUN_00ec9b88(param_3,uVar11,1,uVar10,1,uVar7,0,0,0,0,0);
        uVar7 = FUN_00e985c8(*param_2,local_20,0);
        return uVar7;
      }
    }
  }
  else if (((local_20 == 2) && (*local_28 == '%')) && (iVar5 = FUN_007f1fe0(param_2), iVar5 == 4)) {
    if (local_28[1] == 'c') {
      if (uVar13 != 0) {
        if (uVar13 == 1) {
          return 0;
        }
        plVar14 = (long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 9];
        if (*(char *)(*plVar14 + 8) != '\v') {
          return 0;
        }
        uVar7 = FUN_00f04f24(*(undefined8 *)(param_3 + 0x18));
        local_18 = "char";
        local_7 = 1;
        local_8 = 3;
        uVar7 = FUN_003c55a0(param_3,0x25,plVar14,uVar7,&local_18);
        uVar10 = FUN_00cbac7c(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3],
                              param_3);
        FUN_007833b8(param_3,uVar7,uVar10,0);
        uVar7 = FUN_00f04f24(*(undefined8 *)(param_3 + 0x18));
        uVar11 = FUN_00f04f3c(*(undefined8 *)(param_3 + 0x18));
        uVar11 = FUN_00e9566c(uVar11,1,0);
        local_18 = "nul";
        local_7 = 1;
        local_8 = 3;
        uVar7 = FUN_0075eeb8(param_3,uVar7,uVar10,uVar11,&local_18);
        uVar10 = FUN_00f04f24(*(undefined8 *)(param_3 + 0x18));
        uVar10 = FUN_00e9566c(uVar10,0,0);
        FUN_007833b8(param_3,uVar10,uVar7,0);
      }
      uVar7 = FUN_00e985c8(*param_2,1,0);
      return uVar7;
    }
    if (local_28[1] == 's') {
      local_18 = (char *)0x0;
      local_10 = 0;
      cVar4 = FUN_00e42e98(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 9],
                           &local_18,0,1);
      if (cVar4 == '\0') {
        return 0;
      }
      if (uVar13 != 0) {
        if (uVar13 < local_10 + 1U) {
          return 0;
        }
        uVar13 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
        uVar11 = param_2[uVar13 * -3];
        uVar10 = param_2[uVar13 * -3 + 9];
        uVar7 = FUN_00e985c8(*param_2,local_10 + 1U,0);
        FUN_00ec9b88(param_3,uVar11,1,uVar10,1,uVar7,0,0,0,0,0);
      }
      uVar7 = FUN_00e985c8(*param_2,local_10,0);
      return uVar7;
    }
  }
  return 0;
}

