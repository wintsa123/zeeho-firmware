// 功能：功能未能确认；检查 local_48 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00dd1ca0
// address: 0xdd1ca0
// body: available
// range: 0xdd1ca0-0xdd1f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00dd1ce0) */

void FUN_00dd1ca0(undefined8 *param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  long *plVar1;
  ulong uVar2;
  void **ppvVar3;
  char cVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  undefined1 uStack0000000000000000;
  long local_58;
  long *local_50;
  uint local_48;
  int local_44;
  void *local_40;
  uint local_38;
  
  local_48 = (uint)((byte)local_48 | 1);
  local_48 = local_48 & 1;
  local_44 = 0;
  for (ppvVar3 = &local_40; (void **)&uStack0000000000000000 != ppvVar3; ppvVar3 = ppvVar3 + 2) {
    if (ppvVar3 != (void **)0x0) {
      *ppvVar3 = (void *)0xfffffffffffffff8;
    }
  }
  local_58 = FUN_00dce99c(*param_1,param_2);
  if (local_58 == 0) goto LAB_00dd1dc0;
  cVar4 = FUN_00dd0698(&local_48,&local_58,&local_50);
  if (cVar4 == '\0') {
    iVar9 = (local_48 >> 1) + 1;
    if ((local_48 & 1) == 0) {
      uVar7 = local_38 * 3;
    }
    else {
      uVar7 = 0xc;
      local_38 = 4;
    }
    if ((uint)(iVar9 * 4) < uVar7) {
      if (local_38 - (iVar9 + local_44) <= local_38 >> 3) goto LAB_00dd1edc;
    }
    else {
      local_38 = local_38 * 2;
LAB_00dd1edc:
      FUN_00dd1a0c(&local_48,local_38);
      FUN_00dd0698(&local_48,&local_58,&local_50);
      iVar9 = (local_48 >> 1) + 1;
    }
    local_48 = local_48 & 1 | iVar9 << 1;
    if (*local_50 != -8) {
      local_44 = local_44 + -1;
    }
    local_50[1] = 0;
    *local_50 = local_58;
  }
  uVar2 = (ulong)*(uint *)(local_58 + 0x14) & 0xfffffff;
  uVar7 = (uint)uVar2;
  if (uVar7 == 0) {
    lVar5 = 0x17ffffffe8;
  }
  else {
    lVar5 = (ulong)*(uint *)(local_58 + 0x4c) * 0x18;
    if ((*(byte *)(local_58 + 0x17) & 0x40) == 0) {
      uVar6 = 0;
      lVar5 = local_58 + lVar5 + uVar2 * -0x18;
      do {
        plVar1 = (long *)(lVar5 + 8);
        lVar5 = lVar5 + 8;
        if (param_3 == *plVar1) goto LAB_00dd1da8;
        uVar6 = uVar6 + 1;
      } while (uVar6 != uVar7);
    }
    else {
      uVar6 = 0;
      lVar5 = *(long *)(local_58 + -8) + lVar5;
      do {
        plVar1 = (long *)(lVar5 + 8);
        lVar5 = lVar5 + 8;
        if (param_3 == *plVar1) goto LAB_00dd1da8;
        uVar6 = uVar6 + 1;
      } while (uVar7 != uVar6);
    }
    lVar5 = 0x17ffffffe8;
  }
LAB_00dd1db0:
  if ((*(byte *)(local_58 + 0x17) & 0x40) == 0) {
    lVar8 = local_58 + uVar2 * -0x18;
  }
  else {
    lVar8 = *(long *)(local_58 + -8);
  }
  local_50[1] = *(long *)(lVar8 + lVar5);
LAB_00dd1dc0:
  FUN_00dcffb4(param_1,param_2,param_3,param_4,&local_48);
  if ((local_48 & 1) == 0) {
    operator_delete(local_40);
  }
  return;
LAB_00dd1da8:
  lVar5 = (ulong)uVar6 * 0x18;
  goto LAB_00dd1db0;
}

