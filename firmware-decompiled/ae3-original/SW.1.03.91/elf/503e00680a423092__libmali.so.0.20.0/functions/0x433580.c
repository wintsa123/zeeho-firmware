// 功能：功能未能确认；函数体调用了 FUN_0050b440、FUN_004c18e0。
// rea decompile_all
// name: FUN_00433580
// address: 0x433580
// body: available
// range: 0x433580-0x43380b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00433580(long param_1,char param_2)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  char *pcVar9;
  ulong uVar10;
  uint uVar11;
  char *pcVar12;
  long local_60 [12];
  
  local_60[0] = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  local_60[3] = 0;
  if (param_2 == '\0') {
    pcVar9 = "__finalize_output";
    pcVar12 = "__end_primitive_output";
  }
  else {
    pcVar9 = "__finalize_count";
    pcVar12 = "__end_primitive_count";
  }
  if (*(int *)(param_1 + 0x90) == 0) {
    uVar1 = FUN_0050b440(3,5);
    uVar11 = 8;
    uVar8 = 8;
    local_60[1] = CONCAT44(uVar1,uVar1);
    local_60[0] = CONCAT44(uVar1,uVar1);
    local_60[3] = CONCAT44(uVar1,uVar1);
    local_60[2] = CONCAT44(uVar1,uVar1);
  }
  else {
    uVar11 = 6;
    uVar1 = FUN_0050b440(3,5);
    uVar8 = 4;
    local_60[1] = CONCAT44(uVar1,uVar1);
    local_60[0] = CONCAT44(uVar1,uVar1);
  }
  if (uVar8 != uVar11) {
    *(undefined4 *)((long)local_60 + (ulong)uVar8 * 4) = uVar1;
    if (uVar8 + 1 < uVar11) {
      *(undefined4 *)((long)local_60 + (ulong)(uVar8 + 1) * 4) = uVar1;
      if (uVar8 + 2 < uVar11) {
        *(undefined4 *)((long)local_60 + (ulong)(uVar8 + 2) * 4) = uVar1;
      }
    }
  }
  lVar2 = FUN_004c18e0(param_1,0,0,pcVar9,0,uVar11,local_60);
  if (lVar2 == 0) {
    return 0;
  }
  lVar3 = thunk_FUN_004c2da0(param_1,lVar2);
  if (lVar3 == 0) {
    return 0;
  }
  uVar10 = 0;
  do {
    lVar4 = thunk_FUN_004c4a00(param_1,lVar3,*(undefined4 *)((long)local_60 + uVar10 * 4),
                               uVar10 & 0xffffffff);
    (local_60 + 4)[uVar10] = lVar4;
    uVar10 = uVar10 + 1;
    if (lVar4 == 0) {
      return 0;
    }
  } while ((uint)uVar10 < uVar11);
  lVar4 = FUN_004c0160(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x418),
                       "gles.geom.out_primitive_mode");
  if (lVar4 == 1) {
    lVar3 = thunk_FUN_004c4860(param_1,lVar3,0,0);
  }
  else {
    lVar4 = thunk_FUN_004c2da0(param_1,lVar2);
    if (lVar4 == 0) {
      return 0;
    }
    lVar5 = thunk_FUN_004c2da0(param_1,lVar2);
    if (lVar5 == 0) {
      return 0;
    }
    lVar6 = thunk_FUN_004c4860(param_1,lVar5,0,0);
    if (lVar6 == 0) {
      return 0;
    }
    lVar6 = FUN_004c0fc0(param_1,lVar3,0xff,0x10201,1,local_60[4]);
    if (lVar6 == 0) {
      return 0;
    }
    lVar3 = thunk_FUN_004c2e60(param_1,lVar3,5,lVar6,lVar4,lVar5);
    if (lVar3 == 0) {
      return 0;
    }
    uVar7 = FUN_004c45e0(param_1,pcVar12);
    lVar3 = FUN_004c19e0(param_1,lVar4,uVar7,uVar11,local_60 + 4);
    if (lVar3 == 0) {
      return 0;
    }
    lVar3 = thunk_FUN_004c2e60(param_1,lVar4,5,0,lVar5,0);
  }
  if (lVar3 == 0) {
    return 0;
  }
  return lVar2;
}

