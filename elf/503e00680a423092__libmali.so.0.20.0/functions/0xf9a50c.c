// 功能：功能未能确认；函数体调用了 FUN_00f367a8、FUN_00f70f50。
// rea decompile_all
// name: FUN_00f9a50c
// address: 0xf9a50c
// body: available
// range: 0xf9a50c-0xf9a62f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f9a50c(long param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  uint local_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 *local_48;
  char *local_40;
  undefined1 local_38;
  undefined1 local_37;
  uint local_30;
  undefined4 uStack_2c;
  undefined8 **local_18;
  undefined8 local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  lVar2 = *(long *)(param_1 + 8);
  lVar3 = lVar2 + 0x418;
  lVar1 = *(long *)(lVar2 + 0x420);
  lVar4 = lVar3;
  local_5c = param_2;
  if (*(long *)(lVar2 + 0x420) != 0) {
    do {
      while (lVar6 = lVar1, param_2 <= *(uint *)(lVar6 + 0x20)) {
        lVar1 = *(long *)(lVar6 + 0x10);
        lVar4 = lVar6;
        if (*(long *)(lVar6 + 0x10) == 0) goto LAB_00f9a54c;
      }
      lVar1 = *(long *)(lVar6 + 0x18);
    } while (*(long *)(lVar6 + 0x18) != 0);
LAB_00f9a54c:
    if ((lVar3 != lVar4) && (*(uint *)(lVar4 + 0x20) <= param_2)) {
      lVar3 = *(long *)(lVar4 + 0x28);
      goto joined_r0x00f9a5a0;
    }
  }
  local_18 = (undefined8 **)&local_5c;
  lVar4 = FUN_00f367a8(lVar2 + 0x410,lVar4,&DAT_0130a328,&local_18,&local_30);
  lVar3 = *(long *)(lVar4 + 0x28);
joined_r0x00f9a5a0:
  if (lVar3 == 0) {
    local_40 = "line_table_start";
    lVar3 = *(long *)(*(long *)(param_1 + 8) + 0x10);
    local_37 = 3;
    local_48 = &local_58;
    local_18 = &local_48;
    local_50 = *(undefined8 *)(lVar3 + 0x58);
    local_58 = *(undefined8 *)(lVar3 + 0x50);
    local_10 = CONCAT44(uStack_2c,param_2);
    local_38 = 5;
    local_8 = 2;
    local_7 = 9;
    local_30 = param_2;
    uVar5 = FUN_00f70f50(*(long *)(param_1 + 8),&local_18);
    *(undefined8 *)(lVar4 + 0x28) = uVar5;
    return;
  }
  return;
}

