// 功能：功能未能确认；通过 *param_5 + 0x78 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00a5b048
// address: 0xa5b048
// body: available
// range: 0xa5b048-0xa5b26b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00a5b048(ulong *param_1,int param_2,long param_3,undefined8 param_4,long *param_5,
                 char param_6)

{
  ushort uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  
  if (param_6 == '\0') {
    uVar8 = param_1[6];
    if ((param_3 != 0) && ((uint)uVar8 != 0)) {
      uVar6 = 0;
      do {
        lVar2 = uVar6 * 0x20;
        if ((*(char *)(param_1[5] + lVar2) == '\0') && (param_2 == *(int *)(param_1[5] + lVar2 + 4))
           ) {
          lVar3 = FUN_00a5ac9c(param_1,uVar6,param_4,param_5);
          uVar5 = *(uint *)(param_1[5] + lVar2) >> 8 & 0xfff;
          if (uVar5 == 0) {
            if (lVar3 != 0) {
              param_3 = FUN_00b37528(param_5,param_3,lVar3,0xffffffff);
            }
          }
          else if (lVar3 == 0) {
            if (*(code **)(*param_5 + 0x78) != (code *)&LAB_008c0748) {
              param_3 = (**(code **)(*param_5 + 0x78))(param_5,param_3,uVar5);
            }
          }
          else {
            param_3 = (**(code **)(*param_5 + 0x68))(param_5,param_3);
          }
        }
      } while ((param_3 != 0) && (uVar5 = (int)uVar6 + 1, uVar6 = (ulong)uVar5, uVar5 < (uint)uVar8)
              );
    }
  }
  else {
    uVar1 = *(ushort *)((long)param_1 + 0x36);
    puVar7 = param_1;
    while ((uVar1 >> 2 & 1) != 0) {
      puVar7 = (ulong *)(*puVar7 & 0xfffffffffffffff8);
      uVar1 = *(ushort *)((long)puVar7 + 0x36);
    }
    uVar8 = puVar7[5];
    uVar9 = param_1[4];
    uVar6 = uVar8 + (ulong)(uint)puVar7[6] * 0x20;
    if (uVar8 != uVar6) goto LAB_00a5b1b8;
    puVar7 = (ulong *)puVar7[1];
    while ((uVar6 = uVar8, (ulong *)(uVar9 + 0x18) != puVar7 &&
           ((*(ushort *)((long)puVar7 + 0x36) >> 2 & 1) != 0))) {
      uVar8 = puVar7[5];
      uVar6 = uVar8 + (ulong)(uint)puVar7[6] * 0x20;
      if (uVar8 != uVar6) goto LAB_00a5b1b8;
      puVar7 = (ulong *)puVar7[1];
    }
LAB_00a5b1b4:
    uVar8 = uVar6;
LAB_00a5b1b8:
    while ((uVar6 != uVar8 && (param_3 != 0))) {
      uVar4 = (long)(uVar8 - puVar7[5]) >> 5;
      lVar3 = *(long *)(*(long *)(uVar8 + 8) + 0x28);
      lVar2 = (uVar4 & 0xffffffff) * 0x20;
      if ((*(char *)(lVar3 + lVar2) == '\0') && (param_2 == *(int *)(lVar3 + lVar2 + 4))) {
        param_3 = FUN_00a5ae18(*(long *)(uVar8 + 8),uVar4,param_3,param_4,param_5);
      }
      uVar8 = uVar8 + 0x20;
      if (uVar8 == uVar6) {
        do {
          puVar7 = (ulong *)puVar7[1];
          uVar6 = uVar8;
          if (((ulong *)(uVar9 + 0x18) == puVar7) ||
             ((*(ushort *)((long)puVar7 + 0x36) >> 2 & 1) == 0)) goto LAB_00a5b1b4;
          uVar8 = puVar7[5];
          uVar6 = uVar8 + (ulong)(uint)puVar7[6] * 0x20;
        } while (uVar8 == uVar6);
      }
    }
  }
  return param_3;
}

