// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_00f87854
// address: 0xf87854
// body: available
// range: 0xf87854-0xf87b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f87854(long *param_1,long param_2,undefined8 param_3,undefined4 param_4)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  char cVar5;
  uint uVar6;
  long *plVar7;
  ulong uVar8;
  size_t __size;
  long *__ptr;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 local_2c;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  plVar11 = *(long **)(*(long *)(param_1[1] + 0x20) + 0x238);
  cVar5 = (**(code **)(*plVar11 + 0x10))(plVar11);
  if (cVar5 == '\0') {
    local_7 = 1;
    local_18[0] = 
    "The usage of .zerofill is restricted to sections of ZEROFILL type. Use .zero or .space instead."
    ;
    local_8 = 3;
    FUN_00f6d3ac(param_1[1],0,local_18);
    return;
  }
  uVar6 = *(uint *)(param_1 + 0xe);
  uVar10 = (ulong)uVar6;
  if (uVar6 == 0) {
    uVar15 = 0;
    uVar13 = 0;
    uVar12 = 0;
    uVar14 = 0;
  }
  else {
    lVar9 = param_1[0xd] + uVar10 * 0x20;
    uVar13 = *(undefined8 *)(lVar9 + -0x20);
    uVar15 = *(undefined8 *)(lVar9 + -0x18);
    uVar14 = *(undefined8 *)(lVar9 + -0x10);
    uVar12 = *(undefined8 *)(lVar9 + -8);
  }
  if (uVar6 < *(uint *)((long)param_1 + 0x74)) {
    plVar7 = (long *)param_1[0xd];
    lVar9 = uVar10 << 5;
  }
  else {
    uVar1 = (ulong)*(uint *)((long)param_1 + 0x74) + 2;
    uVar8 = uVar1 | uVar1 >> 1;
    uVar8 = uVar8 | uVar8 >> 2;
    uVar8 = uVar8 | uVar8 >> 4;
    uVar8 = uVar8 | uVar8 >> 8;
    local_18[0] = (char *)((uVar8 | uVar8 >> 0x10 | uVar1 >> 0x20) + 1);
    if (local_18[0] < (char *)0x100000000) {
      __size = (long)local_18[0] * 0x20;
      local_2c = SUB84(local_18[0],0);
    }
    else {
      local_2c = 0xffffffff;
      __size = 0x1fffffffe0;
      local_18[0] = (char *)0xffffffff;
    }
    plVar7 = malloc(__size);
    if (plVar7 == (long *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar10 = (ulong)*(uint *)(param_1 + 0xe);
    }
    uVar6 = (uint)uVar10;
    __ptr = (long *)param_1[0xd];
    lVar9 = uVar10 * 0x20;
    plVar4 = plVar7;
    for (plVar3 = __ptr; plVar3 != __ptr + uVar10 * 4; plVar3 = plVar3 + 4) {
      if (plVar4 != (long *)0x0) {
        lVar2 = plVar3[1];
        *plVar4 = *plVar3;
        plVar4[1] = lVar2;
        lVar2 = plVar3[3];
        plVar4[2] = plVar3[2];
        plVar4[3] = lVar2;
      }
      plVar4 = plVar4 + 4;
    }
    if (__ptr != param_1 + 0xf) {
      free(__ptr);
      uVar6 = *(uint *)(param_1 + 0xe);
      lVar9 = (ulong)uVar6 << 5;
    }
    *(undefined4 *)((long)param_1 + 0x74) = local_2c;
    param_1[0xd] = (long)plVar7;
  }
  lVar2 = (long)plVar7 + lVar9;
  if (lVar2 != 0) {
    *(undefined8 *)((long)plVar7 + lVar9) = uVar13;
    *(undefined8 *)(lVar2 + 8) = uVar15;
    *(undefined8 *)(lVar2 + 0x10) = uVar14;
    *(undefined8 *)(lVar2 + 0x18) = uVar12;
    uVar6 = *(uint *)(param_1 + 0xe);
  }
  *(uint *)(param_1 + 0xe) = uVar6 + 1;
  (**(code **)(*param_1 + 0xa0))(param_1,plVar11,0);
  if (param_2 != 0) {
    (**(code **)(*param_1 + 0x200))(param_1,param_4,0,1,0);
    FUN_00f87038(param_1,param_2,0);
    FUN_00f95930(param_1,param_3);
  }
  uVar6 = *(uint *)(param_1 + 0xe);
  if (1 < uVar6) {
    lVar9 = param_1[0xd] + (ulong)uVar6 * 0x20;
    if ((*(long *)(lVar9 + -0x20) != *(long *)(lVar9 + -0x40)) ||
       (*(long *)(lVar9 + -0x18) != *(long *)(lVar9 + -0x38))) {
      (**(code **)(*param_1 + 0x98))(param_1);
      uVar6 = *(uint *)(param_1 + 0xe);
    }
    *(uint *)(param_1 + 0xe) = uVar6 - 1;
  }
  return;
}

