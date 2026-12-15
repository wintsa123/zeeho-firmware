// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00d9c570
// address: 0xd9c570
// body: available
// range: 0xd9c570-0xd9c957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_00d9c570(undefined8 param_1,long *param_2,long *param_3,long *param_4,long param_5)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  void *pvVar8;
  long local_48;
  void *local_40;
  uint local_38;
  long *local_30;
  uint local_28;
  uint local_24;
  long alStack_20 [4];
  
  lVar6 = *param_2;
  if (*(char *)(lVar6 + 8) == '\x0f') {
    lVar6 = *(long *)(lVar6 + 0x18);
  }
  cVar3 = (char)param_2[2];
  if ((cVar3 == '\t') || (cVar3 == '\x0f')) {
    lVar6 = FUN_00e939c8(**(undefined8 **)(lVar6 + 0x10));
    return lVar6;
  }
  if (cVar3 != '\0') {
    return 0;
  }
  if (((*(byte *)((long)param_2 + 0x21) >> 5 & 1) == 0) ||
     (iVar4 = (int)((long)param_4 - (long)param_3 >> 3) * -0x55555555, iVar4 == 0))
  goto LAB_00d9c5e8;
  uVar1 = *(uint *)((long)param_2 + 0x24);
  if (iVar4 == 1) {
    lVar6 = FUN_00d96bfc(param_2,*param_3,param_5 + 8,param_5 + 0x20);
  }
  else if (iVar4 == 2) {
    lVar6 = FUN_00d9be9c(param_2,*param_3,param_3[3],param_5);
  }
  else {
    if (uVar1 < 0x6d) goto LAB_00d9c5e8;
    if (uVar1 < 0x6f) {
      if ((*(char *)(*param_3 + 0x10) == '\t') && (*(char *)(param_3[3] + 0x10) == '\t')) {
        lVar6 = FUN_00e939c8(**(undefined8 **)(param_2[3] + 0x10));
      }
      else if (*(char *)(param_3[6] + 0x10) == '\t') {
        lVar6 = param_3[(ulong)(uVar1 != 0x6d) * 3];
      }
      else {
        local_30 = &local_48;
        cVar3 = FUN_00c15e98(&local_30);
        if (cVar3 == '\0') goto LAB_00d9c5e8;
        FUN_007c3ee8(&local_40,*(undefined4 *)(local_48 + 8),*(undefined4 *)(local_48 + 8),0);
        FUN_00fdb3c8(&local_30,local_48,&local_40);
        if (local_28 < 0x41) {
          bVar2 = local_30 == (long *)0x0;
        }
        else {
          uVar5 = FUN_00fd9f6c(&local_30);
          bVar2 = local_28 == uVar5;
          if (local_30 != (long *)0x0) {
            operator_delete__(local_30);
          }
        }
        if (!bVar2) {
          if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
            operator_delete__(local_40);
          }
          goto LAB_00d9c5e8;
        }
        lVar6 = param_3[(ulong)(uVar1 != 0x6d) * 3];
        if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
          operator_delete__(local_40);
        }
      }
    }
    else {
      if (uVar1 != 0x89) goto LAB_00d9c5e8;
      lVar6 = param_3[9];
      cVar3 = FUN_00d95c18(param_3[6]);
      if (cVar3 == '\0') goto LAB_00d9c5e8;
    }
  }
  if (lVar6 != 0) {
    return lVar6;
  }
LAB_00d9c5e8:
  cVar3 = FUN_00d78978(param_1,param_2);
  if (cVar3 == '\0') {
    return 0;
  }
  uVar7 = ((long)param_4 - (long)param_3 >> 3) * -0x5555555555555555;
  local_30 = alStack_20;
  local_28 = 0;
  local_24 = 4;
  if (4 < uVar7) {
    FUN_00ffe354(&local_30,local_30,uVar7,8);
  }
  if (param_3 == param_4) {
LAB_00d9c7a4:
    lVar6 = FUN_00d82144(param_1,param_2,local_30,local_28,*(undefined8 *)(param_5 + 8));
  }
  else {
    pvVar8 = (void *)*param_3;
    if (*(byte *)((long)pvVar8 + 0x10) < 0x11) {
      do {
        local_40 = pvVar8;
        if (local_24 <= local_28) {
          FUN_00ffe354(&local_30,alStack_20,0,8);
        }
        param_3 = param_3 + 3;
        local_30[local_28] = (long)local_40;
        local_28 = local_28 + 1;
        if (param_4 == param_3) goto LAB_00d9c7a4;
        pvVar8 = (void *)*param_3;
      } while (*(byte *)((long)pvVar8 + 0x10) < 0x11);
    }
    lVar6 = 0;
  }
  if (local_30 == alStack_20) {
    return lVar6;
  }
  free(local_30);
  return lVar6;
}

