// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0x13a 处的操作。
// rea decompile_all
// name: FUN_ffffff800834d688
// address: 0xffffff800834d688
// body: available
// range: 0xffffff800834d688-0xffffff800834d8c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800834d688(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  code *pcVar6;
  long lVar7;
  undefined8 *puVar8;
  long local_10;
  long lStack_8;
  
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_2 + 0x114) * 0x1a8;
  lVar1 = lVar7 + 0x100;
  local_10 = param_2;
  lStack_8 = param_1;
  FUN_ffffff8008681820(lVar1);
  lVar4 = FUN_ffffff8008370678(*(undefined8 *)(param_2 + 0x130),&local_10,FUN_ffffff800834cf40);
  if (((*(byte *)(lVar4 + 0xac) & 1) != 0) && (*(long *)(lVar4 + 0xe8) != 0)) {
    iVar2 = FUN_ffffff800807d470(*(undefined4 *)(param_2 + 0x80),1);
    if (iVar2 == 0) {
      *(undefined1 *)(param_2 + 0x13a) = 1;
    }
    FUN_ffffff80083704c8(lVar4);
    FUN_ffffff8008681908(lVar1);
    return 0;
  }
  FUN_ffffff80083704c8(lVar4);
  if ((DAT_ffffff8008aa388c == '\0') && (*(long *)(param_2 + 0xe0) != 0)) {
    if ((int)*(short *)(*(long *)(param_2 + 0xe0) + 0x42) == *(int *)(param_2 + 0x114))
    goto LAB_ffffff800834d7ac;
    *(undefined1 *)(param_2 + 0x139) = 1;
    uVar5 = *(ulong *)(lVar7 + 0xf0);
  }
  else {
    *(undefined1 *)(param_2 + 0x139) = 1;
    uVar5 = *(ulong *)(lVar7 + 0xf0);
  }
  if ((uVar5 & 1) != 0) {
    puVar8 = *(undefined8 **)(param_2 + 0x108);
    iVar2 = 3;
    FUN_ffffff800826f480(1,lVar7 + 0xf0);
    FUN_ffffff800826f450(0,lVar7 + 0xf0);
    FUN_ffffff8008683ba8(param_2);
    (*(code *)puVar8[3])(param_2);
    (*(code *)puVar8[1])(param_2,0);
    (*(code *)puVar8[8])(param_2);
    FUN_ffffff8008684060(param_2);
    iVar3 = (*(code *)*puVar8)(param_2);
    while (iVar3 == 0) {
      if (iVar2 == 0) goto LAB_ffffff800834d8a0;
      FUN_ffffff80080928a0(10);
      iVar2 = iVar2 + -1;
      iVar3 = (*(code *)*puVar8)(param_2);
    }
    if (iVar2 == 0) {
LAB_ffffff800834d8a0:
      FUN_ffffff8008371618
                (*(undefined8 *)(param_2 + 0x130),
                 s__s_d__Unable_to_drain_transmitte_ffffff80087b4510,*(undefined8 *)(param_1 + 0x10)
                 ,*(int *)(*(long *)(param_1 + 0x38) + 0x28) + *(int *)(param_2 + 0x114));
    }
    (*(code *)puVar8[0xc])(param_2);
  }
  if ((*(long *)(param_2 + 0xe0) != 0) &&
     ((int)*(short *)(*(long *)(param_2 + 0xe0) + 0x42) == *(int *)(param_2 + 0x114))) {
    FUN_ffffff800807ae50();
  }
  if (*(int *)(lVar7 + 0x168) != 3) {
    lVar4 = *(long *)(lVar7 + 0x1a0);
    if ((lVar4 != 0) &&
       (pcVar6 = *(code **)(*(long *)(lVar4 + 0x108) + 0x80), pcVar6 != (code *)0x0)) {
      (*pcVar6)(lVar4,3);
    }
    *(undefined4 *)(lVar7 + 0x168) = 3;
  }
LAB_ffffff800834d7ac:
  FUN_ffffff8008681908(lVar1);
  return 0;
}

