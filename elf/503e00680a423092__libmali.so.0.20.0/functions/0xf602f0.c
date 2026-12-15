// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00f602f0
// address: 0xf602f0
// body: available
// range: 0xf602f0-0xf604b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00f602f0(long param_1,undefined8 *param_2,long param_3,undefined8 param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  
  lVar2 = *(long *)(param_1 + 0x108);
  if ((ulong)(*(long *)(lVar2 + 0x10) - (long)*(char **)(lVar2 + 0x18)) < 0xf) {
    FUN_0101f278(lVar2,"\t.cv_def_range\t",0xf);
  }
  else {
    builtin_strncpy(*(char **)(lVar2 + 0x18),"\t.cv_def_range\t",0xf);
    *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 0xf;
  }
  puVar1 = param_2 + param_3 * 2;
  if (param_2 != puVar1) {
    puVar4 = param_2;
    do {
      while( true ) {
        lVar2 = *(long *)(param_1 + 0x108);
        uVar6 = *puVar4;
        uVar5 = puVar4[1];
        puVar3 = *(undefined1 **)(lVar2 + 0x18);
        if (puVar3 < *(undefined1 **)(lVar2 + 0x10)) {
          *(undefined1 **)(lVar2 + 0x18) = puVar3 + 1;
          *puVar3 = 0x20;
        }
        else {
          FUN_0101f140(lVar2,0x20);
        }
        FUN_00f9b074(uVar6,*(undefined8 *)(param_1 + 0x108),*(undefined8 *)(param_1 + 0x110));
        lVar2 = *(long *)(param_1 + 0x108);
        puVar3 = *(undefined1 **)(lVar2 + 0x18);
        if (*(undefined1 **)(lVar2 + 0x10) <= puVar3) break;
        *(undefined1 **)(lVar2 + 0x18) = puVar3 + 1;
        *puVar3 = 0x20;
        puVar4 = puVar4 + 2;
        FUN_00f9b074(uVar5,*(undefined8 *)(param_1 + 0x108),*(undefined8 *)(param_1 + 0x110));
        if (puVar1 == puVar4) goto LAB_00f60414;
      }
      puVar4 = puVar4 + 2;
      FUN_0101f140(lVar2,0x20);
      FUN_00f9b074(uVar5,*(undefined8 *)(param_1 + 0x108),*(undefined8 *)(param_1 + 0x110));
    } while (puVar1 != puVar4);
  }
LAB_00f60414:
  lVar2 = *(long *)(param_1 + 0x108);
  if ((ulong)(*(long *)(lVar2 + 0x10) - (long)*(undefined2 **)(lVar2 + 0x18)) < 2) {
    FUN_0101f278(lVar2,&DAT_011cf468,2);
  }
  else {
    **(undefined2 **)(lVar2 + 0x18) = 0x202c;
    *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 2;
  }
  FUN_00f56320(param_4,param_5,*(undefined8 *)(param_1 + 0x108));
  FUN_00f56abc(param_1);
  auVar7._8_8_ = param_2;
  auVar7._0_8_ = param_1;
  return auVar7;
}

