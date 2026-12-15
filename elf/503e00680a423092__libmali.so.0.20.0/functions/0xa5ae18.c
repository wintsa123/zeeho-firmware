// 功能：功能未能确认；通过 *param_5 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00a5ae18
// address: 0xa5ae18
// body: available
// range: 0xa5ae18-0xa5b047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa5af5c to 0xb37528 FUN_00b37528 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00a5ae18(long param_1,ulong param_2,undefined8 param_3,undefined8 param_4,long *param_5)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint *puVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  
  uVar8 = param_2 & 0xffffffff;
  uVar6 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x38);
  if (**(short **)(param_1 + 0x18) != 1) {
    lVar9 = (param_2 & 0xffffffff) << 5;
    lVar3 = FUN_00b257ec(param_4,*(short **)(param_1 + 0x18),param_2 & 0xffffffff,param_5);
    lVar5 = *(long *)(param_1 + 0x28);
    goto LAB_00a5af34;
  }
  lVar5 = *(long *)(param_1 + 0x28);
  lVar9 = uVar8 * 0x20;
  puVar4 = (uint *)(lVar5 + lVar9);
  if (*(char *)(lVar5 + lVar9) == '\0') {
    if (((*puVar4 & 0x1000000) == 0) && ((*puVar4 & 0xf00000) != 0)) {
      uVar8 = FUN_00a5a980();
      lVar5 = *(long *)(param_1 + 0x28);
      uVar8 = uVar8 & 0xffffffff;
    }
    uVar7 = (uint)uVar8;
    if (((1 < uVar7) && (2 < *(uint *)(param_1 + 0x30))) && (*(char *)(lVar5 + 0x40) == '\x01')) {
      uVar1 = (*(ushort *)(lVar5 + 0x50) >> 3) + 3;
      if (uVar7 < uVar1) {
        uVar8 = 0x40;
LAB_00a5afc4:
        uVar8 = *(ulong *)(lVar5 + uVar8 + 0x10);
        uVar7 = (uint)uVar8 & 7;
        if (uVar7 - 1 < 3) {
          if (((int)(uint)uVar8 < 0) || ((uVar8 & 0xffff0000) == 0)) goto LAB_00a5afa8;
          lVar3 = *(long *)(param_5[0x1e] + (ulong)(((uint)(uVar8 >> 0x10) & 0xffff) - 1) * 8);
        }
        else {
          if (uVar7 != 6) goto LAB_00a5afa8;
          lVar3 = (**(code **)(*param_5 + 0x98))(param_5,uVar6,0);
          lVar5 = *(long *)(param_1 + 0x28);
        }
LAB_00a5af34:
        uVar7 = *(uint *)(lVar5 + lVar9) >> 8 & 0xfff;
        if (uVar7 == 0) {
          if (lVar3 == 0) {
            return param_3;
          }
          uVar6 = FUN_00b37528(param_5,param_3,lVar3,0xffffffff);
          return uVar6;
        }
        if (lVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00a5af80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar6 = (**(code **)(*param_5 + 0x68))(param_5,param_3);
          return uVar6;
        }
        goto LAB_00a5aee8;
      }
      do {
        uVar2 = uVar1;
        lVar3 = (ulong)uVar2 * 0x20;
        if ((*(uint *)(param_1 + 0x30) <= uVar2) || (*(char *)(lVar5 + lVar3) != '\x01'))
        goto LAB_00a5aedc;
        uVar1 = (*(ushort *)(lVar5 + lVar3 + 0x10) >> 3) + 1 + uVar2;
      } while (uVar1 <= uVar7);
      if (-1 < (int)uVar2) {
        uVar8 = -(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar2 << 5;
        goto LAB_00a5afc4;
      }
LAB_00a5afa8:
      puVar4 = (uint *)(lVar5 + lVar9);
      goto LAB_00a5afac;
    }
LAB_00a5aedc:
    uVar7 = *(uint *)(lVar5 + lVar9);
  }
  else {
LAB_00a5afac:
    uVar7 = *puVar4;
  }
  uVar7 = uVar7 >> 8 & 0xfff;
  if (uVar7 == 0) {
    return param_3;
  }
LAB_00a5aee8:
  if (*(code **)(*param_5 + 0x78) == (code *)&LAB_008c0748) {
    return param_3;
  }
                    /* WARNING: Could not recover jumptable at 0x00a5b03c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar6 = (**(code **)(*param_5 + 0x78))(param_5,param_3,uVar7);
  return uVar6;
}

