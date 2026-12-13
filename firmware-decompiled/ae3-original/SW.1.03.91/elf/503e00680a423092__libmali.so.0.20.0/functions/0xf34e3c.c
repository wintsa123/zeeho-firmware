// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00f34e3c
// address: 0xf34e3c
// body: available
// range: 0xf34e3c-0xf3506b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00f34e3c(long param_1,char param_2)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  size_t __n;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  if (**(int **)(param_1 + 0x30) != 3) {
    if (param_2 == '\0') {
      local_18[0] = "expected string parameter for \'.ifnes\' directive";
    }
    else {
      local_18[0] = "expected string parameter for \'.ifeqs\' directive";
    }
    local_7 = 1;
    local_8 = 3;
    uVar2 = FUN_00f50948(param_1,local_18,0,0);
    return uVar2;
  }
  lVar4 = FUN_00f50040();
  uVar6 = *(ulong *)(lVar4 + 0x10);
  if (uVar6 == 0) {
    lVar7 = 0;
  }
  else {
    lVar7 = 1;
    uVar8 = 1;
    if (uVar6 - 1 < 2) goto LAB_00f34ee4;
  }
  uVar8 = uVar6 - 1;
LAB_00f34ee4:
  lVar4 = *(long *)(lVar4 + 8);
  FUN_00f31ad4(param_1);
  if (**(int **)(param_1 + 0x30) == 0x19) {
    FUN_00f31ad4(param_1);
    if (**(int **)(param_1 + 0x30) == 3) {
      FUN_00f50040(param_1);
      auVar9 = FUN_00f2e204();
      __n = auVar9._8_8_;
      FUN_00f31ad4(param_1);
      puVar5 = *(undefined8 **)(param_1 + 0x108);
      if (puVar5 == *(undefined8 **)(param_1 + 0x110)) {
        FUN_00f34d3c(param_1 + 0x100,param_1 + 0xf4);
      }
      else {
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = *(undefined8 *)(param_1 + 0xf4);
        }
        *(long *)(param_1 + 0x108) = *(long *)(param_1 + 0x108) + 8;
      }
      if (uVar6 < uVar8) {
        uVar8 = uVar6;
      }
      *(undefined4 *)(param_1 + 0xf4) = 1;
      bVar1 = false;
      if ((__n == uVar8 - lVar7) && (bVar1 = true, __n != 0)) {
        iVar3 = memcmp((void *)(lVar4 + lVar7),auVar9._0_8_,__n);
        bVar1 = iVar3 == 0;
      }
      *(bool *)(param_1 + 0xf8) = (bool)param_2 == bVar1;
      *(bool *)(param_1 + 0xf9) = (bool)param_2 != bVar1;
      return 0;
    }
    if (param_2 == '\0') {
      local_18[0] = "expected string parameter for \'.ifnes\' directive";
    }
    else {
      local_18[0] = "expected string parameter for \'.ifeqs\' directive";
    }
  }
  else if (param_2 == '\0') {
    local_18[0] = "expected comma after first string for \'.ifnes\' directive";
  }
  else {
    local_18[0] = "expected comma after first string for \'.ifeqs\' directive";
  }
  local_7 = 1;
  local_8 = 3;
  uVar2 = FUN_00f50948(param_1,local_18,0,0);
  return uVar2;
}

