// 功能：功能未能确认；通过 *plVar5 + 0x28 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff800833a2f0
// address: 0xffffff800833a2f0
// body: available
// range: 0xffffff800833a2f0-0xffffff800833a3e3 inclusive
// range: 0xffffff800833a3e8-0xffffff800833a3f3 inclusive
// range: 0xffffff800833a3f8-0xffffff800833a46b inclusive
// range: 0xffffff800833a470-0xffffff800833a47f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800833a2f0(long param_1,char param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  long *plVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  plVar5 = (long *)FUN_ffffff8008339c60(param_1);
  if (plVar5 == (long *)0x0) goto LAB_ffffff800833a364;
  if (*(code **)(*plVar5 + 0x28) != (code *)0x0) {
    (**(code **)(*plVar5 + 0x28))(param_1);
  }
  FUN_ffffff8008337f20(param_1);
  if (((uint)*(undefined8 *)(param_1 + 0x1e0) >> 5 & 1) == 0) {
LAB_ffffff800833a344:
    lVar6 = *plVar5;
  }
  else {
    lVar6 = *plVar5;
    if (*(code **)(lVar6 + 0x70) != (code *)0x0) {
      (**(code **)(lVar6 + 0x70))(param_1);
      goto LAB_ffffff800833a344;
    }
  }
  if (*(code **)(lVar6 + 0x60) != (code *)0x0) {
    (**(code **)(lVar6 + 0x60))(param_1);
  }
  FUN_ffffff800833c670(plVar5[1] + 0x28);
LAB_ffffff800833a364:
  FUN_ffffff800806db08(param_1 + 0x230,1,1,4);
  FUN_ffffff800806db08(param_1 + 0x248,1,1);
  FUN_ffffff800833a058(param_1,0x7fffffffffffffff);
  if (((uint)*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x68) >> 1 & 1) != 0) {
    puVar1 = (undefined8 *)(param_1 + 0x130);
    FUN_ffffff8008681dc8(param_1 + 0xd8);
    lVar6 = *(long *)(param_1 + 0x10);
    uVar2 = *(undefined8 *)(lVar6 + 0x44);
    *puVar1 = *(undefined8 *)(lVar6 + 0x3c);
    *(undefined8 *)(param_1 + 0x138) = uVar2;
    uVar2 = *(undefined8 *)(lVar6 + 0x54);
    *(undefined8 *)(param_1 + 0x140) = *(undefined8 *)(lVar6 + 0x4c);
    *(undefined8 *)(param_1 + 0x148) = uVar2;
    *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(lVar6 + 0x5c);
    *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(lVar6 + 100);
    uVar4 = FUN_ffffff8008338000(puVar1);
    *(undefined4 *)(param_1 + 0x154) = uVar4;
    uVar4 = FUN_ffffff8008337f58(puVar1);
    *(undefined4 *)(param_1 + 0x158) = uVar4;
    FUN_ffffff8008071a58(param_1 + 0xd8);
  }
  if (*(long *)(param_1 + 0x58) != 0) {
    if (param_2 == '\0') {
      FUN_ffffff8008339ec0(param_1);
    }
    else {
      iVar3 = FUN_ffffff800833a0e0(param_1,*(undefined1 *)(param_1 + 0x140));
      if (iVar3 < 0) {
        FUN_ffffff800833a0e0(param_1,0);
      }
    }
  }
  FUN_ffffff800826f450(0x16,param_1 + 0x1e0);
  FUN_ffffff800833c6d0(param_1 + 0x28);
  return;
}

