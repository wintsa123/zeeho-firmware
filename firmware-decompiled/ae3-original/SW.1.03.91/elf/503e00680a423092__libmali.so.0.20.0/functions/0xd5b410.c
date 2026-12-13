// 功能：功能未能确认；可见对 memcpy、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00d5b410
// address: 0xd5b410
// body: available
// range: 0xd5b410-0xd5b6d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d5b410(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;
  long lVar4;
  void *__dest;
  undefined4 *puVar5;
  ulong uVar6;
  ulong uVar7;
  size_t __n;
  undefined1 auVar8 [16];
  undefined4 local_10 [2];
  uint local_8 [2];
  
  uVar1 = FUN_00d5b2a0(param_1,param_3,param_4);
  puVar5 = *(undefined4 **)(param_2 + 0x18);
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar5) < 5) {
    lVar4 = FUN_0101f278(param_2,&DAT_01294a40,5);
  }
  else {
    *puVar5 = 0x65676465;
    *(undefined4 *)((long)puVar5 + 1) = 0x20656764;
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 5;
    lVar4 = param_2;
  }
  auVar8 = FUN_00f0c9c8(param_3);
  uVar6 = auVar8._8_8_;
  puVar5 = *(undefined4 **)(lVar4 + 0x18);
  uVar7 = *(long *)(lVar4 + 0x10) - (long)puVar5;
  if (uVar7 < uVar6) {
    lVar4 = FUN_0101f278(lVar4,auVar8._0_8_,uVar6);
    puVar5 = *(undefined4 **)(lVar4 + 0x18);
    uVar7 = *(long *)(lVar4 + 0x10) - (long)puVar5;
LAB_00d5b4a4:
    if (3 < uVar7) goto LAB_00d5b4ac;
LAB_00d5b654:
    lVar4 = FUN_0101f278(lVar4,&DAT_012157e0,4);
  }
  else {
    if (uVar6 == 0) goto LAB_00d5b4a4;
    memcpy(puVar5,auVar8._0_8_,uVar6);
    puVar5 = (undefined4 *)(*(long *)(lVar4 + 0x18) + uVar6);
    *(undefined4 **)(lVar4 + 0x18) = puVar5;
    if ((ulong)(*(long *)(lVar4 + 0x10) - (long)puVar5) < 4) goto LAB_00d5b654;
LAB_00d5b4ac:
    *puVar5 = 0x203e2d20;
    *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 4;
  }
  auVar8 = FUN_00f0c9c8(param_4);
  uVar6 = auVar8._8_8_;
  pcVar3 = *(char **)(lVar4 + 0x18);
  uVar7 = *(long *)(lVar4 + 0x10) - (long)pcVar3;
  if (uVar7 < uVar6) {
    lVar4 = FUN_0101f278(lVar4,auVar8._0_8_,uVar6);
    pcVar3 = *(char **)(lVar4 + 0x18);
    uVar7 = *(long *)(lVar4 + 0x10) - (long)pcVar3;
LAB_00d5b4f0:
    if (0xf < uVar7) goto LAB_00d5b4f8;
LAB_00d5b610:
    lVar4 = FUN_0101f278(lVar4," probability is ",0x10);
  }
  else {
    if (uVar6 == 0) goto LAB_00d5b4f0;
    memcpy(pcVar3,auVar8._0_8_,uVar6);
    pcVar3 = (char *)(*(long *)(lVar4 + 0x18) + uVar6);
    *(char **)(lVar4 + 0x18) = pcVar3;
    if ((ulong)(*(long *)(lVar4 + 0x10) - (long)pcVar3) < 0x10) goto LAB_00d5b610;
LAB_00d5b4f8:
    builtin_strncpy(pcVar3," probability is ",0x10);
    *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 0x10;
  }
  local_10[0] = uVar1;
  lVar4 = FUN_00fe34f0(local_10,lVar4);
  uVar2 = FUN_00d5b2a0(param_1,param_3,param_4);
  FUN_00fe35c0(local_8,4,5);
  if (local_8[0] < uVar2) {
    __dest = *(void **)(lVar4 + 0x18);
    __n = 0xc;
    pcVar3 = " [HOT edge]\n";
    if ((ulong)(*(long *)(lVar4 + 0x10) - (long)__dest) < 0xc) goto LAB_00d5b5c4;
  }
  else {
    __dest = *(void **)(lVar4 + 0x18);
    __n = 1;
    pcVar3 = "\n";
    if (*(void **)(lVar4 + 0x10) == __dest) {
LAB_00d5b5c4:
      FUN_0101f278(lVar4,pcVar3,__n);
      return param_2;
    }
  }
  memcpy(__dest,pcVar3,__n);
  *(size_t *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + __n;
  return param_2;
}

