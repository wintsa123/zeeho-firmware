// 功能：功能未能确认；可见对 memchr 的调用。
// rea decompile_all
// name: FUN_01006598
// address: 0x1006598
// body: available
// range: 0x1006598-0x100671f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01006598(long *param_1,long *param_2,byte param_3,int param_4,char param_5)

{
  long *plVar1;
  undefined8 *puVar2;
  uint uVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  void *local_20;
  size_t local_18;
  
  local_20 = (void *)*param_1;
  local_18 = param_1[1];
  if ((param_4 == 0) || (local_18 == 0)) {
LAB_01006680:
    if ((param_5 == '\0') && (local_18 == 0)) {
      return;
    }
  }
  else {
    iVar7 = 0;
    do {
      pvVar4 = memchr(local_20,(uint)param_3,local_18);
      if ((pvVar4 == (void *)0x0) ||
         (uVar6 = (long)pvVar4 - (long)local_20, uVar6 == 0xffffffffffffffff)) goto LAB_01006680;
      if (uVar6 == 0) {
        uVar5 = 0;
        if (param_5 != '\0') goto LAB_010066ac;
      }
      else {
        uVar5 = uVar6;
        if (local_18 < uVar6) {
          uVar5 = local_18;
        }
LAB_010066ac:
        uVar3 = *(uint *)(param_2 + 1);
        if (*(uint *)((long)param_2 + 0xc) <= uVar3) {
          FUN_00ffe354(param_2,param_2 + 2,0,0x10);
          uVar3 = *(uint *)(param_2 + 1);
        }
        puVar2 = (undefined8 *)(*param_2 + (ulong)uVar3 * 0x10);
        *puVar2 = local_20;
        puVar2[1] = uVar5;
        *(int *)(param_2 + 1) = (int)param_2[1] + 1;
      }
      uVar5 = uVar6 + 1;
      if (local_18 < uVar6 + 1) {
        uVar5 = local_18;
      }
      local_20 = (void *)((long)local_20 + uVar5);
      local_18 = local_18 - uVar5;
      if (iVar7 == param_4 + -1) goto LAB_01006680;
      iVar7 = iVar7 + 1;
    } while (local_18 != 0);
    if (param_5 == '\0') {
      return;
    }
  }
  uVar3 = *(uint *)(param_2 + 1);
  if (*(uint *)((long)param_2 + 0xc) <= uVar3) {
    FUN_00ffe354(param_2,param_2 + 2,0);
    uVar3 = *(uint *)(param_2 + 1);
  }
  plVar1 = (long *)(*param_2 + (ulong)uVar3 * 0x10);
  *plVar1 = (long)local_20;
  plVar1[1] = local_18;
  *(int *)(param_2 + 1) = (int)param_2[1] + 1;
  return;
}

