// 功能：功能未能确认；可见对 std::string::_M_mutate、std::string::append 的调用。
// rea decompile_all
// name: FUN_006cc7c4
// address: 0x6cc7c4
// body: available
// range: 0x6cc7c4-0x6cc9bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_006cc7c4(char param_1,long *param_2,undefined4 *param_3,undefined4 *param_4,string *param_5
                 )

{
  undefined2 *puVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  long lVar5;
  short sVar6;
  uint uVar7;
  ulong uVar8;
  short *psVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  
  *param_3 = 0;
  *param_4 = 0;
  uVar7 = *(uint *)(param_2 + 1);
  if (uVar7 != 0) {
    uVar4 = 0;
    psVar9 = (short *)*param_2;
    uVar10 = 0;
    bVar2 = false;
    uVar12 = 0;
    uVar11 = 0;
    sVar6 = *psVar9;
    if (sVar6 != 0xb4) goto LAB_006cc840;
LAB_006cc81c:
    if (param_1 != '\0') goto LAB_006cc840;
    uVar11 = 1;
    while (uVar4 = uVar4 + 1, uVar4 < uVar7) {
      while( true ) {
        psVar9 = (short *)*param_2;
        sVar6 = psVar9[uVar4];
        if (sVar6 == 0xb4) goto LAB_006cc81c;
LAB_006cc840:
        if ((sVar6 != 0xb5) || (param_1 != '\0')) break;
        uVar4 = uVar4 + 1;
        uVar12 = 1;
        if (uVar7 <= uVar4) goto LAB_006cc85c;
      }
      if (sVar6 == 0x7c) {
        bVar2 = true;
      }
      else {
        psVar9[uVar10] = sVar6;
        uVar10 = (ulong)((int)uVar10 + 1);
        uVar7 = *(uint *)(param_2 + 1);
      }
    }
LAB_006cc85c:
    uVar8 = (ulong)uVar7;
    if (uVar10 < uVar8) {
LAB_006cc954:
      *(int *)(param_2 + 1) = (int)uVar10;
    }
    else if (uVar8 < uVar10) {
      if (*(uint *)((long)param_2 + 0xc) < uVar10) {
        FUN_00ffe354(param_2,param_2 + 2,uVar10,2);
        uVar8 = (ulong)*(uint *)(param_2 + 1);
      }
      lVar5 = *param_2;
      for (puVar1 = (undefined2 *)(lVar5 + uVar8 * 2); puVar1 != (undefined2 *)(lVar5 + uVar10 * 2);
          puVar1 = puVar1 + 1) {
        if (puVar1 != (undefined2 *)0x0) {
          *puVar1 = 0;
        }
      }
      goto LAB_006cc954;
    }
    if ((uVar11 & uVar12) != 0) {
      if (param_5 == (string *)0x0) {
        return uVar11 & uVar12;
      }
      std::string::_M_mutate(param_5,0,*(ulong *)(*(long *)param_5 + -0x18),0);
      std::string::append(param_5,"Multiple .w0/.w1 modifiers",0x1a);
      return uVar11 & uVar12;
    }
    uVar7 = uVar11 & uVar12;
    if (bVar2) {
      uVar3 = 3;
      if (uVar12 == 0) {
        uVar3 = 2;
      }
      *param_4 = uVar3;
      goto LAB_006cc8e0;
    }
    if (uVar11 != 0) {
      *param_3 = 1;
      goto LAB_006cc8e0;
    }
    if (uVar12 != 0) {
      *param_3 = 2;
      goto LAB_006cc8e0;
    }
  }
  uVar7 = 0;
LAB_006cc8e0:
  if (param_5 != (string *)0x0) {
    std::string::_M_mutate(param_5,0,*(ulong *)(*(long *)param_5 + -0x18),0);
  }
  return uVar7;
}

