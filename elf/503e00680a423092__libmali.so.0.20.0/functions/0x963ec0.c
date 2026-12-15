// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00963ec0
// address: 0x963ec0
// body: available
// range: 0x963ec0-0x96406f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00963ec0(long *param_1,long param_2,long *param_3,long param_4)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  undefined8 uVar4;
  code *pcVar5;
  long lVar6;
  long lVar7;
  undefined8 local_20;
  undefined8 local_18;
  void *local_10;
  undefined8 local_8;
  
  local_20 = 0;
  lVar6 = *param_3;
  local_18 = 0;
  if (lVar6 != 0) {
    local_20 = *(undefined8 *)(lVar6 + 0x18);
    local_18 = *(undefined8 *)(lVar6 + 0x20);
  }
  FUN_0097a1d8(param_4,lVar6);
  iVar1 = (int)param_3[1];
  if (iVar1 == 1) {
    if ((param_2 == 0) || (1 < *(int *)(param_2 + 0x34) - 5U)) {
      FUN_00979614(param_4,param_3[2]);
    }
    else {
      FUN_009795cc(param_4,param_3[2]);
    }
  }
  else {
    if (iVar1 == 0) {
      uVar2 = *(undefined4 *)((long)param_3 + 0x1c);
      if ((char)param_3[3] == '\0') {
        *(undefined4 *)(param_4 + 0x4c) = 2;
      }
      local_10 = (void *)0x0;
      local_8 = 0;
      if (lVar6 != 0) {
        local_10 = *(void **)(lVar6 + 0x18);
        local_8 = *(undefined8 *)(lVar6 + 0x20);
      }
      uVar4 = 0;
      pcVar5 = *(code **)(**(long **)(*param_1 + 0x10) + 0x70);
      if (pcVar5 != (code *)&LAB_005bb30c) {
        uVar4 = (*pcVar5)(*(long **)(*param_1 + 0x10),0);
      }
      cVar3 = FUN_0097989c(param_4,uVar4,&local_10,uVar2,0);
      if (cVar3 == '\0') {
        return;
      }
      FUN_00979d10(param_4,&local_10,0);
      return;
    }
    if (iVar1 == 2) {
      lVar7 = param_3[2];
      lVar6 = FUN_00fcdc28();
      if (*(long *)(lVar7 + 0x20) == lVar6) {
        FUN_00fd4a20(&local_10,lVar7 + 0x20);
      }
      else {
        FUN_00fd1234();
      }
      FUN_009796b4(param_4,&local_10);
      if ((0x40 < (uint)local_8) && (local_10 != (void *)0x0)) {
        operator_delete__(local_10);
      }
    }
  }
  FUN_00979d10(param_4,&local_20,0);
  return;
}

