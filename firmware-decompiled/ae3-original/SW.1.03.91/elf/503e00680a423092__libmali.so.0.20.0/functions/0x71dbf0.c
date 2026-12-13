// 功能：功能未能确认；函数体调用了 FUN_00b44b5c、FUN_00b44b3c。
// rea decompile_all
// name: FUN_0071dbf0
// address: 0x71dbf0
// body: available
// range: 0x71dbf0-0x71dda7 inclusive
// range: 0x71de98-0x71debf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0071dbf0(undefined8 param_1,long param_2,undefined1 (*param_3) [12])

{
  char cVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [12];
  byte local_20 [8];
  undefined8 local_18;
  long local_10;
  undefined4 local_8;
  
  if (**(char **)(param_2 + 0x28) == '\x02' || **(char **)(param_2 + 0x28) == '\x0f') {
    lVar5 = *(long *)(**(long **)(param_2 + 0x20) + 0x28);
    lVar6 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10;
    local_20[0] = *(byte *)(lVar5 + lVar6);
    local_18 = *(undefined8 *)(lVar5 + lVar6 + 8);
    if (local_20[0] != 0) {
                    /* WARNING: Could not recover jumptable at 0x0071dda4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(code *)(&UNK_0071dda8 + (long)(char)(&DAT_01281354)[local_20[0] - 1] * 4))();
      return uVar4;
    }
    uVar2 = FUN_00b44b5c(local_20);
    if (uVar2 < 0x21) {
      cVar1 = FUN_00b44b3c(local_20);
      if (cVar1 == '\0') {
        auVar7 = FUN_00b44914(local_20);
      }
      else {
        auVar7 = FUN_00b45f3c(local_20);
      }
      local_10 = *(long *)(param_2 + 0x40);
      if (local_10 != 0) {
        FUN_00ef4498(&local_10,local_10,2);
      }
      puVar3 = *(undefined8 **)(param_2 + 0x20);
      local_8 = *(undefined4 *)(param_2 + 0x3c);
      auVar7 = FUN_007e15d4(param_1,0x97,&local_10,auVar7._0_8_,auVar7._8_8_,*puVar3,puVar3[1],
                            puVar3 + 5,puVar3[5],puVar3[6],puVar3[10],puVar3[0xb],
                            *(undefined2 *)(param_2 + 0x48));
      auVar8 = FUN_007df47c(param_1,0x9f,&local_10,**(undefined1 **)(param_2 + 0x28),
                            *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),auVar7._0_8_,
                            auVar7._8_8_,0);
      *param_3 = auVar8;
      if (local_10 != 0) {
        FUN_00ef1b74(&local_10);
      }
      return 1;
    }
  }
  return 0;
}

