// 功能：功能未能确认；通过 *plVar9 + 0x80 处的函数指针间接调用。
// rea decompile_all
// name: FUN_009d11ac
// address: 0x9d11ac
// body: available
// range: 0x9d11ac-0x9d1387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_009d11ac(long *param_1,long param_2,ulong param_3,uint *param_4)

{
  uint uVar1;
  short sVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  code *pcVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  uVar7 = *(ulong *)(param_1[3] + ((ulong)param_4[1] & 0x7fffffff) * 0x10) & 0xfffffffffffffff8;
  if (param_3 == uVar7) {
    return false;
  }
  plVar9 = (long *)0x0;
  uVar8 = (ulong)(*param_4 >> 8) & 0xfff;
  pcVar6 = *(code **)(**(long **)(*param_1 + 0x10) + 0x70);
  if (pcVar6 != (code *)&LAB_005bb30c) {
    plVar9 = (long *)(*pcVar6)();
  }
  sVar2 = **(short **)(param_2 + 0x18);
  if (sVar2 == 8) {
    if ((int)((long)param_4 - *(long *)(param_2 + 0x28) >> 5) != 2) goto LAB_009d1230;
    uVar1 = *(uint *)(*(long *)(param_2 + 0x28) + 0x70);
LAB_009d1294:
    uVar5 = (ulong)uVar1;
    bVar3 = (int)uVar8 == 0;
    if (uVar1 != 0) {
      if (!bVar3) {
        lVar4 = FUN_00b375fc(plVar9,uVar7,uVar8,param_3,uVar1,auStack_8,auStack_4);
        return lVar4 == 0;
      }
      lVar4 = *plVar9;
      uVar8 = param_3;
      goto LAB_009d1304;
    }
joined_r0x009d132c:
    uVar5 = uVar8;
    if (bVar3) {
      lVar4 = FUN_00b37528(plVar9,uVar7,param_3,0xffffffff);
      return lVar4 == 0;
    }
  }
  else {
    if (sVar2 == 0xe) {
      uVar1 = *(uint *)(*(long *)(param_2 + 0x28) +
                        (ulong)((int)((long)param_4 - *(long *)(param_2 + 0x28) >> 5) + 1) * 0x20 +
                       0x10);
      goto LAB_009d1294;
    }
    if ((sVar2 != 7) || (uVar5 = *(ulong *)(*(long *)(param_2 + 0x28) + 0x50), (int)uVar5 == 0)) {
LAB_009d1230:
      bVar3 = (int)uVar8 == 0;
      goto joined_r0x009d132c;
    }
    if ((int)uVar8 != 0) {
      uVar8 = (**(code **)(*plVar9 + 0x80))(plVar9,uVar5,uVar8);
      uVar8 = uVar8 & 0xffffffff;
      goto LAB_009d1230;
    }
    uVar5 = uVar5 & 0xffffffff;
  }
  lVar4 = *plVar9;
  uVar8 = uVar7;
  uVar7 = param_3;
LAB_009d1304:
  lVar4 = (**(code **)(lVar4 + 0x68))(plVar9,uVar8,uVar7,uVar5);
  return lVar4 == 0;
}

