// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_002a37e0
// address: 0x2a37e0
// body: available
// range: 0x2a37e0-0x2a3a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002a37e0(long param_1,int param_2,uint param_3,long param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 local_10;
  undefined8 local_8;
  
  if (param_4 == 0) {
    FUN_002b8d80(param_1,2,0x3d);
    return 0;
  }
  uVar1 = (ulong)(param_2 - 0x4000U);
  lVar3 = *(long *)(param_1 + 0x30);
  if (7 < param_2 - 0x4000U) {
    FUN_002b8d80(param_1,1,0x70);
    return 0;
  }
  if (param_3 == 0x1205) {
    uVar2 = 1;
    local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(lVar3 + uVar1 * 0x80 + 0x138));
    goto LAB_002a38b8;
  }
  if (param_3 < 0x1206) {
    if (param_3 == 0x1202) {
      lVar3 = lVar3 + uVar1 * 0x80;
      local_10 = *(undefined8 *)(lVar3 + 0xf0);
      local_8 = *(undefined8 *)(lVar3 + 0xf8);
    }
    else if (param_3 < 0x1203) {
      if (param_3 == 0x1200) {
        lVar3 = lVar3 + uVar1 * 0x80;
        local_10 = *(undefined8 *)(lVar3 + 0xd0);
        local_8 = *(undefined8 *)(lVar3 + 0xd8);
      }
      else {
        if (param_3 != 0x1201) goto LAB_002a39ec;
        lVar3 = lVar3 + uVar1 * 0x80;
        local_10 = *(undefined8 *)(lVar3 + 0xe0);
        local_8 = *(undefined8 *)(lVar3 + 0xe8);
      }
    }
    else {
      if (param_3 != 0x1203) {
        if (param_3 == 0x1204) {
          lVar3 = lVar3 + uVar1 * 0x80 + 0x110;
          local_10 = *(undefined8 *)(lVar3 + 0x10);
          local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(lVar3 + 0x18));
          FUN_002b5ce0(param_4,6,&local_10,0,3);
          return 1;
        }
LAB_002a39ec:
        FUN_002b8d80(param_1,1,0xb);
        return 0;
      }
      lVar3 = lVar3 + (uVar1 + 2) * 0x80;
      local_10 = *(undefined8 *)(lVar3 + 0x10);
      local_8 = *(undefined8 *)(lVar3 + 0x18);
    }
  }
  else {
    if (param_3 == 0x1208) {
      uVar2 = 1;
      local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(lVar3 + uVar1 * 0x80 + 0x148));
      goto LAB_002a38b8;
    }
    if (param_3 < 0x1209) {
      if (param_3 == 0x1206) {
        uVar2 = 1;
        local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(lVar3 + uVar1 * 0x80 + 0x13c));
      }
      else {
        if (param_3 != 0x1207) goto LAB_002a39ec;
        uVar2 = 1;
        local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(lVar3 + uVar1 * 0x80 + 0x144));
      }
      goto LAB_002a38b8;
    }
    if (param_3 == 0x1209) {
      uVar2 = 1;
      local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(lVar3 + uVar1 * 0x80 + 0x14c));
      goto LAB_002a38b8;
    }
    if (param_3 != 0x1600) goto LAB_002a39ec;
    lVar3 = lVar3 + uVar1 * 0x80 + 0xf0;
    local_10 = *(undefined8 *)(lVar3 + 0x10);
    local_8 = *(undefined8 *)(lVar3 + 0x18);
  }
  uVar2 = 4;
LAB_002a38b8:
  FUN_002b5ce0(param_4,6,&local_10,0,uVar2);
  return 1;
}

