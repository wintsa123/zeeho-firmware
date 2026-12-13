// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fe09f8
// address: 0xfe09f8
// body: available
// range: 0xfe09f8-0xfe0dab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00fe09f8(undefined8 *param_1,ulong *param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  uint uVar5;
  int iVar6;
  long *local_20;
  uint local_18;
  ulong *local_10;
  uint local_8;
  
  local_18 = (uint)param_2[1];
  if (local_18 == 0x10) {
    FUN_00fd8b9c(param_1,0x10,
                 CONCAT11((&DAT_0130b7d0)[*param_2 & 0xff],(&DAT_0130b7d0)[*param_2 >> 8 & 0xff]));
    return param_1;
  }
  if (local_18 < 0x11) {
    if (local_18 == 8) {
      FUN_00fd8b9c(param_1,8,(&DAT_0130b7d0)[(byte)*param_2]);
      return param_1;
    }
  }
  else {
    if (local_18 == 0x20) {
      uVar3 = *param_2;
      FUN_00fd8b9c(param_1,0x20,
                   (uint)(byte)(&DAT_0130b7d0)[uVar3 & 0xff] << 0x18 |
                   (uint)(byte)(&DAT_0130b7d0)[uVar3 >> 8 & 0xff] << 0x10 |
                   (uint)(byte)(&DAT_0130b7d0)[uVar3 >> 0x10 & 0xff] << 8 |
                   (uint)(byte)(&DAT_0130b7d0)[uVar3 >> 0x18 & 0xff]);
      return param_1;
    }
    if (local_18 == 0x40) {
      uVar3 = *param_2;
      FUN_00fd8b9c(param_1,0x40,
                   (ulong)(byte)(&DAT_0130b7d0)[uVar3 & 0xff] << 0x38 |
                   (ulong)(byte)(&DAT_0130b7d0)[uVar3 >> 8 & 0xff] << 0x30 |
                   (ulong)(byte)(&DAT_0130b7d0)[uVar3 >> 0x10 & 0xff] << 0x28 |
                   (ulong)(byte)(&DAT_0130b7d0)[uVar3 >> 0x18 & 0xff] << 0x20 |
                   (ulong)(byte)(&DAT_0130b7d0)[uVar3 >> 0x20 & 0xff] << 0x18 |
                   (ulong)(byte)(&DAT_0130b7d0)[uVar3 >> 0x28 & 0xff] << 0x10 |
                   (ulong)(byte)(&DAT_0130b7d0)[uVar3 >> 0x30 & 0xff] << 8 |
                   (ulong)(byte)(&DAT_0130b7d0)[uVar3 >> 0x38]);
      return param_1;
    }
  }
  if (local_18 < 0x41) {
    local_20 = (long *)*param_2;
    uVar5 = local_18;
  }
  else {
    FUN_00fd8bd8(&local_20,param_2);
    uVar5 = (uint)param_2[1];
  }
  FUN_00fd8b7c(&local_10,uVar5);
  iVar6 = (int)param_2[1];
LAB_00fe0b90:
  uVar5 = local_18;
  plVar4 = local_20;
  if (local_18 < 0x41) goto joined_r0x00fe0bb4;
LAB_00fe0b98:
  iVar2 = FUN_00fd9f6c(&local_20);
  if (uVar5 - iVar2 < 0x41) {
    plVar4 = (long *)*local_20;
    goto joined_r0x00fe0bb4;
  }
  do {
    if (local_8 < 0x41) {
      if (local_8 == 1) {
        local_10 = (ulong *)0x0;
      }
      else {
        local_10 = (ulong *)(0xffffffffffffffffU >> ((ulong)(0x3f - (local_8 - 1 & 0x3f)) & 0x3f) &
                            (long)local_10 * 2);
      }
LAB_00fe0be8:
    }
    else {
      FUN_00fde098(local_10,(ulong)local_8 + 0x3f >> 6,1);
      uVar3 = 0xffffffffffffffff >> ((ulong)(0x3f - (local_8 - 1 & 0x3f)) & 0x3f);
      uVar5 = local_18;
      if (local_8 < 0x41) {
        local_10 = (ulong *)((ulong)local_10 & uVar3);
        goto LAB_00fe0be8;
      }
      uVar1 = (int)((ulong)local_8 + 0x3f >> 6) - 1;
      local_10[uVar1] = local_10[uVar1] & uVar3;
    }
    plVar4 = local_20;
    if (0x40 < uVar5) {
      plVar4 = (long *)*local_20;
    }
    if (local_8 < 0x41) {
      local_10 = (ulong *)(((ulong)plVar4 & 1 | (ulong)local_10) &
                          0xffffffffffffffffU >> ((ulong)(0x3f - (local_8 - 1 & 0x3f)) & 0x3f));
    }
    else {
      *local_10 = *local_10 | (ulong)plVar4 & 1;
      uVar5 = local_18;
    }
    iVar6 = iVar6 + -1;
    if (0x40 < uVar5) {
      FUN_00fdeef8(local_20,(ulong)uVar5 + 0x3f >> 6,1);
      goto LAB_00fe0b90;
    }
    if (uVar5 == 1) {
      local_20 = (long *)0x0;
      plVar4 = local_20;
    }
    else {
      local_20 = (long *)((ulong)local_20 >> 1);
      plVar4 = local_20;
      if (0x40 < uVar5) goto LAB_00fe0b98;
    }
joined_r0x00fe0bb4:
    if (plVar4 == (long *)0x0) {
      FUN_007c441c(&local_10,iVar6);
      *(uint *)(param_1 + 1) = local_8;
      *param_1 = local_10;
      if ((0x40 < local_18) && (local_20 != (long *)0x0)) {
        operator_delete__(local_20);
      }
      return param_1;
    }
  } while( true );
}

