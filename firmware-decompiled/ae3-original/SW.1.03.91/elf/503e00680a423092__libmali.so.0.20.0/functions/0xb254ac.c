// 功能：功能未能确认；检查 uVar6 与掩码 0xfffffffffffffff8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00b254ac
// address: 0xb254ac
// body: available
// range: 0xb254ac-0xb2564b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b254ac(undefined8 param_1,long param_2,long *param_3)

{
  int *piVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  ulong *puVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  
  plVar7 = (long *)(param_2 + 0x40);
  uVar6 = *(ulong *)(param_2 + 0x40);
  uVar2 = *(uint *)(param_3 + 1);
  uVar4 = uVar2;
  if ((uVar6 & 0xfffffffffffffff8) == 0) {
LAB_00b254d8:
    plVar7 = (long *)0x0;
    if ((uVar6 & 0xfffffffffffffff8) == 0) goto LAB_00b254e8;
LAB_00b25504:
    if ((uVar6 & 7) == 0) {
      *(ulong *)(param_2 + 0x40) = uVar6 & 0xfffffffffffffff8;
      plVar8 = (long *)(param_2 + 0x48);
      uVar4 = *(uint *)(param_3 + 1);
    }
    else if ((((uint)uVar6 & 7) == 3) &&
            (piVar1 = (int *)(uVar6 & 0xfffffffffffffff8), piVar1 != (int *)0x0)) {
      plVar8 = (long *)(piVar1 + (long)*piVar1 * 2 + 2);
      uVar4 = *(uint *)(param_3 + 1);
    }
    else {
      plVar8 = (long *)0x0;
      uVar4 = *(uint *)(param_3 + 1);
    }
LAB_00b2556c:
    if (plVar7 == plVar8) goto LAB_00b254e8;
  }
  else {
    uVar3 = uVar6 & 7;
    if ((uVar6 & 7) != 0) {
      if ((((uint)uVar6 & 7) != 3) || ((uVar6 & 0xfffffffffffffff8) == 0)) goto LAB_00b254d8;
      plVar8 = (long *)0x0;
      plVar7 = (long *)((uVar6 & 0xfffffffffffffff8) + 8);
      if ((uVar6 & 0xfffffffffffffff8) != 0) goto LAB_00b25504;
      goto LAB_00b2556c;
    }
    uVar6 = uVar6 & 0xfffffffffffffff8;
    if (uVar3 != 0) {
      uVar6 = 0;
    }
    *(ulong *)(param_2 + 0x40) = uVar6;
    if (uVar6 != 0) goto LAB_00b25504;
    plVar8 = (long *)0x0;
    uVar4 = *(uint *)(param_3 + 1);
  }
  do {
    puVar5 = (ulong *)*plVar7;
    if (((ushort)puVar5[4] >> 1 & 1) != 0) {
      uVar6 = *puVar5 & 0xfffffffffffffff8;
      if (((((uint)*puVar5 >> 2 & 1) != 0) && (uVar6 != 0)) && (*(int *)(uVar6 + 8) == 4)) {
        if (*(uint *)((long)param_3 + 0xc) <= uVar4) {
          FUN_00ffe354(param_3,param_3 + 2,0,8);
          uVar4 = *(uint *)(param_3 + 1);
        }
        *(ulong **)(*param_3 + (ulong)uVar4 * 8) = puVar5;
        uVar4 = (int)param_3[1] + 1;
        *(uint *)(param_3 + 1) = uVar4;
      }
    }
    plVar7 = plVar7 + 1;
  } while (plVar7 != plVar8);
LAB_00b254e8:
  return uVar2 != uVar4;
}

