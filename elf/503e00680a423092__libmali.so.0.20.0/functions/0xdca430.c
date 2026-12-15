// 功能：功能未能确认；可见将 0xffffffff 写入 param_2 偏移 0x58 处的操作。
// rea decompile_all
// name: FUN_00dca430
// address: 0xdca430
// body: available
// range: 0xdca430-0xdca5eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dca430(long param_1,long param_2)

{
  char cVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  long local_10;
  undefined8 *local_8;
  
  local_10 = param_2;
  cVar1 = FUN_00dca384(param_1 + 0x108,&local_10,&local_8);
  if (cVar1 != '\0') {
    *local_8 = 0xfffffffffffffff0;
    *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + -1;
    *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
  }
  if ((byte)(*(char *)(param_2 + 0x10) - 0x15U) < 2) {
    if (*(char *)(param_2 + 0x10) == '\x15') {
      plVar4 = (long *)(param_2 + -0x18);
    }
    else {
      plVar4 = (long *)(param_2 + -0x30);
    }
    if (*plVar4 != 0) {
      uVar2 = plVar4[2];
      *(long *)(uVar2 & 0xfffffffffffffffc) = plVar4[1];
      lVar5 = plVar4[1];
      if (lVar5 != 0) {
        *(ulong *)(lVar5 + 0x10) = *(ulong *)(lVar5 + 0x10) & 3 | uVar2 & 0xfffffffffffffffc;
      }
    }
    *plVar4 = 0;
    if (*(char *)(param_2 + 0x10) != '\x15') {
      if (*(char *)(param_2 + 0x10) != '\x16') goto LAB_00dca4a0;
      *(undefined4 *)(param_2 + 0x58) = 0xffffffff;
      if (*(long *)(param_2 + -0x18) != 0) {
        puVar3 = (undefined8 *)(*(ulong *)(param_2 + -8) & 0xfffffffffffffffc);
        *puVar3 = *(undefined8 *)(param_2 + -0x10);
        lVar5 = *(long *)(param_2 + -0x10);
        if (lVar5 != 0) {
          *(ulong *)(lVar5 + 0x10) = *(ulong *)(lVar5 + 0x10) & 3 | (ulong)puVar3;
        }
      }
      *(undefined8 *)(param_2 + -0x18) = 0;
      if (1 < (byte)(*(char *)(param_2 + 0x10) - 0x15U)) {
        local_10 = *(long *)(param_2 + 0x40);
        goto LAB_00dca50c;
      }
    }
  }
  else {
LAB_00dca4a0:
    if (1 < (byte)(*(char *)(param_2 + 0x10) - 0x15U)) {
      local_10 = *(long *)(param_2 + 0x40);
      goto LAB_00dca50c;
    }
  }
  local_10 = *(long *)(param_2 + 0x48);
LAB_00dca50c:
  cVar1 = FUN_00dc9c4c(param_1 + 0x18,&local_10,&local_8);
  if (cVar1 == '\0') {
    local_8 = (undefined8 *)(*(long *)(param_1 + 0x18) + (ulong)*(uint *)(param_1 + 0x28) * 0x10);
  }
  if (param_2 == local_8[1]) {
    *local_8 = 0xfffffffffffffff0;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    return;
  }
  return;
}

