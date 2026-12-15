// 功能：功能未能确认；检查条件 param_3 < 0x41。
// rea decompile_all
// name: FUN_00e899ac
// address: 0xe899ac
// body: available
// range: 0xe899ac-0xe89ceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00e899ac(ulong *param_1,ulong *param_2,uint param_3)

{
  int iVar1;
  ulong *puVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  ulong local_30;
  uint local_28;
  ulong *local_20;
  uint local_18;
  ulong local_10;
  undefined4 local_8;
  
  uVar3 = (uint)param_2[1];
  puVar2 = param_2 + 2;
  if (uVar3 < 0x41) {
    uVar7 = param_2[2];
    if (*param_2 == uVar7) {
      if (*param_2 == 0) goto LAB_00e89c60;
      goto LAB_00e899f4;
    }
  }
  else {
    cVar4 = FUN_00fd9568(param_2,puVar2);
    if ((cVar4 != '\0') && (uVar6 = FUN_00fd9f6c(param_2), uVar3 == uVar6)) {
LAB_00e89c60:
      FUN_00e85e24(param_1,param_3);
      return param_1;
    }
LAB_00e899f4:
    uVar7 = param_2[2];
  }
  uVar6 = (uint)param_2[3];
  if (uVar6 < 0x41) {
    if (uVar7 == 1L << ((ulong)(uVar6 - 1) & 0x3f)) goto LAB_00e89ab8;
  }
  else {
    uVar6 = uVar6 - 1;
    if (((1L << (ulong)(uVar6 & 0x3f) & *(ulong *)(uVar7 + (ulong)(uVar6 >> 6) * 8)) != 0) &&
       (uVar5 = FUN_00fda110(puVar2), uVar6 == uVar5)) {
LAB_00e89ab8:
      FUN_00fda408(&local_20,param_2,param_3);
      FUN_00fda5a0(&local_10,puVar2,param_3);
      goto LAB_00e89ad8;
    }
  }
  if (uVar3 < 0x41) {
    if ((uVar7 != *param_2) || (uVar7 != 0xffffffffffffffffU >> ((ulong)(0x40 - uVar3) & 0x3f))) {
LAB_00e89a48:
      cVar4 = FUN_00e881e8(param_2);
      if (cVar4 == '\0') {
        FUN_00fda408(&local_20,param_2,param_3);
        FUN_00fda408(&local_10,puVar2,param_3);
LAB_00e89ad8:
        *(uint *)(param_1 + 1) = local_18;
        *param_1 = (ulong)local_20;
        *(undefined4 *)(param_1 + 3) = local_8;
        param_1[2] = local_10;
        return param_1;
      }
    }
  }
  else {
    cVar4 = FUN_00fd9568(param_2,puVar2);
    if ((cVar4 == '\0') || (uVar6 = FUN_00fda17c(param_2), uVar3 != uVar6)) goto LAB_00e89a48;
  }
  iVar1 = (param_3 - uVar3) + 1;
  local_28 = param_3;
  local_18 = param_3;
  if (param_3 < 0x41) {
    uVar6 = param_3 - iVar1;
    local_30 = 0;
    if (param_3 != uVar6) goto LAB_00e89b64;
LAB_00e89ce0:
    local_20 = (ulong *)0x0;
  }
  else {
    FUN_00fd8a88(&local_30,0,0);
    uVar6 = local_28 - iVar1;
    if (local_28 != uVar6) {
LAB_00e89b64:
      if ((local_28 < 0x41) && (uVar6 < 0x40)) {
        local_30 = local_30 |
                   (0xffffffffffffffffU >> ((ulong)(0x3f - (param_3 - uVar3)) & 0x3f)) <<
                   ((ulong)uVar6 & 0x3f);
      }
      else {
        FUN_00fd9708(&local_30);
      }
      if (param_3 < 0x41) goto LAB_00e89ce0;
    }
    FUN_00fd8a88(&local_20,0,0);
  }
  uVar6 = uVar3 - 1;
  if (uVar6 != 0) {
    if (uVar6 < 0x41) {
      uVar7 = 0xffffffffffffffff >> ((ulong)(0x41 - uVar3) & 0x3f);
      if (local_18 < 0x41) {
        local_20 = (ulong *)((ulong)local_20 | uVar7);
      }
      else {
        *local_20 = *local_20 | uVar7;
      }
    }
    else {
      FUN_00fd9708(&local_20,0,uVar6);
    }
  }
  FUN_00fd902c(&local_20,1);
  *(uint *)(param_1 + 1) = local_28;
  *param_1 = local_30;
  *(uint *)(param_1 + 3) = local_18;
  param_1[2] = (ulong)local_20;
  return param_1;
}

