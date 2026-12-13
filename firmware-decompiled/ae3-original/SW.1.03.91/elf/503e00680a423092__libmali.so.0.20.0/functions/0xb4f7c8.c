// 功能：功能未能确认；可见对 malloc、free 的调用。
// rea decompile_all
// name: FUN_00b4f7c8
// address: 0xb4f7c8
// body: available
// range: 0xb4f7c8-0xb4f983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb4f840 to 0xed2c70 FUN_00ed2c70 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b4f7c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  size_t __size;
  undefined8 *__ptr;
  uint uVar9;
  undefined4 uVar10;
  
  lVar4 = FUN_00e7d184();
  uVar9 = *(byte *)(lVar4 + 0x10) - 0x18;
  if (uVar9 < 0x34) {
    if ((uVar9 < 0x32) && (uVar9 != 10)) goto LAB_00b4f80c;
  }
  else if (uVar9 != 0x41) goto LAB_00b4f80c;
  lVar4 = FUN_00e7d184(param_1);
  if (*(byte *)(lVar4 + 0x10) - 0x19 < 10) {
    uVar9 = *(uint *)(param_4 + 1);
    if (uVar9 < *(uint *)((long)param_4 + 0xc)) {
      puVar7 = (undefined8 *)*param_4;
      lVar4 = (ulong)uVar9 << 4;
    }
    else {
      uVar1 = (ulong)*(uint *)((long)param_4 + 0xc) + 2;
      uVar8 = uVar1 | uVar1 >> 1;
      uVar8 = uVar8 | uVar8 >> 2;
      uVar8 = uVar8 | uVar8 >> 4;
      uVar8 = uVar8 | uVar8 >> 8;
      uVar1 = (uVar8 | uVar8 >> 0x10 | uVar1 >> 0x20) + 1;
      if (uVar1 < 0x100000000) {
        __size = uVar1 * 0x10;
        uVar10 = (undefined4)uVar1;
      }
      else {
        uVar10 = 0xffffffff;
        __size = 0xffffffff0;
      }
      puVar7 = malloc(__size);
      if (puVar7 == (undefined8 *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar9 = *(uint *)(param_4 + 1);
      }
      __ptr = (undefined8 *)*param_4;
      lVar4 = (ulong)uVar9 * 0x10;
      puVar3 = puVar7;
      for (puVar2 = __ptr; puVar2 != __ptr + (ulong)uVar9 * 2; puVar2 = puVar2 + 2) {
        if (puVar3 != (undefined8 *)0x0) {
          uVar5 = puVar2[1];
          *puVar3 = *puVar2;
          puVar3[1] = uVar5;
        }
        puVar3 = puVar3 + 2;
      }
      if (__ptr != param_4 + 2) {
        free(__ptr);
        uVar9 = *(uint *)(param_4 + 1);
        lVar4 = (ulong)uVar9 << 4;
      }
      *param_4 = puVar7;
      *(undefined4 *)((long)param_4 + 0xc) = uVar10;
    }
    if ((long)puVar7 + lVar4 != 0) {
      *(undefined8 *)((long)puVar7 + lVar4) = param_1;
      *(undefined8 *)((long)puVar7 + lVar4 + 8) = param_2;
      uVar9 = *(uint *)(param_4 + 1);
    }
    *(uint *)(param_4 + 1) = uVar9 + 1;
    return;
  }
LAB_00b4f80c:
  uVar5 = FUN_00e7d0bc(param_1);
  uVar6 = FUN_00f0bbf8(0x40,2);
  FUN_00ed2c70(uVar6,param_2,param_3,uVar5);
  return;
}

