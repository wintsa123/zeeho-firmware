// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e0d4e0
// address: 0xe0d4e0
// body: available
// range: 0xe0d4e0-0xe0d727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00e0d4e0(undefined8 param_1,int param_2,long param_3,undefined8 param_4,long param_5,
                 undefined8 param_6)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  void *local_60;
  uint local_58;
  void *local_50;
  uint local_48;
  void *local_40;
  uint local_38;
  long local_30;
  uint local_28;
  char local_20;
  void *local_18;
  uint local_10;
  char local_8;
  
  if (*(short *)(param_3 + 0x18) != 7) {
    return '\0';
  }
  cVar1 = '\0';
  if (*(short *)(param_5 + 0x18) != 7) {
    return '\0';
  }
  lVar5 = *(long *)(param_5 + 0x30);
  if (lVar5 != *(long *)(param_3 + 0x30)) {
    return '\0';
  }
  FUN_00e01e6c(&local_30,param_1,param_3,param_5);
  FUN_00e01e6c(&local_18,param_1,param_4,param_6);
  if (local_20 == '\0') {
LAB_00e0d670:
    if (local_8 == '\0') goto LAB_00e0d678;
  }
  else {
    if (local_8 == '\0') goto LAB_00e0d678;
    cVar2 = FUN_008689c4(&local_30,&local_18);
    if (cVar2 == '\0') {
      if (local_28 < 0x41) {
        cVar1 = local_30 == 0;
      }
      else {
        uVar3 = FUN_00fd9f6c(&local_30);
        cVar1 = local_28 == uVar3;
      }
      if ((bool)cVar1 == false) {
        local_60 = (void *)0x0;
        local_58 = 1;
        if (param_2 == 0x24) {
          local_48 = local_10;
          if (local_10 < 0x41) {
            local_50 = local_18;
          }
          else {
            FUN_00fd8bd8(&local_50,&local_18);
          }
          FUN_00868a08(&local_40,&local_50);
        }
        else {
          uVar4 = FUN_00de26a4(param_4);
          FUN_00de34b0(param_1,uVar4);
          FUN_007c3ff4(&local_50);
          FUN_00c5805c(&local_40,&local_50,&local_18);
        }
        FUN_007c43d0(&local_60,&local_40);
        if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
          operator_delete__(local_40);
        }
        if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
          operator_delete__(local_50);
        }
        cVar2 = FUN_00df3834(param_1,param_6,lVar5);
        cVar1 = '\0';
        if (cVar2 != '\0') {
          uVar4 = FUN_00de9a6c(param_1,&local_60);
          cVar1 = FUN_00e0d10c(param_1,lVar5,param_2,param_6,uVar4);
        }
        if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
          operator_delete__(local_60);
        }
        goto LAB_00e0d670;
      }
    }
  }
  FUN_00de032c(&local_18);
LAB_00e0d678:
  if (local_20 != '\0') {
    FUN_00de032c(&local_30);
  }
  return cVar1;
}

