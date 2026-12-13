// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800832fcf8
// address: 0xffffff800832fcf8
// body: available
// range: 0xffffff800832fcf8-0xffffff800832fdeb inclusive
// range: 0xffffff800832fdf0-0xffffff800832fe03 inclusive
// range: 0xffffff800832fe08-0xffffff800832fe0b inclusive
// range: 0xffffff800832fe10-0xffffff800832fe3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800832fcf8(long param_1,int param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  code *pcVar4;
  int iVar5;
  
  FUN_ffffff8008014090();
  iVar5 = *(int *)(param_1 + 0x20);
  if (iVar5 != param_2) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800832fe0c);
    (*pcVar4)();
  }
  if (DAT_ffffff8008a41e48 == 1) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800832fe04);
    (*pcVar4)();
  }
  pcVar4 = *(code **)(*(long *)(param_1 + 0x18) + 0x28);
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(param_1);
    iVar5 = *(int *)(param_1 + 0x20);
  }
  lVar1 = *(long *)(param_1 + 0x10);
  if (((uint)*(undefined8 *)(lVar1 + 0x68) >> 1 & 1) != 0) goto LAB_ffffff800832fd8c;
  puVar2 = *(undefined8 **)(*(long *)(lVar1 + 0x90) + (long)iVar5 * 8);
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x2c);
    if (puVar2 != (undefined8 *)0x0) {
      *(undefined8 **)(*(long *)(*(long *)(param_1 + 0x10) + 0x90) + (long)iVar5 * 8) = puVar2;
      goto LAB_ffffff800832fd64;
    }
  }
  else {
LAB_ffffff800832fd64:
    uVar3 = *(undefined8 *)(param_1 + 0x138);
    *puVar2 = *(undefined8 *)(param_1 + 0x130);
    puVar2[1] = uVar3;
    uVar3 = *(undefined8 *)(param_1 + 0x148);
    puVar2[2] = *(undefined8 *)(param_1 + 0x140);
    puVar2[3] = uVar3;
    puVar2[4] = *(undefined8 *)(param_1 + 0x150);
    *(undefined4 *)(puVar2 + 5) = *(undefined4 *)(param_1 + 0x158);
  }
  lVar1 = *(long *)(param_1 + 0x10);
LAB_ffffff800832fd8c:
  pcVar4 = *(code **)(*(long *)(lVar1 + 0xa0) + 0x10);
  if (pcVar4 == (code *)0x0) {
    *(undefined8 *)(*(long *)(lVar1 + 0x80) + (long)*(int *)(param_1 + 0x20) * 8) = 0;
  }
  else {
    (*pcVar4)(lVar1,param_1);
  }
  *(undefined8 *)(*(long *)(param_1 + 0x2e0) + 0x98) = 0;
  if (*(long *)(param_1 + 0x218) != 0) {
    *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x218) + 0x2e0) + 0x98) = 0;
  }
  FUN_ffffff800833b1c0(*(undefined8 *)(param_1 + 0x2e0));
  uVar3 = 0;
  if (*(long *)(param_1 + 0x218) != 0) {
    FUN_ffffff800833b1c0(*(undefined8 *)(*(long *)(param_1 + 0x218) + 0x2e0));
    uVar3 = *(undefined8 *)(param_1 + 0x218);
  }
  FUN_ffffff800832f940(uVar3);
  FUN_ffffff800832f940(param_1);
  return;
}

