// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081dae90
// address: 0xffffff80081dae90
// body: available
// range: 0xffffff80081dae90-0xffffff80081daf2b inclusive
// range: 0xffffff80081daf30-0xffffff80081db097 inclusive
// range: 0xffffff80081db0a0-0xffffff80081db0bf inclusive
// range: 0xffffff80081db0c8-0xffffff80081db0fb inclusive
// range: 0xffffff80081db108-0xffffff80081db13b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081dae90(undefined8 *param_1,int param_2,long *param_3)

{
  code *pcVar1;
  ushort uVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  ulong uVar7;
  int iVar8;
  long *plVar9;
  
  FUN_ffffff8008014090();
  if (param_1 == (undefined8 *)0x0) {
LAB_ffffff80081db10c:
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80081db110);
    (*pcVar1)();
  }
  uVar4 = param_1[6];
  if (param_2 == 0) {
    if (uVar4 == 0) goto LAB_ffffff80081db10c;
  }
  else if (uVar4 == 0) {
    return 0xffffffea;
  }
  if ((param_3[3] == 0) && (param_3[4] == 0)) {
    puVar6 = (undefined1 *)*param_3;
    if (puVar6 == (undefined1 *)0x0) {
      puVar6 = &DAT_ffffff800879ae00;
    }
    FUN_ffffff80080fcfec(s_sysfs___bin__attrs_not_set_by_su_ffffff800879ba78,*param_1,puVar6);
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80081db0fc);
    (*pcVar1)();
  }
  if ((*param_3 != 0) &&
     (uVar4 = FUN_ffffff80081d7720(uVar4,*param_3,0x1ed,param_1,0), 0xfffffffffffff000 < uVar4)) {
    if (uVar4 == 0xffffffffffffffef) {
      FUN_ffffff80081da1c0(param_1[6],*param_3);
      return 0xffffffef;
    }
    return uVar4 & 0xffffffff;
  }
  FUN_ffffff80081d5f98(uVar4);
  plVar9 = (long *)param_3[3];
  if ((plVar9 != (long *)0x0) && (puVar5 = (undefined8 *)*plVar9, puVar5 != (undefined8 *)0x0)) {
    iVar8 = 0;
    do {
      uVar2 = *(ushort *)(puVar5 + 1);
      if (param_2 != 0) {
        FUN_ffffff80081d7be0(uVar4,*puVar5,0);
      }
      if (((code *)param_3[1] == (code *)0x0) ||
         (uVar2 = (*(code *)param_3[1])(param_1,*plVar9,iVar8), uVar2 != 0)) {
        if ((uVar2 & 0xee4b) != 0) {
          FUN_ffffff80080fcfec
                    (s_Attribute__s__Invalid_permission_ffffff800879bab8,*(undefined8 *)*plVar9,
                     uVar2);
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80081db0c0);
          (*pcVar1)();
        }
        uVar3 = FUN_ffffff80081d9ce8(uVar4,*plVar9,0,uVar2 & 0x11b4,0);
        if (uVar3 != 0) goto LAB_ffffff80081db038;
      }
      plVar9 = plVar9 + 1;
      puVar5 = (undefined8 *)*plVar9;
      iVar8 = iVar8 + 1;
    } while (puVar5 != (undefined8 *)0x0);
  }
  plVar9 = (long *)param_3[4];
  if ((plVar9 != (long *)0x0) && (puVar5 = (undefined8 *)*plVar9, puVar5 != (undefined8 *)0x0)) {
    iVar8 = 0;
    do {
      uVar2 = *(ushort *)(puVar5 + 1);
      if (param_2 != 0) {
        FUN_ffffff80081d7be0(uVar4,*puVar5,0);
      }
      if (((code *)param_3[2] == (code *)0x0) ||
         (uVar2 = (*(code *)param_3[2])(param_1,*plVar9,iVar8), uVar2 != 0)) {
        if ((uVar2 & 0xee4b) != 0) {
          FUN_ffffff80080fcfec
                    (s_Attribute__s__Invalid_permission_ffffff800879bab8,*(undefined8 *)*plVar9,
                     uVar2);
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80081db098);
          (*pcVar1)();
        }
        uVar3 = FUN_ffffff80081d9ce8(uVar4,*plVar9,1,uVar2 & 0x11b4,0);
        if (uVar3 != 0) goto LAB_ffffff80081db038;
      }
      plVar9 = plVar9 + 1;
      puVar5 = (undefined8 *)*plVar9;
      iVar8 = iVar8 + 1;
    } while (puVar5 != (undefined8 *)0x0);
  }
  uVar7 = 0;
  goto LAB_ffffff80081db058;
LAB_ffffff80081db038:
  uVar7 = (ulong)uVar3;
  FUN_ffffff80081dad10(uVar4,param_3[3],param_3 + 4);
  if (*param_3 != 0) {
    FUN_ffffff80081d79a0(uVar4);
  }
LAB_ffffff80081db058:
  FUN_ffffff80081d62d8(uVar4);
  return uVar7;
}

