// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800808d830
// address: 0xffffff800808d830
// body: available
// range: 0xffffff800808d830-0xffffff800808d893 inclusive
// range: 0xffffff800808d9d8-0xffffff800808db4b inclusive
// range: 0xffffff800808db50-0xffffff800808db6b inclusive
// range: 0xffffff800808db70-0xffffff800808dbb3 inclusive
// range: 0xffffff800808dbb8-0xffffff800808dbd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800808d830(void)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  code *pcVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  FUN_ffffff800808b3a8();
  puVar5 = PTR_DAT_ffffff80089d3c98;
  lVar3 = sp_el0;
  if (*(int *)(lVar3 + 0x2e8) < 1) {
    if ((*(int *)(lVar3 + 0x2e8) != 0) && (*(int *)(lVar3 + 0x2ec) != 0)) {
      FUN_ffffff800808d5f0(lVar3);
    }
    goto LAB_ffffff800808d868;
  }
  if (*(char *)(lVar3 + 0x2ec) != '\0') goto LAB_ffffff800808d868;
  lVar4 = tpidr_el1;
  lVar10 = *(long *)(PTR_DAT_ffffff80089d3c98 + lVar4 + 0x20);
  FUN_ffffff8008683b40(lVar10);
  *(long *)(lVar3 + 0x300) = lVar10;
  *(undefined1 *)(lVar3 + 0x2ec) = 1;
  uVar7 = *(ulong *)(puVar5 + lVar4 + 0x28);
  if (((uVar7 & *(ulong *)(lVar10 + 0x28)) == 0) && (DAT_ffffff8008a8b546 == '\0')) {
    DAT_ffffff8008a8b546 = 1;
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800808db4c);
    (*pcVar6)();
  }
  if ((lVar3 + 0x2f0 != *(long *)(lVar3 + 0x2f0)) && (DAT_ffffff8008a8b547 == '\0')) {
    DAT_ffffff8008a8b547 = 1;
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800808db6c);
    (*pcVar6)();
  }
  plVar9 = *(long **)(lVar10 + 0x78);
  plVar2 = *(long **)(lVar10 + 0x80);
  lVar3 = sp_el0;
  uVar1 = (uint)(plVar2 != (long *)0x0) * 4 + (uint)(plVar9 != (long *)0x0) * 8 +
          (uint)((uVar7 & *(ulong *)(lVar10 + 0x18)) != 0) * 2;
  if ((uVar7 & *(ulong *)(lVar10 + 0x30)) != 0) {
    uVar1 = uVar1 + 1;
  }
  switch(uVar1) {
  case 1:
  case 2:
  case 3:
  case 9:
  case 0xb:
  case 0xf:
    plVar9 = *(long **)(lVar10 + 0x70);
    *(long *)(lVar10 + 0x70) = lVar3 + 0x2f0;
    *(long *)(lVar3 + 0x2f0) = lVar10 + 0x68;
    *(long **)(lVar3 + 0x2f8) = plVar9;
    *plVar9 = lVar3 + 0x2f0;
    break;
  default:
    lVar8 = *(long *)(lVar10 + 0x68);
    *(long *)(lVar8 + 8) = lVar3 + 0x2f0;
    *(long *)(lVar3 + 0x2f0) = lVar8;
    *(long *)(lVar3 + 0x2f8) = lVar10 + 0x68;
    *(long *)(lVar10 + 0x68) = lVar3 + 0x2f0;
    break;
  case 5:
  case 7:
  case 0xd:
    lVar8 = *plVar2;
    *(long *)(lVar8 + 8) = lVar3 + 0x2f0;
    *(long *)(lVar3 + 0x2f0) = lVar8;
    *(long **)(lVar3 + 0x2f8) = plVar2;
    *plVar2 = lVar3 + 0x2f0;
    break;
  case 10:
  case 0xe:
    lVar8 = *plVar9;
    *(long *)(lVar8 + 8) = lVar3 + 0x2f0;
    *(long *)(lVar3 + 0x2f0) = lVar8;
    *(long **)(lVar3 + 0x2f8) = plVar9;
    *plVar9 = lVar3 + 0x2f0;
  }
  if ((*(long *)(lVar10 + 0x78) == 0) && ((uVar1 >> 1 & 1) != 0)) {
    *(long *)(lVar10 + 0x78) = lVar3 + 0x2f0;
  }
  if (*(long *)(lVar10 + 0x80) == 0) {
    if ((uVar1 & 1) == 0) {
      FUN_ffffff8008683fb8(lVar10);
      goto LAB_ffffff800808db90;
    }
    *(long *)(lVar10 + 0x80) = lVar3 + 0x2f0;
    FUN_ffffff8008683fb8(lVar10);
  }
  else {
    FUN_ffffff8008683fb8(lVar10);
    if ((uVar1 & 1) == 0) {
LAB_ffffff800808db90:
      if ((*(char *)(lVar3 + 0x2ee) != '\0') && (DAT_ffffff8008a8b548 == '\0')) {
        DAT_ffffff8008a8b548 = 1;
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800808dbb4);
        (*pcVar6)();
      }
      goto LAB_ffffff800808d868;
    }
  }
  if (*(char *)(lVar3 + 0x2ee) != '\0') {
    *(undefined1 *)(lVar3 + 0x2ee) = 0;
    FUN_ffffff8008088658
              (*(undefined8 *)(puVar5 + lVar4 + 0x170),*(undefined8 *)(puVar5 + lVar4 + 0x20),
               *(undefined8 *)(puVar5 + lVar4 + 0x28),1);
  }
LAB_ffffff800808d868:
  FUN_ffffff8008088310();
  lVar3 = tpidr_el1;
  if (*(int *)(&DAT_ffffff800897cc18 + lVar3) != 0) {
    FUN_ffffff8008087e58();
  }
  return;
}

