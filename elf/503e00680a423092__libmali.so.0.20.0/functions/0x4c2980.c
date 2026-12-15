// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_004c2980
// address: 0x4c2980
// body: available
// range: 0x4c2980-0x4c2aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004c2980(undefined8 param_1,long param_2,long param_3)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined4 local_e0 [2];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_e0[0] = 0xffffffff;
  puVar5 = *(undefined8 **)(param_2 + 0xb8);
  lVar6 = puVar5[2];
  local_88 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  local_80 = param_1;
  lVar2 = FUN_004ccce0(&local_d8,param_3,0x10201,1,local_e0);
  if ((((lVar2 != 0) && (iVar1 = FUN_004d4dc0(param_3,lVar2), iVar1 != 0)) &&
      (iVar1 = FUN_004c2800(&local_d8,param_2,param_1), iVar1 != 0)) &&
     (lVar2 = FUN_0050c240(*puVar5,param_3,lVar6,0), lVar2 != 0)) {
    *(undefined4 *)(lVar2 + 0x38) = 0;
    *(undefined1 *)(*(long *)(param_3 + 0x30) + 0xcc) = 0;
    plVar3 = *(long **)(lVar6 + 0x50);
    while( true ) {
      if (plVar3 == (long *)0x0) {
        return 1;
      }
      lVar4 = plVar3[1];
      lVar6 = FUN_004c8f40(param_3,0x4a,*(undefined4 *)(lVar4 + 0x44));
      if ((lVar6 == 0) || (lVar6 = FUN_004c9a40(param_2,lVar6,lVar4,lVar2), lVar6 == 0)) break;
      plVar3 = (long *)*plVar3;
    }
  }
  return 0;
}

