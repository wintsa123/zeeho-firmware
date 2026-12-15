// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00f604b4
// address: 0xf604b4
// body: available
// range: 0xf604b4-0xf606bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00f604b4(long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  lVar3 = *(long *)(param_1 + 0x108);
  if ((ulong)(*(long *)(lVar3 + 0x10) - (long)*(char **)(lVar3 + 0x18)) < 0x16) {
    uVar1 = FUN_0101f278(lVar3,"\t.cv_inline_linetable\t",0x16);
    lVar3 = FUN_0101f034(uVar1,param_2);
    puVar2 = *(undefined1 **)(lVar3 + 0x18);
    if (*(undefined1 **)(lVar3 + 0x10) <= puVar2) goto LAB_00f6064c;
LAB_00f60538:
    *(undefined1 **)(lVar3 + 0x18) = puVar2 + 1;
    *puVar2 = 0x20;
    lVar3 = FUN_0101f034(lVar3,param_3);
    puVar2 = *(undefined1 **)(lVar3 + 0x18);
    if (puVar2 < *(undefined1 **)(lVar3 + 0x10)) goto LAB_00f60568;
LAB_00f60678:
    uVar1 = FUN_0101f140(lVar3,0x20);
    lVar3 = FUN_0101f034(uVar1,param_4);
    puVar2 = *(undefined1 **)(lVar3 + 0x18);
    if (*(undefined1 **)(lVar3 + 0x10) <= puVar2) goto LAB_00f606a4;
  }
  else {
    builtin_strncpy(*(char **)(lVar3 + 0x18),"\t.cv_inline_linetable\t",0x16);
    *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 0x16;
    lVar3 = FUN_0101f034(lVar3,param_2);
    puVar2 = *(undefined1 **)(lVar3 + 0x18);
    if (puVar2 < *(undefined1 **)(lVar3 + 0x10)) goto LAB_00f60538;
LAB_00f6064c:
    uVar1 = FUN_0101f140(lVar3,0x20);
    lVar3 = FUN_0101f034(uVar1,param_3);
    puVar2 = *(undefined1 **)(lVar3 + 0x18);
    if (*(undefined1 **)(lVar3 + 0x10) <= puVar2) goto LAB_00f60678;
LAB_00f60568:
    *(undefined1 **)(lVar3 + 0x18) = puVar2 + 1;
    *puVar2 = 0x20;
    lVar3 = FUN_0101f034(lVar3,param_4);
    puVar2 = *(undefined1 **)(lVar3 + 0x18);
    if (*(undefined1 **)(lVar3 + 0x10) <= puVar2) {
LAB_00f606a4:
      FUN_0101f140(lVar3,0x20);
      goto LAB_00f605a8;
    }
  }
  *(undefined1 **)(lVar3 + 0x18) = puVar2 + 1;
  *puVar2 = 0x20;
LAB_00f605a8:
  FUN_00f9b074(param_5,*(undefined8 *)(param_1 + 0x108),*(undefined8 *)(param_1 + 0x110));
  lVar3 = *(long *)(param_1 + 0x108);
  puVar2 = *(undefined1 **)(lVar3 + 0x18);
  if (puVar2 < *(undefined1 **)(lVar3 + 0x10)) {
    *(undefined1 **)(lVar3 + 0x18) = puVar2 + 1;
    *puVar2 = 0x20;
  }
  else {
    FUN_0101f140(lVar3,0x20);
  }
  FUN_00f9b074(param_6,*(undefined8 *)(param_1 + 0x108),*(undefined8 *)(param_1 + 0x110));
  FUN_00f56abc(param_1);
  auVar4._8_4_ = param_2;
  auVar4._0_8_ = param_1;
  auVar4._12_4_ = 0;
  return auVar4;
}

