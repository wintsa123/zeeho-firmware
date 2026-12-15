// 功能：功能未能确认；通过 *plVar2 + 0x30 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00e6e1b0
// address: 0xe6e1b0
// body: available
// range: 0xe6e1b0-0xe6e433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e6e1b0(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  byte bVar6;
  ulong uVar7;
  
  if ((((*(char *)(param_2 + 0x10) == 'O') && (lVar3 = *(long *)(param_2 + -0x18), lVar3 != 0)) &&
      (*(char *)(lVar3 + 0x10) == '\0')) &&
     (((*(byte *)(lVar3 + 0x21) >> 5 & 1) != 0 && (*(int *)(lVar3 + 0x24) == 0x52)))) {
    FUN_005debd0(*param_1,&LAB_012b7770);
    uVar1 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
    uVar4 = *(ulong *)(param_2 + uVar1 * -0x18);
    bVar6 = *(byte *)(uVar4 + 0x10);
    if (bVar6 == 0x59) {
      FUN_00e7d608(*(undefined8 *)(uVar4 + 0x28));
      uVar4 = FUN_00e7d0bc();
      bVar6 = *(byte *)(uVar4 + 0x10);
      uVar1 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
    }
    if (bVar6 < 0x18) {
      uVar7 = 0;
    }
    else if (bVar6 == 0x4f) {
      uVar7 = uVar4 & 0xfffffffffffffff8;
    }
    else {
      uVar7 = 0;
      if (bVar6 == 0x1d) {
        uVar7 = uVar4 & 0xfffffffffffffff8;
      }
    }
    lVar3 = *(long *)(param_2 + uVar1 * -0x18 + 0x18);
    puVar5 = *(undefined8 **)(lVar3 + 0x18);
    if (0x40 < *(uint *)(lVar3 + 0x20)) {
      puVar5 = (undefined8 *)*puVar5;
    }
    lVar3 = *(long *)(uVar7 + ((ulong)*(uint *)(uVar7 + 0x14) & 0xfffffff) * -0x18 +
                     ((ulong)puVar5 & 0xffffffff) * 0x18);
    if (lVar3 == 0) {
      FUN_005debd0(*param_1,"<null operand!>");
    }
    else {
      FUN_00e6cae4(*param_1,lVar3,param_1 + 5,param_1[4],param_1[1]);
    }
    FUN_005debd0(*param_1,&DAT_011cf468);
    uVar1 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
    uVar4 = *(ulong *)(param_2 + uVar1 * -0x18);
    bVar6 = *(byte *)(uVar4 + 0x10);
    if (bVar6 == 0x59) {
      FUN_00e7d608(*(undefined8 *)(uVar4 + 0x28));
      uVar4 = FUN_00e7d0bc();
      bVar6 = *(byte *)(uVar4 + 0x10);
      uVar1 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
    }
    if (bVar6 < 0x18) {
      uVar7 = 0;
    }
    else if (bVar6 == 0x4f) {
      uVar7 = uVar4 & 0xfffffffffffffff8;
    }
    else {
      uVar7 = 0;
      if (bVar6 == 0x1d) {
        uVar7 = uVar4 & 0xfffffffffffffff8;
      }
    }
    lVar3 = *(long *)(param_2 + uVar1 * -0x18 + 0x30);
    puVar5 = *(undefined8 **)(lVar3 + 0x18);
    if (0x40 < *(uint *)(lVar3 + 0x20)) {
      puVar5 = (undefined8 *)*puVar5;
    }
    lVar3 = *(long *)(uVar7 + ((ulong)*(uint *)(uVar7 + 0x14) & 0xfffffff) * -0x18 +
                     ((ulong)puVar5 & 0xffffffff) * 0x18);
    if (lVar3 == 0) {
      FUN_005debd0(*param_1,"<null operand!>");
    }
    else {
      FUN_00e6cae4(*param_1,lVar3,param_1 + 5,param_1[4],param_1[1]);
    }
    FUN_005debd0(*param_1,&DAT_0130d950);
  }
  plVar2 = (long *)param_1[0x19];
  if (plVar2 != (long *)0x0) {
    if (*(code **)(*plVar2 + 0x30) != (code *)&LAB_00cf0810) {
                    /* WARNING: Could not recover jumptable at 0x00e6e208. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x30))(plVar2,param_2,*param_1);
      return;
    }
  }
  return;
}

