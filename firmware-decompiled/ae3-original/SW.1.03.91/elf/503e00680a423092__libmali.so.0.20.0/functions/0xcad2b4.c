// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_00cad2b4
// address: 0xcad2b4
// body: available
// range: 0xcad2b4-0xcad517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cad2b4(undefined8 param_1,long param_2,long *param_3,long *param_4,undefined8 param_5)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  void *pvVar5;
  void *pvVar6;
  undefined8 uVar7;
  long lVar8;
  long local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar8 = *(long *)(param_2 + 0x28);
  local_8 = 1;
  local_7 = 1;
  uVar2 = FUN_00e7e470(lVar8,param_2 + 0x18,local_18);
  lVar3 = FUN_00e7d0bc(lVar8);
  uVar4 = FUN_00e7ced4(lVar8);
  local_8 = 1;
  local_7 = 1;
  uVar7 = *(undefined8 *)(lVar8 + 0x38);
  pvVar5 = operator_new(0x40);
  FUN_00e7e364(pvVar5,uVar4,local_18,uVar7,uVar2);
  local_8 = 1;
  local_7 = 1;
  uVar7 = *(undefined8 *)(lVar8 + 0x38);
  pvVar6 = operator_new(0x40);
  FUN_00e7e364(pvVar6,uVar4,local_18,uVar7,uVar2);
  lVar8 = FUN_00f0bbf8(0x38,1);
  FUN_00ed26a8(lVar8,uVar2,pvVar5);
  *param_3 = lVar8;
  local_18[0] = *(long *)(param_2 + 0x30);
  if (local_18[0] == 0) {
    if ((long *)(lVar8 + 0x30) != local_18) goto LAB_00cad3c8;
  }
  else {
    FUN_00ef4498(local_18,local_18[0],2);
    if ((long *)(lVar8 + 0x30) == local_18) {
      if (local_18[0] != 0) {
        FUN_00ef1b74(local_18);
      }
    }
    else {
LAB_00cad3c8:
      plVar1 = (long *)(lVar8 + 0x30);
      if (*plVar1 != 0) {
        FUN_00ef1b74(plVar1);
      }
      *(long *)(lVar8 + 0x30) = local_18[0];
      if (local_18[0] != 0) {
        FUN_00ef4ba0(local_18,local_18[0],plVar1);
      }
    }
  }
  lVar8 = FUN_00f0bbf8(0x38,1);
  FUN_00ed26a8(lVar8,uVar2,pvVar6);
  *param_4 = lVar8;
  local_18[0] = *(long *)(param_2 + 0x30);
  if (local_18[0] == 0) {
    if ((long *)(lVar8 + 0x30) == local_18) goto LAB_00cad45c;
  }
  else {
    FUN_00ef4498(local_18,local_18[0],2);
    if ((long *)(lVar8 + 0x30) == local_18) {
      if (local_18[0] != 0) {
        FUN_00ef1b74(local_18);
      }
      goto LAB_00cad45c;
    }
  }
  plVar1 = (long *)(lVar8 + 0x30);
  if (*plVar1 != 0) {
    FUN_00ef1b74(plVar1);
  }
  *(long *)(lVar8 + 0x30) = local_18[0];
  if (local_18[0] != 0) {
    FUN_00ef4ba0(local_18,local_18[0],plVar1);
  }
LAB_00cad45c:
  uVar2 = FUN_00f0bbf8(0x38,3);
  FUN_00ed2624(uVar2,pvVar5,pvVar6,param_1,0);
  FUN_00efbf54(uVar2,2,param_5);
  local_18[0] = lVar3 + 0x18;
  if (lVar3 == 0) {
    local_18[0] = 0;
  }
  FUN_00cacc70(*(long *)(lVar3 + 0x28) + 0x28,local_18,uVar2);
  return;
}

