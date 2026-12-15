// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e0f7c0
// address: 0xe0f7c0
// body: available
// range: 0xe0f7c0-0xe0fa0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00e0f7c0(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 local_b4;
  undefined1 *local_b0;
  uint local_a8;
  undefined1 *local_a0;
  uint local_98;
  undefined1 *local_90;
  uint local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  if (*(short *)(param_2 + 0x18) != 0) {
    return '\0';
  }
  local_a8 = *(uint *)(*(long *)(param_2 + 0x20) + 0x20);
  if (local_a8 < 0x41) {
    local_b0 = *(undefined1 **)(*(long *)(param_2 + 0x20) + 0x18);
  }
  else {
    FUN_00fd8bd8(&local_b0);
  }
  pcVar6 = (char *)&DAT_012ae654;
  uVar5 = 0xfffffffe;
  local_98 = local_a8;
  if (0x40 < local_a8) goto LAB_00e0f9a0;
LAB_00e0f858:
  local_a0 = local_b0;
  pcVar7 = pcVar6;
  local_a8 = local_98;
  do {
    FUN_00fd91b4(&local_a0,uVar5);
    local_88 = local_98;
    local_90 = local_a0;
    local_98 = 0;
    uVar2 = FUN_00de9a6c(param_1,&local_90);
    if ((0x40 < local_88) && (local_90 != (undefined1 *)0x0)) {
      operator_delete__(local_90);
    }
    if ((0x40 < local_98) && (local_a0 != (undefined1 *)0x0)) {
      operator_delete__(local_a0);
    }
    local_88 = 0;
    local_84 = 0x20;
    local_90 = auStack_80;
    FUN_00fec53c(&local_90,7);
    FUN_00fec494(&local_90,uVar2);
    FUN_00fec494(&local_90,param_3);
    FUN_00fec494(&local_90,param_4);
    local_a0 = (undefined1 *)0x0;
    lVar3 = FUN_00fed10c(param_1 + 0x298,&local_90,&local_a0);
    if ((lVar3 != 0) && ((*(ushort *)(lVar3 + 0x1c) >> 2 & 1) != 0)) {
      uVar2 = FUN_00de9ca8(param_1,**(undefined8 **)(param_2 + 0x20),uVar5);
      local_b4 = 0x2a;
      lVar4 = FUN_00e0adf0(uVar2,&local_b4,param_1);
      if ((lVar4 != 0) && (cVar1 = FUN_00dfb948(param_1,local_b4,lVar3,lVar4), cVar1 != '\0')) {
        if (local_90 != auStack_80) {
          free(local_90);
        }
        goto LAB_00e0f9b4;
      }
    }
    if (local_90 != auStack_80) {
      free(local_90);
    }
    if (pcVar7 == "ScalarEvolution-based Alias Analysis") {
      cVar1 = '\0';
LAB_00e0f9b4:
      if (local_a8 < 0x41) {
        return cVar1;
      }
      if (local_b0 == (undefined1 *)0x0) {
        return cVar1;
      }
      operator_delete__(local_b0);
      return cVar1;
    }
    pcVar6 = pcVar7 + 4;
    local_98 = local_a8;
    uVar5 = *(undefined4 *)pcVar7;
    if (local_a8 < 0x41) goto LAB_00e0f858;
LAB_00e0f9a0:
    local_a8 = local_98;
    FUN_00fd8bd8(&local_a0,&local_b0);
    pcVar7 = pcVar6;
  } while( true );
}

