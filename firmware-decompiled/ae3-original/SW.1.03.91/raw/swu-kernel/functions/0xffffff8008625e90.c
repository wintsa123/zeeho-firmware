// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xf6e 处的操作。
// rea decompile_all
// name: FUN_ffffff8008625e90
// address: 0xffffff8008625e90
// body: available
// range: 0xffffff8008625e90-0xffffff8008625f83 inclusive
// range: 0xffffff8008625f88-0xffffff8008626053 inclusive
// range: 0xffffff8008626058-0xffffff800862605f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008625e90(long param_1,undefined8 param_2,long param_3,char param_4,char param_5)

{
  char cVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  if (param_4 == '\0') {
    if (*(short *)(param_1 + 0xf6e) == 0) goto LAB_ffffff8008625f90;
LAB_ffffff8008626008:
    *(undefined2 *)(param_1 + 0xf6e) = 0;
    FUN_ffffff800803d568(param_1 + 0xf70);
    if (param_4 == '\0') {
LAB_ffffff8008625f90:
      puVar6 = *(undefined8 **)(param_1 + 0xf58);
      puVar8 = (undefined8 *)*puVar6;
joined_r0xffffff8008625fa0:
      bVar3 = puVar6 != (undefined8 *)(param_1 + 0xf58);
      puVar7 = puVar6;
      puVar6 = puVar8;
      if (bVar3) {
        do {
          if ((param_5 != '\0') || (*(short *)(puVar7 + 3) != 0)) {
            uVar2 = *(undefined1 *)((long)puVar7 + 0x11);
            iVar4 = FUN_ffffff80085f45f8(param_1,uVar2);
            if (iVar4 == 0) goto code_r0xffffff8008625fdc;
          }
          bVar3 = puVar6 == (undefined8 *)(param_1 + 0xf58);
          puVar7 = puVar6;
          puVar6 = (undefined8 *)*puVar6;
          if (bVar3) break;
        } while( true );
      }
      lVar9 = 0;
      goto LAB_ffffff8008625f2c;
    }
    cVar1 = *(char *)(param_1 + 0xf6c);
LAB_ffffff8008626028:
    if (cVar1 != param_4) goto LAB_ffffff8008625edc;
    lVar9 = FUN_ffffff80085f4558(param_1,param_4);
    lVar5 = FUN_ffffff80085f44f0(param_1,param_4);
    if (param_5 == '\0') goto LAB_ffffff8008625ee8;
LAB_ffffff8008625efc:
    if ((lVar9 == 0) || (*(char *)(lVar9 + 0x11) == param_4)) goto LAB_ffffff8008626058;
  }
  else {
    cVar1 = *(char *)(param_1 + 0xf6c);
    if (cVar1 == param_4) {
      if (*(short *)(param_1 + 0xf6e) != 0) goto LAB_ffffff8008626008;
      goto LAB_ffffff8008626028;
    }
LAB_ffffff8008625edc:
    lVar5 = FUN_ffffff80085f44f0(param_1,param_4);
    if (param_5 == '\0') {
      lVar9 = 0;
LAB_ffffff8008625ee8:
      if (((lVar5 == 0) || (*(short *)(lVar5 + 0x18) == 0)) || (*(short *)(lVar5 + 0x1a) != 0))
      goto LAB_ffffff8008625f2c;
      goto LAB_ffffff8008625efc;
    }
LAB_ffffff8008626058:
    lVar9 = 0;
  }
  iVar4 = FUN_ffffff80085f45f8(param_1,param_4);
  if (iVar4 == 0) {
    FUN_ffffff800860a440(param_2,param_1,param_4);
  }
LAB_ffffff8008625f2c:
  if (((param_3 != 0) && ((*(ulong *)(param_1 + 0x40) & 1) != 0)) &&
     ((((uint)*(undefined8 *)(param_1 + 0xf08) >> 2 & 1) == 0 &&
      (((uint)(lVar9 != 0) & ((uint)((ulong)*(undefined8 *)(param_1 + 0xf08) >> 0x18) & 1 ^ 1)) != 0
      )))) {
    FUN_ffffff8008625d60(param_3,*(undefined1 *)(lVar9 + 0x11),0);
  }
  return;
code_r0xffffff8008625fdc:
  FUN_ffffff800860a440(param_2,param_1,uVar2);
  puVar8 = (undefined8 *)*puVar6;
  goto joined_r0xffffff8008625fa0;
}

