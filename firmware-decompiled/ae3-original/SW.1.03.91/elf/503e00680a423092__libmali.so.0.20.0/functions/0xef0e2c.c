// 功能：功能未能确认；可见对 operator_delete__、switchD_00e6a248::caseD_76 的调用。
// rea decompile_all
// name: FUN_00ef0e2c
// address: 0xef0e2c
// body: available
// range: 0xef0e2c-0xef1153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ef0e2c(long *param_1,long param_2,undefined8 *param_3)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  void *local_90;
  uint local_88;
  void *local_80;
  uint local_78;
  void *local_70;
  uint local_68;
  long local_60;
  uint local_58;
  void *local_50;
  uint local_48;
  void *local_40;
  uint local_38;
  long local_30 [2];
  void *local_20;
  uint local_18;
  undefined1 auStack_10 [16];
  
  local_38 = *(uint *)(param_2 + 0x20);
  if (local_38 < 0x41) {
    local_40 = *(void **)(param_2 + 0x18);
  }
  else {
    FUN_00fd8bd8(&local_40,param_2 + 0x18);
  }
  local_18 = *(uint *)(param_3 + 4);
  if (local_18 < 0x41) {
    local_20 = (void *)param_3[3];
  }
  else {
    FUN_00fd8bd8(&local_20);
  }
  FUN_00e86728(&local_60,&local_40,&local_20);
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
  }
  iVar1 = (int)param_1[1];
  lVar5 = *(long *)(*param_1 + (ulong)(iVar1 - 2U) * 8);
  local_88 = *(uint *)(lVar5 + 0x20);
  if (local_88 < 0x41) {
    local_90 = *(void **)(lVar5 + 0x18);
    lVar5 = *(long *)(*param_1 + (ulong)(iVar1 - 1) * 8);
    local_78 = *(uint *)(lVar5 + 0x20);
    if (0x40 < local_78) goto LAB_00ef1110;
LAB_00ef0f14:
    local_80 = *(void **)(lVar5 + 0x18);
    if (0x40 < local_88) goto LAB_00ef1128;
LAB_00ef0f2c:
    local_70 = local_90;
    local_68 = local_88;
  }
  else {
    FUN_00fd8bd8(&local_90);
    lVar5 = *(long *)(*param_1 + (ulong)(iVar1 - 1) * 8);
    local_78 = *(uint *)(lVar5 + 0x20);
    if (local_78 < 0x41) goto LAB_00ef0f14;
LAB_00ef1110:
    FUN_00fd8bd8(&local_80);
    if (local_88 < 0x41) goto LAB_00ef0f2c;
LAB_00ef1128:
    local_68 = local_88;
    FUN_00fd8bd8(&local_70,&local_90);
  }
  local_18 = local_78;
  if (local_78 < 0x41) {
    local_20 = local_80;
  }
  else {
    FUN_00fd8bd8(&local_20,&local_80);
  }
  FUN_00e86728(&local_40,&local_70,&local_20);
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
    operator_delete__(local_70);
  }
  switchD_00e6a248::caseD_76(&local_20,&local_60,&local_40);
  cVar3 = FUN_00e86c7c(&local_20);
  if (cVar3 != '\0') {
    if (local_48 < 0x41) {
      cVar3 = local_50 == local_40;
    }
    else {
      cVar3 = FUN_00fd9568(&local_50,&local_40);
    }
    if (cVar3 == '\0') {
      if (local_58 < 0x41) {
        bVar2 = local_60 == local_30[0];
        if (!bVar2) goto LAB_00ef1038;
      }
      else {
        cVar3 = FUN_00fd9568(&local_60,local_30);
        bVar2 = false;
        if (cVar3 == '\0') goto LAB_00ef1038;
      }
    }
  }
  bVar2 = true;
  FUN_00bd430c(&local_20);
  FUN_00e88d44(&local_20,&local_40,&local_60);
  uVar6 = *param_3;
  lVar5 = *param_1;
  uVar4 = FUN_00e9919c(uVar6,&local_20);
  *(undefined8 *)(lVar5 + (ulong)(iVar1 - 2U) * 8) = uVar4;
  lVar5 = *param_1;
  uVar4 = FUN_00e9919c(uVar6,auStack_10);
  *(undefined8 *)(lVar5 + (ulong)(iVar1 - 1) * 8) = uVar4;
LAB_00ef1038:
  FUN_00bd430c(&local_20);
  FUN_00bd430c(&local_40);
  if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
    operator_delete__(local_80);
  }
  if ((0x40 < local_88) && (local_90 != (void *)0x0)) {
    operator_delete__(local_90);
  }
  FUN_00bd430c(&local_60);
  return bVar2;
}

