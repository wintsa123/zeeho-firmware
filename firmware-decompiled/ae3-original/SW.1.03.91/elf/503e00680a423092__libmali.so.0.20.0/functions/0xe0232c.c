// 功能：功能未能确认；函数体调用了 FUN_00e00ea8、FUN_00fd8bd8。
// rea decompile_all
// name: FUN_00e0232c
// address: 0xe0232c
// body: available
// range: 0xe0232c-0xe025d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00e0232c(undefined8 param_1,long param_2)

{
  uint uVar1;
  ushort uVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined8 local_60;
  uint local_58;
  undefined8 local_50;
  uint local_48;
  undefined8 local_40;
  uint local_38;
  undefined8 local_30;
  uint local_28;
  undefined1 auStack_20 [32];
  
  uVar6 = 0;
  uVar2 = *(ushort *)(param_2 + 0x1c);
  if ((uVar2 >> 2 & 1) == 0) {
    puVar4 = (undefined8 *)FUN_00e00ea8();
    local_58 = *(uint *)(puVar4 + 1);
    if (local_58 < 0x41) {
      local_60 = *puVar4;
    }
    else {
      FUN_00fd8bd8(&local_60,puVar4);
    }
    local_48 = *(uint *)(puVar4 + 3);
    if (local_48 < 0x41) {
      local_50 = puVar4[2];
    }
    else {
      FUN_00fd8bd8(&local_50);
    }
    uVar5 = FUN_00bd4350(param_2,param_1);
    puVar4 = (undefined8 *)FUN_00e00ea8(param_1,uVar5);
    local_38 = *(uint *)(puVar4 + 1);
    if (local_38 < 0x41) {
      local_40 = *puVar4;
    }
    else {
      FUN_00fd8bd8(&local_40,puVar4);
    }
    local_28 = *(uint *)(puVar4 + 3);
    if (local_28 < 0x41) {
      local_30 = puVar4[2];
    }
    else {
      FUN_00fd8bd8(&local_30);
    }
    FUN_00e8bea4(auStack_20,0xc,&local_40,2);
    cVar3 = FUN_00e88444(auStack_20,&local_60);
    uVar6 = 0;
    if (cVar3 != '\0') {
      uVar6 = 4;
    }
    FUN_00bd430c(auStack_20);
    FUN_00bd430c(&local_40);
    FUN_00bd430c(&local_60);
    uVar2 = *(ushort *)(param_2 + 0x1c);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    return uVar6;
  }
  puVar4 = (undefined8 *)FUN_00e00ca4(param_1,param_2);
  local_58 = *(uint *)(puVar4 + 1);
  if (local_58 < 0x41) {
    local_60 = *puVar4;
  }
  else {
    FUN_00fd8bd8(&local_60,puVar4);
  }
  local_48 = *(uint *)(puVar4 + 3);
  if (local_48 < 0x41) {
    local_50 = puVar4[2];
  }
  else {
    FUN_00fd8bd8(&local_50);
  }
  uVar5 = FUN_00bd4350(param_2,param_1);
  puVar4 = (undefined8 *)FUN_00e00ca4(param_1,uVar5);
  local_38 = *(uint *)(puVar4 + 1);
  if (local_38 < 0x41) {
    local_40 = *puVar4;
  }
  else {
    FUN_00fd8bd8(&local_40,puVar4);
  }
  local_28 = *(uint *)(puVar4 + 3);
  if (local_28 < 0x41) {
    local_30 = puVar4[2];
  }
  else {
    FUN_00fd8bd8(&local_30);
  }
  FUN_00e8bea4(auStack_20,0xc,&local_40,1);
  cVar3 = FUN_00e88444(auStack_20,&local_60);
  uVar1 = uVar6 | 2;
  if (cVar3 == '\0') {
    uVar1 = uVar6;
  }
  FUN_00bd430c(auStack_20);
  FUN_00bd430c(&local_40);
  FUN_00bd430c(&local_60);
  return uVar1;
}

