// 功能：功能未能确认；函数体调用了 FUN_00eb2ff0、FUN_00eb35e4。
// rea decompile_all
// name: FUN_00bc7e80
// address: 0xbc7e80
// body: available
// range: 0xbc7e80-0xbc8053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bc7e80(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 local_118;
  undefined1 auStack_110 [32];
  undefined1 auStack_f0 [240];
  
  local_118 = param_2;
  FUN_00eb2ff0(auStack_f0,&DAT_011ce9e8,"LoadClobbered",0xd,param_1);
  FUN_00eb35e4(auStack_f0,"load of type ",0xd);
  FUN_00eb2218(auStack_110,&LAB_0128f638,4,*param_1);
  uVar2 = FUN_008317c0(auStack_f0,auStack_110);
  FUN_00eb35e4(uVar2," not eliminated",0xf);
  FUN_00eb328c(uVar2,0);
  FUN_0082f304(auStack_110);
  lVar4 = *(long *)(param_1[-3] + 8);
  puVar5 = (undefined8 *)0x0;
  if (lVar4 != 0) {
    do {
      while ((puVar3 = (undefined8 *)FUN_00f0b6b8(lVar4), param_1 == puVar3 ||
             (1 < (byte)(*(char *)(puVar3 + 2) - 0x37U)))) {
LAB_00bc7f40:
        lVar4 = *(long *)(lVar4 + 8);
        if (lVar4 == 0) goto LAB_00bc7f98;
      }
      cVar1 = FUN_00eb716c(param_3,puVar3,param_1);
      if (cVar1 == '\0') goto LAB_00bc7f40;
      lVar4 = *(long *)(lVar4 + 8);
      if (puVar5 != (undefined8 *)0x0) {
        puVar3 = (undefined8 *)0x0;
      }
      puVar5 = puVar3;
    } while (lVar4 != 0);
LAB_00bc7f98:
    if (puVar5 != (undefined8 *)0x0) {
      FUN_00eb35e4(auStack_f0," in favor of ",0xd);
      FUN_00eb1f7c(auStack_110,"OtherAccess",0xb,puVar5);
      FUN_008317c0(auStack_f0,auStack_110);
      FUN_0082f304(auStack_110);
    }
  }
  FUN_00eb35e4(auStack_f0," because it is clobbered by ",0x1c);
  uVar2 = FUN_00bbd21c(&local_118);
  FUN_00eb1f7c(auStack_110,"ClobberedBy",0xb,uVar2);
  FUN_008317c0(auStack_f0,auStack_110);
  FUN_0082f304(auStack_110);
  FUN_00dd6928(param_4,auStack_f0);
  FUN_00839770(auStack_f0);
  return;
}

