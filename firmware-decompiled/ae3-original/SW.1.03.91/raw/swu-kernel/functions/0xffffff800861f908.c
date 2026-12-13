// 功能：功能未能确认；函数体调用了 FUN_ffffff80085f3ff0、FUN_ffffff800826f480。
// rea decompile_all
// name: FUN_ffffff800861f908
// address: 0xffffff800861f908
// body: available
// range: 0xffffff800861f908-0xffffff800861fa0b inclusive
// range: 0xffffff800861fa10-0xffffff800861fa1b inclusive
// range: 0xffffff800861fa20-0xffffff800861fabb inclusive
// range: 0xffffff800861fac0-0xffffff800861fb13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800861f908
               (long *param_1,long param_2,undefined1 *param_3,undefined1 *param_4,uint param_5)

{
  undefined8 uVar1;
  undefined1 uVar2;
  byte bVar3;
  bool bVar4;
  long lVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  long lVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  lVar5 = *param_1;
  lVar10 = *(long *)(param_2 + 0x308);
  lVar9 = *(long *)(lVar5 + 0x540);
  if (((uint)*(undefined8 *)(lVar9 + 0xf08) >> 5 & 1) == 0) {
    param_5 = param_5 & 0xfe;
    bVar6 = 0;
  }
  else {
    param_5 = param_5 & 0xff | 1;
    bVar6 = 5;
  }
  bVar7 = (byte)param_5;
  bVar8 = bVar6;
  if (((uint)*(undefined8 *)(lVar9 + 0xf08) >> 0x15 & 1) != 0) {
    bVar8 = bVar6 | 2;
  }
  if (((uint)*(undefined8 *)(lVar9 + 0xf08) >> 0x12 & 1) != 0) {
    bVar6 = bVar6 | 2;
  }
  if ((((uint)*(undefined8 *)(lVar9 + 0xf08) >> 0x10 & 1) == 0) || ((param_5 >> 3 & 1) == 0)) {
    bVar7 = bVar7 & 0xf7;
  }
  else {
    if (((uint)*(undefined8 *)(lVar9 + 0xf08) >> 0xf & 1) != 0) {
      bVar8 = bVar8 | 8;
      bVar6 = bVar6 | 8;
    }
    lVar5 = FUN_ffffff80085f3ff0(lVar9,lVar5 + 0x14,(*(char *)(lVar5 + 0x1a) != '\0') + '\x01');
    if (lVar5 != 0) {
      bVar4 = *(char *)(lVar5 + 0x17) != '\0';
      if (bVar4) {
        FUN_ffffff800826f480(10,lVar10 + 0x128);
        uVar1 = *(undefined8 *)(lVar5 + 0x50);
        *(undefined8 *)(lVar10 + 0xbe) = *(undefined8 *)(lVar5 + 0x48);
        *(undefined8 *)(lVar10 + 0xc6) = uVar1;
        uVar1 = *(undefined8 *)(lVar5 + 0x40);
        *(undefined8 *)(lVar10 + 0x9e) = *(undefined8 *)(lVar5 + 0x38);
        *(undefined8 *)(lVar10 + 0xa6) = uVar1;
        lVar5 = *param_1;
      }
      else {
        lVar5 = *param_1;
      }
      uVar2 = *(undefined1 *)(lVar5 + 0x5e);
      goto joined_r0xffffff800861fa5c;
    }
    lVar5 = *param_1;
  }
  bVar4 = false;
  uVar2 = *(undefined1 *)(lVar5 + 0x5e);
joined_r0xffffff800861fa5c:
  if (param_4 == (undefined1 *)0x0) {
    param_3[1] = bVar4;
    *param_3 = uVar2;
    uVar2 = *(undefined1 *)(*(long *)(*(long *)(lVar9 + 0xa88) + 0x308) + 0x72);
    param_3[4] = bVar6;
    param_3[5] = bVar8;
    param_3[3] = uVar2;
    bVar6 = 7;
    if ((*(ulong *)(lVar9 + 0xf08) & 0x10000) != 0) {
      bVar6 = 0x1f;
    }
    param_3[2] = bVar6 & bVar7;
    *(byte *)(lVar10 + 0xdf) = bVar8;
    return;
  }
  param_4[1] = bVar4;
  *param_4 = uVar2;
  param_4[3] = *(undefined1 *)(*(long *)(*(long *)(lVar9 + 0xa88) + 0x308) + 0x72);
  bVar3 = param_3[4];
  param_4[4] = bVar8 & bVar3;
  param_4[5] = bVar6 & param_3[5];
  bVar6 = 7;
  if ((*(ulong *)(lVar9 + 0xf08) & 0x10000) != 0) {
    bVar6 = 0x1f;
  }
  param_4[2] = bVar6 & bVar7;
  *(byte *)(lVar10 + 0xdf) = bVar8 & bVar3;
  return;
}

