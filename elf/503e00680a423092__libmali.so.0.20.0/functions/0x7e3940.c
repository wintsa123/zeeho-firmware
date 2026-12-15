// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_007e3940
// address: 0x7e3940
// body: available
// range: 0x7e3940-0x7e3b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_007e3940(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,char param_6)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  long local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  local_b0 = param_4;
  uStack_a8 = param_5;
  auVar7 = FUN_0062f260(&local_b0);
  uVar4 = 0x22;
  if (param_6 == '\0') {
    uVar4 = 0xb;
  }
  local_90 = auStack_80;
  local_84 = 0x20;
  local_88 = 0;
  uVar2 = FUN_007d7150();
  FUN_007c34f4(&local_90,uVar4,uVar2,0,0);
  FUN_00fec494(&local_90,param_2);
  local_a0 = 0;
  puVar3 = (undefined8 *)FUN_007c7420(param_1,&local_90,param_3);
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = *(undefined8 **)(param_1 + 200);
    if (puVar3 == (undefined8 *)0x0) {
      puVar3 = (undefined8 *)FUN_007c3588(param_1 + 0xd0,0x68,8);
    }
    else {
      *(undefined8 *)(param_1 + 200) = *puVar3;
    }
    local_98 = 0;
    uVar4 = 0x22;
    if (param_6 == '\0') {
      uVar4 = 0xb;
    }
    uVar2 = FUN_007d7150(auVar7._0_8_ & 0xff,auVar7._8_8_);
    FUN_007c2ec0(puVar3,uVar4,0,&local_98,uVar2,1);
    if (local_98 != 0) {
      FUN_00ef1b74(&local_98);
    }
    puVar3[10] = param_2;
    FUN_00fecf2c(param_1 + 0x138,puVar3,local_a0);
    lVar5 = *(long *)(param_1 + 0xb8);
    puVar3[2] = (long *)(param_1 + 0xb8);
    puVar3[1] = lVar5;
    *(undefined8 **)(lVar5 + 8) = puVar3 + 1;
    *(undefined8 **)(param_1 + 0xb8) = puVar3 + 1;
    if ((char)local_b0 == '\0') {
      cVar1 = FUN_00b44b3c(&local_b0);
    }
    else {
LAB_007e3a08:
      cVar1 = (byte)((char)local_b0 - 0xeU) < 0x69;
    }
    auVar7._8_8_ = 0;
    auVar7._0_8_ = puVar3;
    if (cVar1 != '\0') {
LAB_007e3a6c:
      auVar7 = FUN_0071b604(param_1,local_b0,uStack_a8,param_3,puVar3,0);
    }
    puVar3 = auVar7._0_8_;
    uVar6 = auVar7._8_8_ & 0xffffffff;
  }
  else {
    if ((char)local_b0 == '\0') {
      cVar1 = FUN_00b44b3c(&local_b0);
      if (cVar1 != '\0') goto LAB_007e3a6c;
    }
    else if ((byte)((char)local_b0 - 0xeU) < 0x69) goto LAB_007e3a08;
    uVar6 = 0;
  }
  if (local_90 != auStack_80) {
    free(local_90);
  }
  auVar8._8_8_ = uVar6;
  auVar8._0_8_ = puVar3;
  return auVar8;
}

