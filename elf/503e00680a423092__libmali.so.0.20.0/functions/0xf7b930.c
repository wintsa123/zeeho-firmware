// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x33 处的操作。
// rea decompile_all
// name: FUN_00f7b930
// address: 0xf7b930
// body: available
// range: 0xf7b930-0xf7bbe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f7b930(long *param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  long *plVar8;
  ulong uVar9;
  size_t __size;
  long *__ptr;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 local_34;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  ulong local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_30[0] = ".comment";
  local_1f = 1;
  local_8 = 1;
  local_20 = 3;
  local_7 = 1;
  uVar7 = FUN_00f73be4(*(undefined8 *)param_1[0x20],local_30,1,0x30,1,local_18,0xffffffff,0);
  uVar5 = *(uint *)(param_1 + 0xe);
  uVar11 = (ulong)uVar5;
  if (uVar5 == 0) {
    uVar12 = 0;
    uVar15 = 0;
    uVar13 = 0;
    uVar14 = 0;
    uVar6 = 0;
    if (*(int *)((long)param_1 + 0x74) == 0) {
LAB_00f7bb00:
      local_18[0] = 0xffffffff;
      uVar1 = (ulong)uVar6 + 2;
      uVar9 = uVar1 | uVar1 >> 1;
      uVar9 = uVar9 | uVar9 >> 2;
      uVar9 = uVar9 | uVar9 >> 4;
      uVar9 = uVar9 | uVar9 >> 8;
      uVar1 = (uVar9 | uVar9 >> 0x10 | uVar1 >> 0x20) + 1;
      if (uVar1 < 0x100000000) {
        __size = uVar1 * 0x20;
        local_34 = (undefined4)uVar1;
        local_18[0] = uVar1;
      }
      else {
        local_34 = 0xffffffff;
        __size = 0x1fffffffe0;
      }
      plVar8 = malloc(__size);
      if (plVar8 == (long *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar11 = (ulong)*(uint *)(param_1 + 0xe);
      }
      uVar5 = (uint)uVar11;
      __ptr = (long *)param_1[0xd];
      lVar10 = uVar11 * 0x20;
      plVar4 = plVar8;
      for (plVar3 = __ptr; plVar3 != __ptr + uVar11 * 4; plVar3 = plVar3 + 4) {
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
        uVar5 = *(uint *)(param_1 + 0xe);
        lVar10 = (ulong)uVar5 << 5;
      }
      *(undefined4 *)((long)param_1 + 0x74) = local_34;
      param_1[0xd] = (long)plVar8;
      goto LAB_00f7b9d4;
    }
  }
  else {
    lVar10 = param_1[0xd] + uVar11 * 0x20;
    uVar12 = *(undefined8 *)(lVar10 + -0x20);
    uVar15 = *(undefined8 *)(lVar10 + -0x18);
    uVar14 = *(undefined8 *)(lVar10 + -0x10);
    uVar13 = *(undefined8 *)(lVar10 + -8);
    uVar6 = *(uint *)((long)param_1 + 0x74);
    if (uVar6 <= uVar5) goto LAB_00f7bb00;
  }
  plVar8 = (long *)param_1[0xd];
  lVar10 = (ulong)uVar5 << 5;
LAB_00f7b9d4:
  lVar2 = (long)plVar8 + lVar10;
  if (lVar2 != 0) {
    *(undefined8 *)((long)plVar8 + lVar10) = uVar12;
    *(undefined8 *)(lVar2 + 8) = uVar15;
    *(undefined8 *)(lVar2 + 0x10) = uVar14;
    *(undefined8 *)(lVar2 + 0x18) = uVar13;
    uVar5 = *(uint *)(param_1 + 0xe);
  }
  *(uint *)(param_1 + 0xe) = uVar5 + 1;
  (**(code **)(*param_1 + 0xa0))(param_1,uVar7,0);
  if ((char)param_1[0x33] == '\0') {
    (**(code **)(*param_1 + 0x1a8))(param_1,0,1);
    *(undefined1 *)(param_1 + 0x33) = 1;
  }
  (**(code **)(*param_1 + 400))(param_1,param_2,param_3);
  (**(code **)(*param_1 + 0x1a8))(param_1,0,1);
  uVar5 = *(uint *)(param_1 + 0xe);
  if (1 < uVar5) {
    lVar10 = param_1[0xd] + (ulong)uVar5 * 0x20;
    if ((*(long *)(lVar10 + -0x20) != *(long *)(lVar10 + -0x40)) ||
       (*(long *)(lVar10 + -0x18) != *(long *)(lVar10 + -0x38))) {
      (**(code **)(*param_1 + 0x98))(param_1);
      uVar5 = *(uint *)(param_1 + 0xe);
    }
    *(uint *)(param_1 + 0xe) = uVar5 - 1;
  }
  return;
}

