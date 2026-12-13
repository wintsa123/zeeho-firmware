// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080d0598
// address: 0xffffff80080d0598
// body: available
// range: 0xffffff80080d0598-0xffffff80080d06eb inclusive
// range: 0xffffff80080d06f0-0xffffff80080d074b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80080d0598(long param_1,long param_2)

{
  code *pcVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 0x220);
  if ((DAT_ffffff80089d8bd8 != 0) || (iVar2 = FUN_ffffff80080d0488(lVar6), iVar2 < 0)) {
    return 0xffffffed;
  }
  FUN_ffffff8008681820(&DAT_ffffff80089d8be0);
  plVar3 = (long *)FUN_ffffff80081273f8(0x20f8,0x24080c0,2);
  if (plVar3 == (long *)0x0) {
    if (*(int *)(lVar6 + 0xe8) == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80080d074c);
      (*pcVar1)();
    }
    uVar5 = 0xfffffff4;
    *(int *)(lVar6 + 0xe8) = *(int *)(lVar6 + 0xe8) + -1;
    goto LAB_ffffff80080d06c8;
  }
  plVar3[0x415] = 0;
  plVar3[0x413] = (long)(plVar3 + 0x213);
  plVar3[0x414] = 0x1000;
  plVar3[0x416] = 0;
  *(undefined4 *)(plVar3 + 0x417) = 0;
  lVar4 = *(long *)(lVar6 + 0x60);
  plVar3[0x211] = 0xf;
  plVar3[1] = lVar4;
  if ((*(uint *)(lVar6 + 0x68) >> 0xe & 1) != 0) {
    plVar3[0xb] = plVar3[0xb] | 1;
  }
  if (*(int *)(&DAT_ffffff80086a28f0 + (long)*(int *)(lVar6 + 0x54) * 0x18) == 0) {
    lVar4 = *(long *)(param_1 + 0x208);
    *plVar3 = lVar6;
    plVar3[2] = lVar6 + 0x18;
    if (lVar4 != 0) goto LAB_ffffff80080d066c;
LAB_ffffff80080d0710:
    iVar2 = -1;
  }
  else {
    *plVar3 = lVar6;
    plVar3[2] = lVar6 + 0x18;
    plVar3[0xb] = plVar3[0xb] | 4;
    lVar4 = *(long *)(param_1 + 0x208);
    if (lVar4 == 0) goto LAB_ffffff80080d0710;
LAB_ffffff80080d066c:
    iVar2 = (int)lVar4 + -1;
  }
  *(int *)(plVar3 + 4) = iVar2;
  FUN_ffffff8008071340(plVar3 + 5,s__iter_>mutex_ffffff800878ee48,&DAT_ffffff8008aae528);
  *(long **)(param_2 + 200) = plVar3;
  if (*(code **)(plVar3[1] + 0x38) != (code *)0x0) {
    (**(code **)(plVar3[1] + 0x38))(plVar3);
  }
  uVar5 = 0;
  FUN_ffffff80081576a8(param_1,param_2);
  *(int *)(*(long *)(lVar6 + 0x60) + 0x94) = *(int *)(*(long *)(lVar6 + 0x60) + 0x94) + 1;
LAB_ffffff80080d06c8:
  FUN_ffffff8008681908(&DAT_ffffff80089d8be0);
  return uVar5;
}

