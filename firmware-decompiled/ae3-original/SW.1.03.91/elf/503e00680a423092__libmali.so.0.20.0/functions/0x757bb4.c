// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00757bb4
// address: 0x757bb4
// body: available
// range: 0x757bb4-0x757f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00757bb4(undefined8 *param_1,undefined8 param_2,uint param_3)

{
  long lVar1;
  code *pcVar2;
  size_t sVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  int iVar14;
  char *__s;
  undefined8 local_18;
  undefined8 local_10;
  ulong local_8;
  
  local_18 = FUN_00f0e9b0(param_2);
  lVar9 = param_1[1];
  if (lVar9 == 0) {
    __s = (char *)*param_1;
    if (__s == (char *)0x0) {
      sVar3 = 0;
    }
    else {
      sVar3 = strlen(__s);
    }
    lVar9 = FUN_00eec530(&local_18,__s,sVar3);
    param_1[1] = lVar9;
    iVar14 = *(int *)(param_1 + 4);
    lVar7 = param_1[2];
  }
  else {
    iVar14 = *(int *)(param_1 + 4);
    lVar7 = param_1[2];
  }
  if (iVar14 != 0) {
    uVar6 = (ulong)(iVar14 - 1U & param_3 * 0x25);
    lVar1 = uVar6 * 0x10;
    if (*(uint *)(lVar7 + lVar1) == param_3) {
LAB_00757c14:
      if (*(long *)(lVar7 + lVar1 + 8) != 0) goto LAB_00757c1c;
    }
    else if (*(uint *)(lVar7 + lVar1) != 0xffffffff) {
      iVar10 = 1;
      do {
        uVar11 = (int)uVar6 + iVar10;
        iVar10 = iVar10 + 1;
        uVar6 = (ulong)(uVar11 & iVar14 - 1U);
        lVar1 = uVar6 * 0x10;
        if (*(uint *)(lVar7 + lVar1) == param_3) goto LAB_00757c14;
      } while (*(uint *)(lVar7 + lVar1) != 0xffffffff);
    }
  }
  uVar4 = FUN_00eec564(&local_18,"tile",4,lVar9,0);
  local_10 = uVar4;
  local_8 = (ulong)param_3;
  uVar5 = FUN_00eec6a4(&local_18,"attraccess",10,&local_10,1);
  uVar4 = FUN_00eec800(&local_18,uVar5,uVar4,(ulong)param_3,0);
  uVar11 = *(uint *)(param_1 + 4);
  lVar9 = param_1[2];
  if (uVar11 == 0) {
LAB_00757df0:
    FUN_00757a1c(param_1 + 2,uVar11 * 2);
    lVar9 = param_1[2];
    if (*(int *)(param_1 + 4) == 0) {
LAB_00757ed0:
      *(int *)(param_1 + 3) = *(int *)(param_1 + 3) + 1;
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x757ee8);
      (*pcVar2)();
    }
    uVar8 = *(int *)(param_1 + 4) - 1;
    uVar6 = (ulong)(uVar8 & param_3 * 0x25);
    puVar13 = (uint *)(lVar9 + uVar6 * 0x10);
    uVar11 = *(uint *)(lVar9 + uVar6 * 0x10);
    if ((uVar11 != param_3) && (uVar11 != 0xffffffff)) {
      iVar14 = 1;
      puVar12 = (uint *)0x0;
      do {
        if ((puVar12 == (uint *)0x0) && (uVar11 == 0xfffffffe)) {
          puVar12 = puVar13;
        }
        uVar11 = (int)uVar6 + iVar14;
        iVar14 = iVar14 + 1;
        uVar6 = (ulong)(uVar11 & uVar8);
        puVar13 = (uint *)(lVar9 + uVar6 * 0x10);
        uVar11 = *(uint *)(lVar9 + uVar6 * 0x10);
        if (uVar11 == param_3) goto LAB_00757e34;
      } while (uVar11 != 0xffffffff);
      if (puVar12 != (uint *)0x0) {
        iVar14 = *(int *)(param_1 + 3) + 1;
        goto LAB_00757d44;
      }
    }
LAB_00757e34:
    puVar12 = puVar13;
    iVar14 = *(int *)(param_1 + 3) + 1;
  }
  else {
    uVar6 = (ulong)(uVar11 - 1 & param_3 * 0x25);
    puVar13 = (uint *)(lVar9 + uVar6 * 0x10);
    uVar8 = *(uint *)(lVar9 + uVar6 * 0x10);
    if (uVar8 == param_3) goto LAB_00757c1c;
    if (uVar8 == 0xffffffff) {
LAB_00757d10:
      puVar12 = puVar13;
    }
    else {
      iVar14 = 1;
      puVar12 = (uint *)0x0;
      do {
        if ((puVar12 == (uint *)0x0) && (uVar8 == 0xfffffffe)) {
          puVar12 = puVar13;
        }
        uVar8 = (int)uVar6 + iVar14;
        iVar14 = iVar14 + 1;
        uVar6 = (ulong)(uVar8 & uVar11 - 1);
        puVar13 = (uint *)(lVar9 + uVar6 * 0x10);
        uVar8 = *(uint *)(lVar9 + uVar6 * 0x10);
        if (uVar8 == param_3) goto LAB_00757c1c;
      } while (uVar8 != 0xffffffff);
      if (puVar12 == (uint *)0x0) goto LAB_00757d10;
    }
    iVar14 = *(int *)(param_1 + 3) + 1;
    if (uVar11 * 3 <= (uint)(iVar14 * 4)) goto LAB_00757df0;
    if ((uVar11 - *(int *)((long)param_1 + 0x1c)) - iVar14 <= uVar11 >> 3) {
      FUN_00757a1c(param_1 + 2);
      lVar9 = param_1[2];
      if (*(int *)(param_1 + 4) == 0) goto LAB_00757ed0;
      uVar8 = *(int *)(param_1 + 4) - 1;
      uVar6 = (ulong)(uVar8 & param_3 * 0x25);
      puVar13 = (uint *)(lVar9 + uVar6 * 0x10);
      uVar11 = *(uint *)(lVar9 + uVar6 * 0x10);
      if ((uVar11 != param_3) && (uVar11 != 0xffffffff)) {
        iVar14 = 1;
        puVar12 = (uint *)0x0;
        do {
          if ((puVar12 == (uint *)0x0) && (uVar11 == 0xfffffffe)) {
            puVar12 = puVar13;
          }
          uVar11 = (int)uVar6 + iVar14;
          iVar14 = iVar14 + 1;
          uVar6 = (ulong)(uVar11 & uVar8);
          puVar13 = (uint *)(lVar9 + uVar6 * 0x10);
          uVar11 = *(uint *)(lVar9 + uVar6 * 0x10);
          if (uVar11 == param_3) goto LAB_00757e34;
        } while (uVar11 != 0xffffffff);
        if (puVar12 != (uint *)0x0) {
          iVar14 = *(int *)(param_1 + 3) + 1;
          goto LAB_00757d44;
        }
      }
      goto LAB_00757e34;
    }
  }
LAB_00757d44:
  *(int *)(param_1 + 3) = iVar14;
  if (*puVar12 != 0xffffffff) {
    *(int *)((long)param_1 + 0x1c) = *(int *)((long)param_1 + 0x1c) + -1;
  }
  *puVar12 = param_3;
  *(undefined8 *)(puVar12 + 2) = uVar4;
LAB_00757c1c:
  FUN_00efbf54(param_2,1);
  return;
}

