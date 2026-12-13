// 功能：功能未能确认；可见对 SoftwareBreakpoint、free 的调用。
// rea decompile_all
// name: FUN_00cd09b4
// address: 0xcd09b4
// body: available
// range: 0xcd09b4-0xcd0b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd09b4(undefined8 *param_1,long param_2,undefined8 param_3)

{
  code *pcVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 *local_50;
  int local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  local_50 = auStack_40;
  local_44 = 8;
  local_48 = 0;
  FUN_00ea6108(&local_50,param_3);
  param_1 = (undefined8 *)*param_1;
  uVar5 = *(undefined8 *)
           (*(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x30) +
           0x18);
  if (local_48 != 0) {
    lVar2 = *(long *)(param_2 + -0x18);
    if ((lVar2 == 0) || (*(char *)(lVar2 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xcd0afc);
      (*pcVar1)();
    }
    uVar5 = FUN_00eafcd8(uVar5,&local_50,*(int *)(lVar2 + 0x24) == 0x25);
  }
  lVar2 = param_1[1];
  if ((*(byte *)(lVar2 + 0x17) >> 6 & 1) == 0) {
    puVar3 = (undefined8 *)(lVar2 + ((ulong)*(uint *)(lVar2 + 0x14) & 0xfffffff) * -0x18);
  }
  else {
    puVar3 = *(undefined8 **)(lVar2 + -8);
  }
  uVar6 = *(undefined8 *)*param_1;
  uVar4 = FUN_00ef578c(*puVar3);
  uVar4 = FUN_00ef5ed8(uVar6,uVar4);
  FUN_00780f44(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18,uVar4);
  uVar5 = FUN_00ef5ed8(param_1[2],uVar5);
  FUN_00780f44(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x30,uVar5);
  if (local_50 != auStack_40) {
    free(local_50);
  }
  return;
}

