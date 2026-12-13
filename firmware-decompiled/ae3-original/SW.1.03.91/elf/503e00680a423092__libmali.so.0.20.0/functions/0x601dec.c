// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00601dec
// address: 0x601dec
// body: available
// range: 0x601dec-0x602227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00601dec(long param_1,long param_2)

{
  char *pcVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  uint *puVar8;
  uint uVar9;
  undefined8 *puVar10;
  uint uVar11;
  char *pcVar12;
  uint *puVar13;
  uint local_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  int local_30;
  uint local_28 [2];
  undefined8 local_20;
  undefined4 local_8;
  
  iVar2 = *(int *)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 0x28);
  if ((iVar2 == 0) && (*(int *)(param_1 + 0x84) == 0)) goto LAB_00601e18;
  uVar9 = *(uint *)(param_1 + 0x88);
  if ((uVar9 <= (uint)(iVar2 * 4)) || (uVar9 < 0x41)) {
    local_50 = CONCAT31(local_50._1_3_,0x13);
    local_28[0] = CONCAT31(local_28[0]._1_3_,0x14);
    pcVar12 = *(char **)(param_1 + 0x78);
    pcVar1 = pcVar12 + (ulong)uVar9 * 0x30;
    local_50 = local_50 & 0xfff000ff;
    local_48 = 0;
    local_28[0] = local_28[0] & 0xfff000ff;
    local_30 = -1;
    local_20 = 0;
    local_8 = 0xfffffffe;
    for (; pcVar12 != pcVar1; pcVar12 = pcVar12 + 0x30) {
      if ((byte)(*pcVar12 - 0x13U) < 2) {
        if ((char)local_50 == *pcVar12) goto LAB_00601ff4;
LAB_00602028:
        *(ulong *)pcVar12 = CONCAT44(uStack_4c,local_50);
        *(undefined8 *)(pcVar12 + 8) = local_48;
        *(undefined8 *)(pcVar12 + 0x10) = local_40;
        *(undefined8 *)(pcVar12 + 0x18) = uStack_38;
        *(int *)(pcVar12 + 0x20) = local_30;
      }
      else {
        cVar4 = FUN_00a78af4(pcVar12,&local_50);
        if (cVar4 == '\0') {
LAB_00602008:
          if (1 < (byte)(*pcVar12 - 0x13U)) {
            FUN_00a78af4(pcVar12,local_28);
          }
          goto LAB_00602028;
        }
LAB_00601ff4:
        if (*(int *)(pcVar12 + 0x20) != local_30) goto LAB_00602008;
      }
    }
LAB_00602074:
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    goto LAB_00601e18;
  }
  local_50 = CONCAT31(local_50._1_3_,0x13);
  local_28[0] = CONCAT31(local_28[0]._1_3_,0x14);
  pcVar12 = *(char **)(param_1 + 0x78);
  pcVar1 = pcVar12 + (ulong)uVar9 * 0x30;
  local_50 = local_50 & 0xfff000ff;
  local_48 = 0;
  local_28[0] = local_28[0] & 0xfff000ff;
  local_30 = -1;
  local_20 = 0;
  local_8 = 0xfffffffe;
  if (pcVar12 == pcVar1) {
    if (iVar2 != 0) goto LAB_0060210c;
  }
  else {
    do {
      if ((byte)(*pcVar12 - 0x13U) < 2) {
        if ((char)local_50 == *pcVar12) goto LAB_00601f1c;
      }
      else {
        cVar4 = FUN_00a78af4(pcVar12,&local_50);
        if (cVar4 != '\0') {
LAB_00601f1c:
          if (*(int *)(pcVar12 + 0x20) == local_30) goto LAB_00601f4c;
        }
        if (1 < (byte)(*pcVar12 - 0x13U)) {
          FUN_00a78af4(pcVar12,local_28);
        }
      }
LAB_00601f4c:
      pcVar12 = pcVar12 + 0x30;
    } while (pcVar1 != pcVar12);
    uVar9 = *(uint *)(param_1 + 0x88);
    if (iVar2 != 0) {
LAB_0060210c:
      uVar11 = 0x40;
      if ((iVar2 + -1 != 0) &&
         (uVar11 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar11 < 0x41)) {
        uVar11 = 0x40;
      }
      if (uVar9 == uVar11) {
        puVar8 = *(uint **)(param_1 + 0x78);
        *(undefined4 *)(param_1 + 0x80) = 0;
        *(undefined4 *)(param_1 + 0x84) = 0;
        puVar13 = puVar8 + (ulong)uVar9 * 0xc;
        for (; puVar8 != puVar13; puVar8 = puVar8 + 0xc) {
          if (puVar8 != (uint *)0x0) {
            *(undefined1 *)puVar8 = 0x13;
            puVar8[2] = 0;
            puVar8[3] = 0;
            puVar8[8] = 0xffffffff;
            *puVar8 = *puVar8 & 0xfff000ff;
          }
        }
      }
      else {
        operator_delete(*(void **)(param_1 + 0x78));
        uVar9 = (uVar11 << 2) / 3 + 1;
        uVar9 = uVar9 | uVar9 >> 1;
        uVar9 = uVar9 | uVar9 >> 2;
        uVar9 = uVar9 | uVar9 >> 4;
        uVar9 = uVar9 | uVar9 >> 8;
        lVar7 = (ulong)(uVar9 | uVar9 >> 0x10) + 1;
        *(int *)(param_1 + 0x88) = (int)lVar7;
        puVar8 = operator_new(lVar7 * 0x30);
        *(undefined4 *)(param_1 + 0x80) = 0;
        *(uint **)(param_1 + 0x78) = puVar8;
        *(undefined4 *)(param_1 + 0x84) = 0;
        puVar13 = puVar8 + (ulong)*(uint *)(param_1 + 0x88) * 0xc;
        for (; puVar8 != puVar13; puVar8 = puVar8 + 0xc) {
          if (puVar8 != (uint *)0x0) {
            *(undefined1 *)puVar8 = 0x13;
            puVar8[2] = 0;
            puVar8[3] = 0;
            puVar8[8] = 0xffffffff;
            *puVar8 = *puVar8 & 0xfff000ff;
          }
        }
      }
      goto LAB_00601e18;
    }
    if (uVar9 == 0) goto LAB_00602074;
  }
  operator_delete(*(void **)(param_1 + 0x78));
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
LAB_00601e18:
  puVar5 = *(undefined8 **)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_1 + 0x90);
  if (*(code **)*puVar5 == (code *)&LAB_005ce910) {
    puVar10 = (undefined8 *)puVar5[1];
    if (puVar10 == (undefined8 *)puVar5[2]) {
LAB_00601e84:
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0x601e90);
      (*pcVar3)();
    }
    if ((undefined *)*puVar10 != &DAT_013eac10) {
      do {
        puVar10 = puVar10 + 2;
        if ((undefined8 *)puVar5[2] == puVar10) goto LAB_00601e84;
      } while ((undefined *)*puVar10 != &DAT_013eac10);
    }
    plVar6 = (long *)puVar10[1];
  }
  else {
    plVar6 = (long *)(**(code **)*puVar5)(puVar5,&DAT_013eac10);
  }
  lVar7 = (**(code **)(*plVar6 + 0x60))(plVar6,&DAT_013eac10);
  FUN_00a4d360();
  FUN_00601b30(param_1,*(undefined8 *)(*(long *)(lVar7 + 0x4a0) + 0x30));
  return 0;
}

