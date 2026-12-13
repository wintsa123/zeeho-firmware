// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007d44b0。
// rea decompile_all
// name: FUN_00937360
// address: 0x937360
// body: available
// range: 0x937360-0x93750b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00937360(long *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  long local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_50 = *(long *)(param_2 + 0x40);
  bVar1 = **(byte **)(param_2 + 0x28);
  uVar5 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  if (local_50 != 0) {
    FUN_00ef4498(&local_50,local_50,2);
  }
  puVar3 = *(undefined8 **)(param_2 + 0x20);
  local_48 = *(undefined4 *)(param_2 + 0x3c);
  local_40 = *puVar3;
  uStack_38 = puVar3[1];
  local_30 = puVar3[5];
  uStack_28 = puVar3[6];
  if (bVar1 == 0) {
    uVar2 = 0x1d6;
  }
  else {
    if (*(char *)(*param_1 + (ulong)(uint)bVar1 * 0x113 + 0xa5f) == '\x04') {
      lVar4 = param_1[1];
      auVar6 = FUN_007d44b0(lVar4,bVar1,uVar5,bVar1,uVar5);
      uVar5 = FUN_007e7e64(lVar4,0x3f,&local_50,auVar6._0_8_,auVar6._8_8_,&local_40,2);
      FUN_008f05cc(param_1,uVar5,1,param_3,param_4);
      goto joined_r0x0093746c;
    }
    uVar2 = 0x24;
    if (bVar1 != 4) {
      if (bVar1 == 5) {
        uVar2 = 0x25;
      }
      else if (bVar1 == 6) {
        uVar2 = 0x26;
      }
      else {
        uVar2 = 0x27;
        if (bVar1 != 7) {
          uVar2 = 0x1d6;
        }
      }
    }
  }
  FUN_00861738(&local_20,*param_1,param_1[1],uVar2,bVar1,uVar5,&local_40,2,0,&local_50,0,1);
  FUN_008f05cc(param_1,local_20,uStack_18,param_3,param_4);
joined_r0x0093746c:
  if (local_50 != 0) {
    FUN_00ef1b74(&local_50);
  }
  return;
}

